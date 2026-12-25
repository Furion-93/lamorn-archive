// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_CInputStream_Read(void*, void*, u32, u32) __asm__("_ZN12CInputStream4ReadEPvmi");
u64 Fn_ReadLongSkipBlock(void*, void*) __asm__("_Z17ReadLongSkipBlockPjR12CInputStream");
u64 Fn_ReadProperties004BC00C(u64, void*, u64) __asm__("_Z22ReadProperties004BC00CP18Properties004BC00CR12CInputStream");

struct ObjA600A8 {
    u8 mPad0[0x14];
    u32 mUnk14;  // 0x14
    u32 mUnk18;  // 0x18
    u32 mUnk1C;  // 0x1C
    u32 mUnk20;  // 0x20
    u32 mUnk24;  // 0x24
    u32 mUnk28;  // 0x28
    u32 mUnk2C;  // 0x2C
    u8 mUnk30;  // 0x30
    u8 mUnk31;  // 0x31
    u8 mUnk32;  // 0x32
    u8 mUnk33;  // 0x33
    u8 mUnk34;  // 0x34
    u8 mUnk35;  // 0x35
    u8 mUnk36;  // 0x36
};

u64 Fn_7100A600A8(ObjA600A8* self, u8* a1, u64 a2) __asm__("Fn_7100A600A8");

// 0x7100A600A8
u64 Fn_7100A600A8(ObjA600A8* self, u8* a1, u64 a2) {
    alignas(8) u8 loc8[0x14];
    alignas(4) u8 loc1C[0x64];
    u32 v0 = (u32)At<u8>(a1, 0x29);
    At<u64>(loc8, 0x8) = a2;
    At<u16>(loc1C, 0x0) = 0x0;
    u32 m6;
    u64 m4;
    if (v0 == 0) {
        u64 r0 = Fn_CInputStream_Read(a1, (loc1C + 0x0), 0x2, 0x0);  // cold
        u32 v1 = (u32)At<u16>(loc1C, 0x0);  // cold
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
    u64 m241;
    if (t2 == 0) {
        m241 = m4;
    } else {
        At<void*>(loc8, 0x0) = (u8*)self + 0x8;
        u64 m236;
        u64 l0 = m4;
        u64 l1 = 0xB8978E9D;
        u64 l2 = 0xE5F56F03;
        u64 l3 = 0x0;
        for (;;) {
            u32 v7 = (u32)At<u8>(a1, 0x29);
            At<u32>(loc1C, 0x0) = 0x0;
            u32 m10;
            u64 m8;
            u64 m9;
            u64 m7;
            if (v7 == 0) {
                u64 r1 = Fn_CInputStream_Read(a1, (loc1C + 0x0), 0x4, 0x0);
                u32 v8 = At<u32>(loc1C, 0x0);
                m10 = v8;
                m8 = 0xB8978E9D;
                m9 = 0xE5F56F03;
                m7 = r1;
            } else {
                u64 v9 = At<u64>(a1, 0x20);
                u64 v10 = At<u64>(a1, 0x8);
                u64 t3 = (u64)((u8*)v9) + v10;
                u32 v11 = At<u32>((void*)t3, 0x0);
                At<void*>(a1, 0x8) = (u8*)v10 + 0x4;
                u64 v12 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v12 + 0x4;
                m10 = v11;
                m8 = l1;
                m9 = l2;
                m7 = l0;
            }
            u32 v13 = At<u32>(a1, 0x38);
            u32 m11;
            if (v13 == 0) {
                u32 t4 = (u32)__builtin_bswap32(m10);
                m11 = t4;
            } else {
                m11 = m10;
            }
            u32 v14 = (u32)At<u8>(a1, 0x29);
            At<u16>(loc1C, 0x0) = 0x0;
            u32 m18;
            u64 m15;
            u32 m17;
            u64 m16;
            u64 m14;
            if (v14 == 0) {
                u64 r2 = Fn_CInputStream_Read(a1, (loc1C + 0x0), 0x2, 0x0);
                u32 v15 = (u32)At<u16>(loc1C, 0x0);
                u32 v16 = At<u32>(a1, 0x38);
                u32 m12;
                if (v16 != 0) {
                    m12 = v15;
                } else {
                    u32 t5 = (u32)(u32)(((v15 >> 8) & 0x00FF00FF) | ((v15 & 0x00FF00FF) << 8));
                    m12 = t5;
                }
                m18 = m12;
                m15 = 0xB8978E9D;
                m17 = v16;
                m16 = 0xE5F56F03;
                m14 = r2;
            } else {
                u64 v17 = At<u64>(a1, 0x20);
                u64 v18 = At<u64>(a1, 0x8);
                u64 t6 = (u64)((u8*)v17) + v18;
                u32 v19 = (u32)At<u16>((void*)t6, 0x0);
                At<void*>(a1, 0x8) = (u8*)v18 + 0x2;
                u64 v20 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v20 + 0x2;
                u32 m13;
                if (v13 == 0) {
                    u32 t7 = (u32)(u32)(((v19 >> 8) & 0x00FF00FF) | ((v19 & 0x00FF00FF) << 8));
                    m13 = t7;
                } else {
                    m13 = v19;
                }
                m18 = m13;
                m15 = m8;
                m17 = v13;
                m16 = m9;
                m14 = m7;
            }
            u64 m232;
            u64 m233;
            u64 m234;
            if ((s32)m11 <= (s32)0xCB1642DDu) {
                u64 m105;
                u64 m106;
                u64 m107;
                if ((s32)m11 <= (s32)0xA48BB900u) {
                    u64 m48;
                    u64 m49;
                    u64 m50;
                    if (m11 == 0x88F40829u) {
                        u32 v21 = (u32)At<u8>(a1, 0x29);
                        At<u8>(loc1C, 0x0) = 0x0;
                        u32 m22;
                        u64 m19;
                        u64 m20;
                        u64 m21;
                        if (v21 == 0) {
                            u64 r3 = Fn_CInputStream_Read(a1, (loc1C + 0x0), 0x1, 0x0);
                            u32 v22 = (u32)At<u8>(loc1C, 0x0);
                            m22 = v22;
                            m19 = r3;
                            m20 = 0xB8978E9D;
                            m21 = 0xE5F56F03;
                        } else {
                            u64 v23 = At<u64>(a1, 0x20);
                            u64 v24 = At<u64>(a1, 0x8);
                            u64 t8 = (u64)((u8*)v23) + v24;
                            u32 v25 = (u32)At<u8>((void*)t8, 0x0);
                            At<void*>(a1, 0x8) = (u8*)v24 + 0x1;
                            u64 v26 = At<u64>(a1, 0x30);
                            At<void*>(a1, 0x30) = (u8*)v26 + 0x1;
                            m22 = v25;
                            m19 = m14;
                            m20 = m15;
                            m21 = m16;
                        }
                        u32 t9 = (u32)((m22 != 0x0u) ? 1 : 0);
                        self->mUnk31 = (u8)t9;
                        m48 = m19;
                        m49 = m20;
                        m50 = m21;
                    } else {
                        u64 m44;
                        u64 m45;
                        u64 m46;
                        if (m11 == 0x8DF1C1B8u) {
                            u32 v27 = (u32)At<u8>(a1, 0x29);
                            At<u8>(loc1C, 0x0) = 0x0;
                            u32 m26;
                            u64 m23;
                            u64 m24;
                            u64 m25;
                            if (v27 == 0) {
                                u64 r4 = Fn_CInputStream_Read(a1, (loc1C + 0x0), 0x1, 0x0);
                                u32 v28 = (u32)At<u8>(loc1C, 0x0);
                                m26 = v28;
                                m23 = r4;
                                m24 = 0xB8978E9D;
                                m25 = 0xE5F56F03;
                            } else {
                                u64 v29 = At<u64>(a1, 0x20);
                                u64 v30 = At<u64>(a1, 0x8);
                                u64 t10 = (u64)((u8*)v29) + v30;
                                u32 v31 = (u32)At<u8>((void*)t10, 0x0);
                                At<void*>(a1, 0x8) = (u8*)v30 + 0x1;
                                u64 v32 = At<u64>(a1, 0x30);
                                At<void*>(a1, 0x30) = (u8*)v32 + 0x1;
                                m26 = v31;
                                m23 = m14;
                                m24 = m15;
                                m25 = m16;
                            }
                            u32 t11 = (u32)((m26 != 0x0u) ? 1 : 0);
                            self->mUnk35 = (u8)t11;
                            m44 = m23;
                            m45 = m24;
                            m46 = m25;
                        } else {
                            u64 m40;
                            u64 m41;
                            u64 m42;
                            if (m11 != 0xA0F2C49Eu) {
                                u64 v33 = At<u64>(a1, 0x8);
                                u64 m32;
                                u64 m33;
                                u64 m34;
                                if (m18 == 0) {
                                    u64 v34 = At<u64>(a1, 0x30);
                                    At<u64>(a1, 0x8) = v33;
                                    u64 t12 = (u64)(v34 + (u64)m18);
                                    At<u64>(a1, 0x30) = t12;
                                    m32 = m14;
                                    m33 = m15;
                                    m34 = m16;
                                } else {
                                    u64 v35 = At<u64>(a1, 0x10);
                                    u64 m27;
                                    u64 m29;
                                    u64 m30;
                                    u64 l4 = (u64)m18;
                                    u64 l5 = v33;
                                    for (;;) {
                                        u64 t13 = (u64)(v35 - l5);
                                        u64 t14 = (u64)((l4 < t13) ? l4 : t13);
                                        if (t14 == 0) {
                                            u64 v36 = At<u64>(a1, 0x0);
                                            u64 v37 = At<u64>((void*)v36, 0x20);
                                            u64 r5 = ((u64 (*)(void*, u64))v37)(a1, l4);
                                            if ((((u32)r5 >> 0) & 1) != 0) {
                                                u64 v38 = At<u64>(a1, 0x30);
                                                At<u64>(a1, 0x8) = l5;
                                                u64 t15 = (u64)(v38 + (u64)m18);
                                                At<u64>(a1, 0x30) = t15;
                                                m27 = r5;
                                                m29 = 0xB8978E9D;
                                                m30 = 0xE5F56F03;
                                                break;
                                            } else {
                                                m27 = r5;
                                                m29 = 0xB8978E9D;
                                                m30 = 0xE5F56F03;
                                                break;
                                            }
                                        } else {
                                            u64 t16 = (u64)(t14 + l5);
                                            u64 t17 = (u64)(l4 - t14);
                                            if (l4 != t14) {
                                                u64 nl4 = t17;
                                                u64 nl5 = t16;
                                                l4 = nl4;
                                                l5 = nl5;
                                                continue;
                                            } else {
                                                u64 v39 = At<u64>(a1, 0x30);
                                                At<u64>(a1, 0x8) = t16;
                                                u64 t18 = (u64)(v39 + (u64)m18);
                                                At<u64>(a1, 0x30) = t18;
                                                m27 = m14;
                                                m29 = m15;
                                                m30 = m16;
                                                break;
                                            }
                                        }
                                    }
                                    m32 = m27;
                                    m33 = m29;
                                    m34 = m30;
                                }
                                m40 = m32;
                                m41 = m33;
                                m42 = m34;
                            } else {
                                u32 v40 = (u32)At<u8>(a1, 0x29);
                                At<u8>(loc1C, 0x0) = 0x0;
                                u32 m39;
                                u64 m36;
                                u64 m37;
                                u64 m38;
                                if (v40 == 0) {
                                    u64 r6 = Fn_CInputStream_Read(a1, (loc1C + 0x0), 0x1, 0x0);
                                    u32 v41 = (u32)At<u8>(loc1C, 0x0);
                                    m39 = v41;
                                    m36 = r6;
                                    m37 = 0xB8978E9D;
                                    m38 = 0xE5F56F03;
                                } else {
                                    u64 v42 = At<u64>(a1, 0x20);
                                    u64 v43 = At<u64>(a1, 0x8);
                                    u64 t19 = (u64)((u8*)v42) + v43;
                                    u32 v44 = (u32)At<u8>((void*)t19, 0x0);
                                    At<void*>(a1, 0x8) = (u8*)v43 + 0x1;
                                    u64 v45 = At<u64>(a1, 0x30);
                                    At<void*>(a1, 0x30) = (u8*)v45 + 0x1;
                                    m39 = v44;
                                    m36 = m14;
                                    m37 = m15;
                                    m38 = m16;
                                }
                                u32 t20 = (u32)((m39 != 0x0u) ? 1 : 0);
                                self->mUnk30 = (u8)t20;
                                m40 = m36;
                                m41 = m37;
                                m42 = m38;
                            }
                            m44 = m40;
                            m45 = m41;
                            m46 = m42;
                        }
                        m48 = m44;
                        m49 = m45;
                        m50 = m46;
                    }
                    m105 = m48;
                    m106 = m49;
                    m107 = m50;
                } else {
                    u64 m101;
                    u64 m102;
                    u64 m103;
                    if ((s32)m11 > (s32)(u32)m15) {
                        u64 m69;
                        u64 m70;
                        u64 m71;
                        if (m11 == 0xB8978E9Eu) {
                            u32 v46 = (u32)At<u8>(a1, 0x29);
                            At<u8>(loc1C, 0x0) = 0x0;
                            u32 m55;
                            u64 m52;
                            u64 m53;
                            u64 m54;
                            if (v46 == 0) {
                                u64 r7 = Fn_CInputStream_Read(a1, (loc1C + 0x0), 0x1, 0x0);
                                u32 v47 = (u32)At<u8>(loc1C, 0x0);
                                m55 = v47;
                                m52 = r7;
                                m53 = 0xB8978E9D;
                                m54 = 0xE5F56F03;
                            } else {
                                u64 v48 = At<u64>(a1, 0x20);
                                u64 v49 = At<u64>(a1, 0x8);
                                u64 t21 = (u64)((u8*)v48) + v49;
                                u32 v50 = (u32)At<u8>((void*)t21, 0x0);
                                At<void*>(a1, 0x8) = (u8*)v49 + 0x1;
                                u64 v51 = At<u64>(a1, 0x30);
                                At<void*>(a1, 0x30) = (u8*)v51 + 0x1;
                                m55 = v50;
                                m52 = m14;
                                m53 = m15;
                                m54 = m16;
                            }
                            u32 t22 = (u32)((m55 != 0x0u) ? 1 : 0);
                            self->mUnk36 = (u8)t22;
                            m69 = m52;
                            m70 = m53;
                            m71 = m54;
                        } else {
                            u64 m65;
                            u64 m66;
                            u64 m67;
                            if (m11 != 0xB8D3140Fu) {
                                u64 v52 = At<u64>(a1, 0x8);
                                u64 m61;
                                u64 m62;
                                u64 m63;
                                if (m18 == 0) {
                                    u64 v53 = At<u64>(a1, 0x30);
                                    At<u64>(a1, 0x8) = v52;
                                    u64 t23 = (u64)(v53 + (u64)m18);
                                    At<u64>(a1, 0x30) = t23;
                                    m61 = m14;
                                    m62 = m15;
                                    m63 = m16;
                                } else {
                                    u64 v54 = At<u64>(a1, 0x10);
                                    u64 m56;
                                    u64 m58;
                                    u64 m59;
                                    u64 l6 = (u64)m18;
                                    u64 l7 = v52;
                                    for (;;) {
                                        u64 t24 = (u64)(v54 - l7);
                                        u64 t25 = (u64)((l6 < t24) ? l6 : t24);
                                        if (t25 == 0) {
                                            u64 v55 = At<u64>(a1, 0x0);
                                            u64 v56 = At<u64>((void*)v55, 0x20);
                                            u64 r8 = ((u64 (*)(void*, u64))v56)(a1, l6);
                                            if ((((u32)r8 >> 0) & 1) != 0) {
                                                u64 v57 = At<u64>(a1, 0x30);
                                                At<u64>(a1, 0x8) = l7;
                                                u64 t26 = (u64)(v57 + (u64)m18);
                                                At<u64>(a1, 0x30) = t26;
                                                m56 = r8;
                                                m58 = 0xB8978E9D;
                                                m59 = 0xE5F56F03;
                                                break;
                                            } else {
                                                m56 = r8;
                                                m58 = 0xB8978E9D;
                                                m59 = 0xE5F56F03;
                                                break;
                                            }
                                        } else {
                                            u64 t27 = (u64)(t25 + l7);
                                            u64 t28 = (u64)(l6 - t25);
                                            if (l6 != t25) {
                                                u64 nl6 = t28;
                                                u64 nl7 = t27;
                                                l6 = nl6;
                                                l7 = nl7;
                                                continue;
                                            } else {
                                                u64 v58 = At<u64>(a1, 0x30);
                                                At<u64>(a1, 0x8) = t27;
                                                u64 t29 = (u64)(v58 + (u64)m18);
                                                At<u64>(a1, 0x30) = t29;
                                                m56 = m14;
                                                m58 = m15;
                                                m59 = m16;
                                                break;
                                            }
                                        }
                                    }
                                    m61 = m56;
                                    m62 = m58;
                                    m63 = m59;
                                }
                                m65 = m61;
                                m66 = m62;
                                m67 = m63;
                            } else {
                                u64 v59 = At<u64>(loc8, 0x0);
                                u64 v60 = At<u64>(loc8, 0x8);
                                u64 r9 = Fn_ReadProperties004BC00C(v59, a1, v60);
                                m65 = r9;
                                m66 = 0xB8978E9D;
                                m67 = 0xE5F56F03;
                            }
                            m69 = m65;
                            m70 = m66;
                            m71 = m67;
                        }
                        m101 = m69;
                        m102 = m70;
                        m103 = m71;
                    } else {
                        u64 m97;
                        u64 m98;
                        u64 m99;
                        if (m11 == 0xA48BB901u) {
                            u32 v61 = (u32)At<u8>(a1, 0x29);
                            At<u32>(loc1C, 0x0) = 0x0;
                            u32 m79;
                            u64 m75;
                            u64 m76;
                            u64 m77;
                            if (v61 == 0) {
                                u64 r10 = Fn_CInputStream_Read(a1, (loc1C + 0x0), 0x4, 0x0);
                                u32 v62 = At<u32>(loc1C, 0x0);
                                u32 v63 = At<u32>(a1, 0x38);
                                u32 m73;
                                if (v63 != 0) {
                                    m73 = v62;
                                } else {
                                    u32 t30 = (u32)__builtin_bswap32(v62);
                                    m73 = t30;
                                }
                                m79 = m73;
                                m75 = r10;
                                m76 = 0xB8978E9D;
                                m77 = 0xE5F56F03;
                            } else {
                                u64 v64 = At<u64>(a1, 0x20);
                                u64 v65 = At<u64>(a1, 0x8);
                                u64 t31 = (u64)((u8*)v64) + v65;
                                u32 v66 = At<u32>((void*)t31, 0x0);
                                At<void*>(a1, 0x8) = (u8*)v65 + 0x4;
                                u64 v67 = At<u64>(a1, 0x30);
                                At<void*>(a1, 0x30) = (u8*)v67 + 0x4;
                                u32 m74;
                                if (m17 == 0) {
                                    u32 t32 = (u32)__builtin_bswap32(v66);
                                    m74 = t32;
                                } else {
                                    m74 = v66;
                                }
                                m79 = m74;
                                m75 = m14;
                                m76 = m15;
                                m77 = m16;
                            }
                            self->mUnk28 = m79;
                            m97 = m75;
                            m98 = m76;
                            m99 = m77;
                        } else {
                            u64 m93;
                            u64 m94;
                            u64 m95;
                            if (m11 != 0xAB1CFB50u) {
                                u64 v68 = At<u64>(a1, 0x8);
                                u64 m85;
                                u64 m86;
                                u64 m87;
                                if (m18 == 0) {
                                    u64 v69 = At<u64>(a1, 0x30);
                                    At<u64>(a1, 0x8) = v68;
                                    u64 t33 = (u64)(v69 + (u64)m18);
                                    At<u64>(a1, 0x30) = t33;
                                    m85 = m14;
                                    m86 = m15;
                                    m87 = m16;
                                } else {
                                    u64 v70 = At<u64>(a1, 0x10);
                                    u64 m80;
                                    u64 m82;
                                    u64 m83;
                                    u64 l8 = (u64)m18;
                                    u64 l9 = v68;
                                    for (;;) {
                                        u64 t34 = (u64)(v70 - l9);
                                        u64 t35 = (u64)((l8 < t34) ? l8 : t34);
                                        if (t35 == 0) {
                                            u64 v71 = At<u64>(a1, 0x0);
                                            u64 v72 = At<u64>((void*)v71, 0x20);
                                            u64 r11 = ((u64 (*)(void*, u64))v72)(a1, l8);
                                            if ((((u32)r11 >> 0) & 1) != 0) {
                                                u64 v73 = At<u64>(a1, 0x30);
                                                At<u64>(a1, 0x8) = l9;
                                                u64 t36 = (u64)(v73 + (u64)m18);
                                                At<u64>(a1, 0x30) = t36;
                                                m80 = r11;
                                                m82 = 0xB8978E9D;
                                                m83 = 0xE5F56F03;
                                                break;
                                            } else {
                                                m80 = r11;
                                                m82 = 0xB8978E9D;
                                                m83 = 0xE5F56F03;
                                                break;
                                            }
                                        } else {
                                            u64 t37 = (u64)(t35 + l9);
                                            u64 t38 = (u64)(l8 - t35);
                                            if (l8 != t35) {
                                                u64 nl8 = t38;
                                                u64 nl9 = t37;
                                                l8 = nl8;
                                                l9 = nl9;
                                                continue;
                                            } else {
                                                u64 v74 = At<u64>(a1, 0x30);
                                                At<u64>(a1, 0x8) = t37;
                                                u64 t39 = (u64)(v74 + (u64)m18);
                                                At<u64>(a1, 0x30) = t39;
                                                m80 = m14;
                                                m82 = m15;
                                                m83 = m16;
                                                break;
                                            }
                                        }
                                    }
                                    m85 = m80;
                                    m86 = m82;
                                    m87 = m83;
                                }
                                m93 = m85;
                                m94 = m86;
                                m95 = m87;
                            } else {
                                u32 v75 = (u32)At<u8>(a1, 0x29);
                                At<u8>(loc1C, 0x0) = 0x0;
                                u32 m92;
                                u64 m89;
                                u64 m90;
                                u64 m91;
                                if (v75 == 0) {
                                    u64 r12 = Fn_CInputStream_Read(a1, (loc1C + 0x0), 0x1, 0x0);
                                    u32 v76 = (u32)At<u8>(loc1C, 0x0);
                                    m92 = v76;
                                    m89 = r12;
                                    m90 = 0xB8978E9D;
                                    m91 = 0xE5F56F03;
                                } else {
                                    u64 v77 = At<u64>(a1, 0x20);
                                    u64 v78 = At<u64>(a1, 0x8);
                                    u64 t40 = (u64)((u8*)v77) + v78;
                                    u32 v79 = (u32)At<u8>((void*)t40, 0x0);
                                    At<void*>(a1, 0x8) = (u8*)v78 + 0x1;
                                    u64 v80 = At<u64>(a1, 0x30);
                                    At<void*>(a1, 0x30) = (u8*)v80 + 0x1;
                                    m92 = v79;
                                    m89 = m14;
                                    m90 = m15;
                                    m91 = m16;
                                }
                                u32 t41 = (u32)((m92 != 0x0u) ? 1 : 0);
                                self->mUnk34 = (u8)t41;
                                m93 = m89;
                                m94 = m90;
                                m95 = m91;
                            }
                            m97 = m93;
                            m98 = m94;
                            m99 = m95;
                        }
                        m101 = m97;
                        m102 = m98;
                        m103 = m99;
                    }
                    m105 = m101;
                    m106 = m102;
                    m107 = m103;
                }
                m232 = m105;
                m233 = m106;
                m234 = m107;
            } else {
                u64 m228;
                u64 m229;
                u64 m230;
                if ((s32)m11 > (s32)0x2B710822u) {
                    u64 m164;
                    u64 m165;
                    u64 m166;
                    if ((s32)m11 > (s32)0x658CDD22u) {
                        u64 m136;
                        u64 m137;
                        u64 m138;
                        if (m11 == 0x658CDD23u) {
                            u32 v81 = (u32)At<u8>(a1, 0x29);
                            At<u32>(loc1C, 0x0) = 0x0;
                            u32 m115;
                            u64 m111;
                            u64 m112;
                            u64 m113;
                            if (v81 == 0) {
                                u64 r13 = Fn_CInputStream_Read(a1, (loc1C + 0x0), 0x4, 0x0);
                                u32 v82 = At<u32>(loc1C, 0x0);
                                u32 v83 = At<u32>(a1, 0x38);
                                u32 m109;
                                if (v83 != 0) {
                                    m109 = v82;
                                } else {
                                    u32 t42 = (u32)__builtin_bswap32(v82);
                                    m109 = t42;
                                }
                                m115 = m109;
                                m111 = r13;
                                m112 = 0xB8978E9D;
                                m113 = 0xE5F56F03;
                            } else {
                                u64 v84 = At<u64>(a1, 0x20);
                                u64 v85 = At<u64>(a1, 0x8);
                                u64 t43 = (u64)((u8*)v84) + v85;
                                u32 v86 = At<u32>((void*)t43, 0x0);
                                At<void*>(a1, 0x8) = (u8*)v85 + 0x4;
                                u64 v87 = At<u64>(a1, 0x30);
                                At<void*>(a1, 0x30) = (u8*)v87 + 0x4;
                                u32 m110;
                                if (m17 == 0) {
                                    u32 t44 = (u32)__builtin_bswap32(v86);
                                    m110 = t44;
                                } else {
                                    m110 = v86;
                                }
                                m115 = m110;
                                m111 = m14;
                                m112 = m15;
                                m113 = m16;
                            }
                            self->mUnk24 = m115;
                            m136 = m111;
                            m137 = m112;
                            m138 = m113;
                        } else {
                            u64 m132;
                            u64 m133;
                            u64 m134;
                            if (m11 != 0x7993332Bu) {
                                u64 v88 = At<u64>(a1, 0x8);
                                u64 m121;
                                u64 m122;
                                u64 m123;
                                if (m18 == 0) {
                                    u64 v89 = At<u64>(a1, 0x30);
                                    At<u64>(a1, 0x8) = v88;
                                    u64 t45 = (u64)(v89 + (u64)m18);
                                    At<u64>(a1, 0x30) = t45;
                                    m121 = m14;
                                    m122 = m15;
                                    m123 = m16;
                                } else {
                                    u64 v90 = At<u64>(a1, 0x10);
                                    u64 m116;
                                    u64 m118;
                                    u64 m119;
                                    u64 l10 = (u64)m18;
                                    u64 l11 = v88;
                                    for (;;) {
                                        u64 t46 = (u64)(v90 - l11);
                                        u64 t47 = (u64)((l10 < t46) ? l10 : t46);
                                        if (t47 == 0) {
                                            u64 v91 = At<u64>(a1, 0x0);
                                            u64 v92 = At<u64>((void*)v91, 0x20);
                                            u64 r14 = ((u64 (*)(void*, u64))v92)(a1, l10);
                                            if ((((u32)r14 >> 0) & 1) != 0) {
                                                u64 v93 = At<u64>(a1, 0x30);
                                                At<u64>(a1, 0x8) = l11;
                                                u64 t48 = (u64)(v93 + (u64)m18);
                                                At<u64>(a1, 0x30) = t48;
                                                m116 = r14;
                                                m118 = 0xB8978E9D;
                                                m119 = 0xE5F56F03;
                                                break;
                                            } else {
                                                m116 = r14;
                                                m118 = 0xB8978E9D;
                                                m119 = 0xE5F56F03;
                                                break;
                                            }
                                        } else {
                                            u64 t49 = (u64)(t47 + l11);
                                            u64 t50 = (u64)(l10 - t47);
                                            if (l10 != t47) {
                                                u64 nl10 = t50;
                                                u64 nl11 = t49;
                                                l10 = nl10;
                                                l11 = nl11;
                                                continue;
                                            } else {
                                                u64 v94 = At<u64>(a1, 0x30);
                                                At<u64>(a1, 0x8) = t49;
                                                u64 t51 = (u64)(v94 + (u64)m18);
                                                At<u64>(a1, 0x30) = t51;
                                                m116 = m14;
                                                m118 = m15;
                                                m119 = m16;
                                                break;
                                            }
                                        }
                                    }
                                    m121 = m116;
                                    m122 = m118;
                                    m123 = m119;
                                }
                                m132 = m121;
                                m133 = m122;
                                m134 = m123;
                            } else {
                                u32 v95 = (u32)At<u8>(a1, 0x29);
                                At<u32>(loc1C, 0x0) = 0x0;
                                u32 m131;
                                u64 m127;
                                u64 m128;
                                u64 m129;
                                if (v95 == 0) {
                                    u64 r15 = Fn_CInputStream_Read(a1, (loc1C + 0x0), 0x4, 0x0);
                                    u32 v96 = At<u32>(loc1C, 0x0);
                                    u32 v97 = At<u32>(a1, 0x38);
                                    u32 m125;
                                    if (v97 != 0) {
                                        m125 = v96;
                                    } else {
                                        u32 t52 = (u32)__builtin_bswap32(v96);
                                        m125 = t52;
                                    }
                                    m131 = m125;
                                    m127 = r15;
                                    m128 = 0xB8978E9D;
                                    m129 = 0xE5F56F03;
                                } else {
                                    u64 v98 = At<u64>(a1, 0x20);
                                    u64 v99 = At<u64>(a1, 0x8);
                                    u64 t53 = (u64)((u8*)v98) + v99;
                                    u32 v100 = At<u32>((void*)t53, 0x0);
                                    At<void*>(a1, 0x8) = (u8*)v99 + 0x4;
                                    u64 v101 = At<u64>(a1, 0x30);
                                    At<void*>(a1, 0x30) = (u8*)v101 + 0x4;
                                    u32 m126;
                                    if (m17 == 0) {
                                        u32 t54 = (u32)__builtin_bswap32(v100);
                                        m126 = t54;
                                    } else {
                                        m126 = v100;
                                    }
                                    m131 = m126;
                                    m127 = m14;
                                    m128 = m15;
                                    m129 = m16;
                                }
                                self->mUnk20 = m131;
                                m132 = m127;
                                m133 = m128;
                                m134 = m129;
                            }
                            m136 = m132;
                            m137 = m133;
                            m138 = m134;
                        }
                        m164 = m136;
                        m165 = m137;
                        m166 = m138;
                    } else {
                        u64 m160;
                        u64 m161;
                        u64 m162;
                        if (m11 == 0x2B710823u) {
                            u32 v102 = (u32)At<u8>(a1, 0x29);
                            At<u32>(loc1C, 0x0) = 0x0;
                            u32 m146;
                            u64 m142;
                            u64 m143;
                            u64 m144;
                            if (v102 == 0) {
                                u64 r16 = Fn_CInputStream_Read(a1, (loc1C + 0x0), 0x4, 0x0);
                                u32 v103 = At<u32>(loc1C, 0x0);
                                u32 v104 = At<u32>(a1, 0x38);
                                u32 m140;
                                if (v104 != 0) {
                                    m140 = v103;
                                } else {
                                    u32 t55 = (u32)__builtin_bswap32(v103);
                                    m140 = t55;
                                }
                                m146 = m140;
                                m142 = r16;
                                m143 = 0xB8978E9D;
                                m144 = 0xE5F56F03;
                            } else {
                                u64 v105 = At<u64>(a1, 0x20);
                                u64 v106 = At<u64>(a1, 0x8);
                                u64 t56 = (u64)((u8*)v105) + v106;
                                u32 v107 = At<u32>((void*)t56, 0x0);
                                At<void*>(a1, 0x8) = (u8*)v106 + 0x4;
                                u64 v108 = At<u64>(a1, 0x30);
                                At<void*>(a1, 0x30) = (u8*)v108 + 0x4;
                                u32 m141;
                                if (m17 == 0) {
                                    u32 t57 = (u32)__builtin_bswap32(v107);
                                    m141 = t57;
                                } else {
                                    m141 = v107;
                                }
                                m146 = m141;
                                m142 = m14;
                                m143 = m15;
                                m144 = m16;
                            }
                            self->mUnk1C = m146;
                            m160 = m142;
                            m161 = m143;
                            m162 = m144;
                        } else {
                            u64 m156;
                            u64 m157;
                            u64 m158;
                            if (m11 != 0x2EDEEFDBu) {
                                u64 v109 = At<u64>(a1, 0x8);
                                u64 m152;
                                u64 m153;
                                u64 m154;
                                if (m18 == 0) {
                                    u64 v110 = At<u64>(a1, 0x30);
                                    At<u64>(a1, 0x8) = v109;
                                    u64 t58 = (u64)(v110 + (u64)m18);
                                    At<u64>(a1, 0x30) = t58;
                                    m152 = m14;
                                    m153 = m15;
                                    m154 = m16;
                                } else {
                                    u64 v111 = At<u64>(a1, 0x10);
                                    u64 m147;
                                    u64 m149;
                                    u64 m150;
                                    u64 l12 = (u64)m18;
                                    u64 l13 = v109;
                                    for (;;) {
                                        u64 t59 = (u64)(v111 - l13);
                                        u64 t60 = (u64)((l12 < t59) ? l12 : t59);
                                        if (t60 == 0) {
                                            u64 v112 = At<u64>(a1, 0x0);
                                            u64 v113 = At<u64>((void*)v112, 0x20);
                                            u64 r17 = ((u64 (*)(void*, u64))v113)(a1, l12);
                                            if ((((u32)r17 >> 0) & 1) != 0) {
                                                u64 v114 = At<u64>(a1, 0x30);
                                                At<u64>(a1, 0x8) = l13;
                                                u64 t61 = (u64)(v114 + (u64)m18);
                                                At<u64>(a1, 0x30) = t61;
                                                m147 = r17;
                                                m149 = 0xB8978E9D;
                                                m150 = 0xE5F56F03;
                                                break;
                                            } else {
                                                m147 = r17;
                                                m149 = 0xB8978E9D;
                                                m150 = 0xE5F56F03;
                                                break;
                                            }
                                        } else {
                                            u64 t62 = (u64)(t60 + l13);
                                            u64 t63 = (u64)(l12 - t60);
                                            if (l12 != t60) {
                                                u64 nl12 = t63;
                                                u64 nl13 = t62;
                                                l12 = nl12;
                                                l13 = nl13;
                                                continue;
                                            } else {
                                                u64 v115 = At<u64>(a1, 0x30);
                                                At<u64>(a1, 0x8) = t62;
                                                u64 t64 = (u64)(v115 + (u64)m18);
                                                At<u64>(a1, 0x30) = t64;
                                                m147 = m14;
                                                m149 = m15;
                                                m150 = m16;
                                                break;
                                            }
                                        }
                                    }
                                    m152 = m147;
                                    m153 = m149;
                                    m154 = m150;
                                }
                                m156 = m152;
                                m157 = m153;
                                m158 = m154;
                            } else {
                                u64 r18 = Fn_ReadLongSkipBlock((loc1C + 0x0), a1);
                                u32 v116 = At<u32>(loc1C, 0x0);
                                self->mUnk14 = v116;
                                m156 = r18;
                                m157 = 0xB8978E9D;
                                m158 = 0xE5F56F03;
                            }
                            m160 = m156;
                            m161 = m157;
                            m162 = m158;
                        }
                        m164 = m160;
                        m165 = m161;
                        m166 = m162;
                    }
                    m228 = m164;
                    m229 = m165;
                    m230 = m166;
                } else {
                    u64 m224;
                    u64 m225;
                    u64 m226;
                    if ((s32)m11 > (s32)(u32)m16) {
                        u64 m189;
                        u64 m190;
                        u64 m191;
                        if (m11 == 0xE5F56F04u) {
                            u32 v117 = (u32)At<u8>(a1, 0x29);
                            At<u8>(loc1C, 0x0) = 0x0;
                            u32 m171;
                            u64 m168;
                            u64 m169;
                            u64 m170;
                            if (v117 == 0) {
                                u64 r19 = Fn_CInputStream_Read(a1, (loc1C + 0x0), 0x1, 0x0);
                                u32 v118 = (u32)At<u8>(loc1C, 0x0);
                                m171 = v118;
                                m168 = r19;
                                m169 = 0xB8978E9D;
                                m170 = 0xE5F56F03;
                            } else {
                                u64 v119 = At<u64>(a1, 0x20);
                                u64 v120 = At<u64>(a1, 0x8);
                                u64 t65 = (u64)((u8*)v119) + v120;
                                u32 v121 = (u32)At<u8>((void*)t65, 0x0);
                                At<void*>(a1, 0x8) = (u8*)v120 + 0x1;
                                u64 v122 = At<u64>(a1, 0x30);
                                At<void*>(a1, 0x30) = (u8*)v122 + 0x1;
                                m171 = v121;
                                m168 = m14;
                                m169 = m15;
                                m170 = m16;
                            }
                            u32 t66 = (u32)((m171 != 0x0u) ? 1 : 0);
                            self->mUnk32 = (u8)t66;
                            m189 = m168;
                            m190 = m169;
                            m191 = m170;
                        } else {
                            u64 m185;
                            u64 m186;
                            u64 m187;
                            if (m11 != 0x1401D4FDu) {
                                u64 v123 = At<u64>(a1, 0x8);
                                u64 m177;
                                u64 m178;
                                u64 m179;
                                if (m18 == 0) {
                                    u64 v124 = At<u64>(a1, 0x30);
                                    At<u64>(a1, 0x8) = v123;
                                    u64 t67 = (u64)(v124 + (u64)m18);
                                    At<u64>(a1, 0x30) = t67;
                                    m177 = m14;
                                    m178 = m15;
                                    m179 = m16;
                                } else {
                                    u64 v125 = At<u64>(a1, 0x10);
                                    u64 m172;
                                    u64 m174;
                                    u64 m175;
                                    u64 l14 = (u64)m18;
                                    u64 l15 = v123;
                                    for (;;) {
                                        u64 t68 = (u64)(v125 - l15);
                                        u64 t69 = (u64)((l14 < t68) ? l14 : t68);
                                        if (t69 == 0) {
                                            u64 v126 = At<u64>(a1, 0x0);
                                            u64 v127 = At<u64>((void*)v126, 0x20);
                                            u64 r20 = ((u64 (*)(void*, u64))v127)(a1, l14);
                                            if ((((u32)r20 >> 0) & 1) != 0) {
                                                u64 v128 = At<u64>(a1, 0x30);
                                                At<u64>(a1, 0x8) = l15;
                                                u64 t70 = (u64)(v128 + (u64)m18);
                                                At<u64>(a1, 0x30) = t70;
                                                m172 = r20;
                                                m174 = 0xB8978E9D;
                                                m175 = 0xE5F56F03;
                                                break;
                                            } else {
                                                m172 = r20;
                                                m174 = 0xB8978E9D;
                                                m175 = 0xE5F56F03;
                                                break;
                                            }
                                        } else {
                                            u64 t71 = (u64)(t69 + l15);
                                            u64 t72 = (u64)(l14 - t69);
                                            if (l14 != t69) {
                                                u64 nl14 = t72;
                                                u64 nl15 = t71;
                                                l14 = nl14;
                                                l15 = nl15;
                                                continue;
                                            } else {
                                                u64 v129 = At<u64>(a1, 0x30);
                                                At<u64>(a1, 0x8) = t71;
                                                u64 t73 = (u64)(v129 + (u64)m18);
                                                At<u64>(a1, 0x30) = t73;
                                                m172 = m14;
                                                m174 = m15;
                                                m175 = m16;
                                                break;
                                            }
                                        }
                                    }
                                    m177 = m172;
                                    m178 = m174;
                                    m179 = m175;
                                }
                                m185 = m177;
                                m186 = m178;
                                m187 = m179;
                            } else {
                                u32 v130 = (u32)At<u8>(a1, 0x29);
                                At<u8>(loc1C, 0x0) = 0x0;
                                u32 m184;
                                u64 m181;
                                u64 m182;
                                u64 m183;
                                if (v130 == 0) {
                                    u64 r21 = Fn_CInputStream_Read(a1, (loc1C + 0x0), 0x1, 0x0);
                                    u32 v131 = (u32)At<u8>(loc1C, 0x0);
                                    m184 = v131;
                                    m181 = r21;
                                    m182 = 0xB8978E9D;
                                    m183 = 0xE5F56F03;
                                } else {
                                    u64 v132 = At<u64>(a1, 0x20);
                                    u64 v133 = At<u64>(a1, 0x8);
                                    u64 t74 = (u64)((u8*)v132) + v133;
                                    u32 v134 = (u32)At<u8>((void*)t74, 0x0);
                                    At<void*>(a1, 0x8) = (u8*)v133 + 0x1;
                                    u64 v135 = At<u64>(a1, 0x30);
                                    At<void*>(a1, 0x30) = (u8*)v135 + 0x1;
                                    m184 = v134;
                                    m181 = m14;
                                    m182 = m15;
                                    m183 = m16;
                                }
                                u32 t75 = (u32)((m184 != 0x0u) ? 1 : 0);
                                self->mUnk33 = (u8)t75;
                                m185 = m181;
                                m186 = m182;
                                m187 = m183;
                            }
                            m189 = m185;
                            m190 = m186;
                            m191 = m187;
                        }
                        m224 = m189;
                        m225 = m190;
                        m226 = m191;
                    } else {
                        u64 m220;
                        u64 m221;
                        u64 m222;
                        if (m11 == 0xCB1642DEu) {
                            u32 v136 = (u32)At<u8>(a1, 0x29);
                            At<u32>(loc1C, 0x0) = 0x0;
                            u32 m199;
                            u64 m195;
                            u64 m196;
                            u64 m197;
                            if (v136 == 0) {
                                u64 r22 = Fn_CInputStream_Read(a1, (loc1C + 0x0), 0x4, 0x0);
                                u32 v137 = At<u32>(loc1C, 0x0);
                                u32 v138 = At<u32>(a1, 0x38);
                                u32 m193;
                                if (v138 != 0) {
                                    m193 = v137;
                                } else {
                                    u32 t76 = (u32)__builtin_bswap32(v137);
                                    m193 = t76;
                                }
                                m199 = m193;
                                m195 = r22;
                                m196 = 0xB8978E9D;
                                m197 = 0xE5F56F03;
                            } else {
                                u64 v139 = At<u64>(a1, 0x20);
                                u64 v140 = At<u64>(a1, 0x8);
                                u64 t77 = (u64)((u8*)v139) + v140;
                                u32 v141 = At<u32>((void*)t77, 0x0);
                                At<void*>(a1, 0x8) = (u8*)v140 + 0x4;
                                u64 v142 = At<u64>(a1, 0x30);
                                At<void*>(a1, 0x30) = (u8*)v142 + 0x4;
                                u32 m194;
                                if (m17 == 0) {
                                    u32 t78 = (u32)__builtin_bswap32(v141);
                                    m194 = t78;
                                } else {
                                    m194 = v141;
                                }
                                m199 = m194;
                                m195 = m14;
                                m196 = m15;
                                m197 = m16;
                            }
                            self->mUnk18 = m199;
                            m220 = m195;
                            m221 = m196;
                            m222 = m197;
                        } else {
                            u64 m216;
                            u64 m217;
                            u64 m218;
                            if (m11 != 0xE34E91EEu) {
                                u64 v143 = At<u64>(a1, 0x8);
                                u64 m205;
                                u64 m206;
                                u64 m207;
                                if (m18 == 0) {
                                    u64 v144 = At<u64>(a1, 0x30);
                                    At<u64>(a1, 0x8) = v143;
                                    u64 t79 = (u64)(v144 + (u64)m18);
                                    At<u64>(a1, 0x30) = t79;
                                    m205 = m14;
                                    m206 = m15;
                                    m207 = m16;
                                } else {
                                    u64 v145 = At<u64>(a1, 0x10);
                                    u64 m200;
                                    u64 m202;
                                    u64 m203;
                                    u64 l16 = (u64)m18;
                                    u64 l17 = v143;
                                    for (;;) {
                                        u64 t80 = (u64)(v145 - l17);
                                        u64 t81 = (u64)((l16 < t80) ? l16 : t80);
                                        if (t81 == 0) {
                                            u64 v146 = At<u64>(a1, 0x0);
                                            u64 v147 = At<u64>((void*)v146, 0x20);
                                            u64 r23 = ((u64 (*)(void*, u64))v147)(a1, l16);
                                            if ((((u32)r23 >> 0) & 1) != 0) {
                                                u64 v148 = At<u64>(a1, 0x30);
                                                At<u64>(a1, 0x8) = l17;
                                                u64 t82 = (u64)(v148 + (u64)m18);
                                                At<u64>(a1, 0x30) = t82;
                                                m200 = r23;
                                                m202 = 0xB8978E9D;
                                                m203 = 0xE5F56F03;
                                                break;
                                            } else {
                                                m200 = r23;
                                                m202 = 0xB8978E9D;
                                                m203 = 0xE5F56F03;
                                                break;
                                            }
                                        } else {
                                            u64 t83 = (u64)(t81 + l17);
                                            u64 t84 = (u64)(l16 - t81);
                                            if (l16 != t81) {
                                                u64 nl16 = t84;
                                                u64 nl17 = t83;
                                                l16 = nl16;
                                                l17 = nl17;
                                                continue;
                                            } else {
                                                u64 v149 = At<u64>(a1, 0x30);
                                                At<u64>(a1, 0x8) = t83;
                                                u64 t85 = (u64)(v149 + (u64)m18);
                                                At<u64>(a1, 0x30) = t85;
                                                m200 = m14;
                                                m202 = m15;
                                                m203 = m16;
                                                break;
                                            }
                                        }
                                    }
                                    m205 = m200;
                                    m206 = m202;
                                    m207 = m203;
                                }
                                m216 = m205;
                                m217 = m206;
                                m218 = m207;
                            } else {
                                u32 v150 = (u32)At<u8>(a1, 0x29);
                                At<u32>(loc1C, 0x0) = 0x0;
                                u32 m215;
                                u64 m211;
                                u64 m212;
                                u64 m213;
                                if (v150 == 0) {
                                    u64 r24 = Fn_CInputStream_Read(a1, (loc1C + 0x0), 0x4, 0x0);
                                    u32 v151 = At<u32>(loc1C, 0x0);
                                    u32 v152 = At<u32>(a1, 0x38);
                                    u32 m209;
                                    if (v152 != 0) {
                                        m209 = v151;
                                    } else {
                                        u32 t86 = (u32)__builtin_bswap32(v151);
                                        m209 = t86;
                                    }
                                    m215 = m209;
                                    m211 = r24;
                                    m212 = 0xB8978E9D;
                                    m213 = 0xE5F56F03;
                                } else {
                                    u64 v153 = At<u64>(a1, 0x20);
                                    u64 v154 = At<u64>(a1, 0x8);
                                    u64 t87 = (u64)((u8*)v153) + v154;
                                    u32 v155 = At<u32>((void*)t87, 0x0);
                                    At<void*>(a1, 0x8) = (u8*)v154 + 0x4;
                                    u64 v156 = At<u64>(a1, 0x30);
                                    At<void*>(a1, 0x30) = (u8*)v156 + 0x4;
                                    u32 m210;
                                    if (m17 == 0) {
                                        u32 t88 = (u32)__builtin_bswap32(v155);
                                        m210 = t88;
                                    } else {
                                        m210 = v155;
                                    }
                                    m215 = m210;
                                    m211 = m14;
                                    m212 = m15;
                                    m213 = m16;
                                }
                                self->mUnk2C = m215;
                                m216 = m211;
                                m217 = m212;
                                m218 = m213;
                            }
                            m220 = m216;
                            m221 = m217;
                            m222 = m218;
                        }
                        m224 = m220;
                        m225 = m221;
                        m226 = m222;
                    }
                    m228 = m224;
                    m229 = m225;
                    m230 = m226;
                }
                m232 = m228;
                m233 = m229;
                m234 = m230;
            }
            u32 t89 = (u32)((u32)l3 + 0x1u);
            if (t89 != t2) {
                u64 nl0 = m232;
                u64 nl1 = m233;
                u64 nl2 = m234;
                u64 nl3 = (u64)t89;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                continue;
            } else {
                m236 = m232;
                break;
            }
        }
        m241 = m236;
    }
    return m241;
}
