// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_7100144F8C(void*, void*) __asm__("Fn_7100144F8C");
u64 Fn_CInputStream_Read(void*, void*, u64, u64) __asm__("_ZN12CInputStream4ReadEPvmi");

struct ObjA75714 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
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
};

u64 Fn_7100A75714(ObjA75714* self, u8* a1) __asm__("Fn_7100A75714");

// 0x7100A75714
u64 Fn_7100A75714(ObjA75714* self, u8* a1) {
    alignas(16) u8 frame[0x70];
    u32 v0 = (u32)At<u8>(a1, 0x29);
    At<u16>(frame, 0x0) = 0x0;
    u32 m6;
    u64 m4;
    if (v0 == 0) {
        u64 r0 = Fn_CInputStream_Read(a1, (frame + 0x0), 0x2, 0x0);  // cold
        u32 v1 = (u32)At<u16>(frame, 0x0);  // cold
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
    u64 m320;
    if (t2 == 0) {
        m320 = m4;
    } else {
        u64 m311;
        u64 l0 = m4;
        u64 l1 = 0x89390DF2;
        u64 l2 = 0x968DFC80;
        u64 l3 = 0xAED1CA4B;
        u64 l4 = 0xB1E9C362;
        u64 l5 = 0xD96857CD;
        u64 l6 = 0x0;
        for (;;) {
            u32 v7 = (u32)At<u8>(a1, 0x29);
            At<u32>(frame, 0x0) = 0x0;
            u32 m13;
            u64 m11;
            u64 m10;
            u64 m12;
            u64 m8;
            u64 m9;
            u64 m7;
            if (v7 == 0) {
                u64 r1 = Fn_CInputStream_Read(a1, (frame + 0x0), 0x4, 0x0);
                u32 v8 = At<u32>(frame, 0x0);
                m13 = v8;
                m11 = (u64)(u32)l4;
                m10 = (u64)(u32)l3;
                m12 = 0xD96857CD;
                m8 = 0x89390DF2;
                m9 = 0x968DFC80;
                m7 = r1;
            } else {
                u64 v9 = At<u64>(a1, 0x20);
                u64 v10 = At<u64>(a1, 0x8);
                u64 t3 = (u64)((u8*)v9) + v10;
                u32 v11 = At<u32>((void*)t3, 0x0);
                At<void*>(a1, 0x8) = (u8*)v10 + 0x4;
                u64 v12 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v12 + 0x4;
                m13 = v11;
                m11 = l4;
                m10 = l3;
                m12 = l5;
                m8 = l1;
                m9 = l2;
                m7 = l0;
            }
            u32 v13 = At<u32>(a1, 0x38);
            u32 m14;
            if (v13 == 0) {
                u32 t4 = (u32)__builtin_bswap32(m13);
                m14 = t4;
            } else {
                m14 = m13;
            }
            u32 v14 = (u32)At<u8>(a1, 0x29);
            At<u16>(frame, 0x0) = 0x0;
            u64 m20;
            u64 m21;
            u32 m23;
            u32 m24;
            u64 m22;
            u64 m18;
            u64 m19;
            u64 m17;
            if (v14 == 0) {
                u64 r2 = Fn_CInputStream_Read(a1, (frame + 0x0), 0x2, 0x0);
                u32 v15 = (u32)At<u16>(frame, 0x0);
                u32 v16 = At<u32>(a1, 0x38);
                u32 m15;
                if (v16 != 0) {
                    m15 = v15;
                } else {
                    u32 t5 = (u32)(u32)(((v15 >> 8) & 0x00FF00FF) | ((v15 & 0x00FF00FF) << 8));
                    m15 = t5;
                }
                m20 = 0xAED1CA4B;
                m21 = (u64)(u32)m11;
                m23 = v16;
                m24 = m15;
                m22 = 0xD96857CD;
                m18 = 0x89390DF2;
                m19 = 0x968DFC80;
                m17 = r2;
            } else {
                u64 v17 = At<u64>(a1, 0x20);
                u64 v18 = At<u64>(a1, 0x8);
                u64 t6 = (u64)((u8*)v17) + v18;
                u32 v19 = (u32)At<u16>((void*)t6, 0x0);
                At<void*>(a1, 0x8) = (u8*)v18 + 0x2;
                u64 v20 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v20 + 0x2;
                u32 m16;
                if (v13 == 0) {
                    u32 t7 = (u32)(u32)(((v19 >> 8) & 0x00FF00FF) | ((v19 & 0x00FF00FF) << 8));
                    m16 = t7;
                } else {
                    m16 = v19;
                }
                m20 = m10;
                m21 = m11;
                m23 = v13;
                m24 = m16;
                m22 = m12;
                m18 = m8;
                m19 = m9;
                m17 = m7;
            }
            u64 m303;
            u64 m304;
            u64 m305;
            u64 m306;
            u64 m307;
            u64 m308;
            if ((s32)m14 > (s32)0xD96857CCu) {
                u64 m163;
                u64 m164;
                u64 m165;
                u64 m166;
                u64 m167;
                u64 m168;
                if ((s32)m14 > (s32)0x27646A77u) {
                    u64 m89;
                    u64 m90;
                    u64 m91;
                    u64 m92;
                    u64 m93;
                    u64 m94;
                    if (m14 == 0x27646A78u) {
                        u32 v21 = (u32)At<u8>(a1, 0x29);
                        At<u32>(frame, 0x0) = 0x0;
                        u32 m35;
                        u64 m27;
                        u64 m28;
                        u64 m29;
                        u64 m30;
                        u64 m31;
                        u64 m32;
                        if (v21 == 0) {
                            u64 r3 = Fn_CInputStream_Read(a1, (frame + 0x0), 0x4, 0x0);
                            u32 v22 = At<u32>(frame, 0x0);
                            u32 v23 = At<u32>(a1, 0x38);
                            u32 m25;
                            if (v23 != 0) {
                                m25 = v22;
                            } else {
                                u32 t8 = (u32)__builtin_bswap32(v22);
                                m25 = t8;
                            }
                            m35 = m25;
                            m27 = r3;
                            m28 = 0x89390DF2;
                            m29 = 0x968DFC80;
                            m30 = (u64)(u32)m20;
                            m31 = (u64)(u32)m21;
                            m32 = 0xD96857CD;
                        } else {
                            u64 v24 = At<u64>(a1, 0x20);
                            u64 v25 = At<u64>(a1, 0x8);
                            u64 t9 = (u64)((u8*)v24) + v25;
                            u32 v26 = At<u32>((void*)t9, 0x0);
                            At<void*>(a1, 0x8) = (u8*)v25 + 0x4;
                            u64 v27 = At<u64>(a1, 0x30);
                            At<void*>(a1, 0x30) = (u8*)v27 + 0x4;
                            u32 m26;
                            if (m23 == 0) {
                                u32 t10 = (u32)__builtin_bswap32(v26);
                                m26 = t10;
                            } else {
                                m26 = v26;
                            }
                            m35 = m26;
                            m27 = m17;
                            m28 = m18;
                            m29 = m19;
                            m30 = m20;
                            m31 = m21;
                            m32 = m22;
                        }
                        self->mUnk20 = m35;
                        m89 = m27;
                        m90 = m28;
                        m91 = m29;
                        m92 = m30;
                        m93 = m31;
                        m94 = m32;
                    } else {
                        u64 m81;
                        u64 m82;
                        u64 m83;
                        u64 m84;
                        u64 m85;
                        u64 m86;
                        if (m14 == 0x334FA053u) {
                            u32 v28 = (u32)At<u8>(a1, 0x29);
                            At<u32>(frame, 0x0) = 0x0;
                            u32 m46;
                            u64 m38;
                            u64 m39;
                            u64 m40;
                            u64 m41;
                            u64 m42;
                            u64 m43;
                            if (v28 == 0) {
                                u64 r4 = Fn_CInputStream_Read(a1, (frame + 0x0), 0x4, 0x0);
                                u32 v29 = At<u32>(frame, 0x0);
                                u32 v30 = At<u32>(a1, 0x38);
                                u32 m36;
                                if (v30 != 0) {
                                    m36 = v29;
                                } else {
                                    u32 t11 = (u32)__builtin_bswap32(v29);
                                    m36 = t11;
                                }
                                m46 = m36;
                                m38 = r4;
                                m39 = 0x89390DF2;
                                m40 = 0x968DFC80;
                                m41 = (u64)(u32)m20;
                                m42 = (u64)(u32)m21;
                                m43 = 0xD96857CD;
                            } else {
                                u64 v31 = At<u64>(a1, 0x20);
                                u64 v32 = At<u64>(a1, 0x8);
                                u64 t12 = (u64)((u8*)v31) + v32;
                                u32 v33 = At<u32>((void*)t12, 0x0);
                                At<void*>(a1, 0x8) = (u8*)v32 + 0x4;
                                u64 v34 = At<u64>(a1, 0x30);
                                At<void*>(a1, 0x30) = (u8*)v34 + 0x4;
                                u32 m37;
                                if (m23 == 0) {
                                    u32 t13 = (u32)__builtin_bswap32(v33);
                                    m37 = t13;
                                } else {
                                    m37 = v33;
                                }
                                m46 = m37;
                                m38 = m17;
                                m39 = m18;
                                m40 = m19;
                                m41 = m20;
                                m42 = m21;
                                m43 = m22;
                            }
                            self->mUnk24 = m46;
                            m81 = m38;
                            m82 = m39;
                            m83 = m40;
                            m84 = m41;
                            m85 = m42;
                            m86 = m43;
                        } else {
                            u64 m73;
                            u64 m74;
                            u64 m75;
                            u64 m76;
                            u64 m77;
                            u64 m78;
                            if (m14 != 0x769AFB75u) {
                                u64 v35 = At<u64>(a1, 0x8);
                                u64 m55;
                                u64 m56;
                                u64 m57;
                                u64 m58;
                                u64 m59;
                                u64 m60;
                                if (m24 == 0) {
                                    u64 v36 = At<u64>(a1, 0x30);
                                    At<u64>(a1, 0x8) = v35;
                                    u64 t14 = (u64)(v36 + (u64)m24);
                                    At<u64>(a1, 0x30) = t14;
                                    m55 = m17;
                                    m56 = m18;
                                    m57 = m19;
                                    m58 = m20;
                                    m59 = m21;
                                    m60 = m22;
                                } else {
                                    u64 v37 = At<u64>(a1, 0x10);
                                    u64 m47;
                                    u64 m49;
                                    u64 m50;
                                    u64 m51;
                                    u64 m52;
                                    u64 m53;
                                    u64 l7 = (u64)m24;
                                    u64 l8 = v35;
                                    for (;;) {
                                        u64 t15 = (u64)(v37 - l8);
                                        u64 t16 = (u64)((l7 < t15) ? l7 : t15);
                                        if (t16 == 0) {
                                            u64 v38 = At<u64>(a1, 0x0);
                                            u64 v39 = At<u64>((void*)v38, 0x20);
                                            u64 r5 = ((u64 (*)(void*, u64))v39)(a1, l7);
                                            if ((((u32)r5 >> 0) & 1) != 0) {
                                                u64 v40 = At<u64>(a1, 0x30);
                                                At<u64>(a1, 0x8) = l8;
                                                u64 t17 = (u64)(v40 + (u64)m24);
                                                At<u64>(a1, 0x30) = t17;
                                                m47 = r5;
                                                m49 = 0x89390DF2;
                                                m50 = 0x968DFC80;
                                                m51 = 0xAED1CA4B;
                                                m52 = 0xB1E9C362;
                                                m53 = 0xD96857CD;
                                                break;
                                            } else {
                                                m47 = r5;
                                                m49 = 0x89390DF2;
                                                m50 = 0x968DFC80;
                                                m51 = 0xAED1CA4B;
                                                m52 = 0xB1E9C362;
                                                m53 = 0xD96857CD;
                                                break;
                                            }
                                        } else {
                                            u64 t18 = (u64)(t16 + l8);
                                            u64 t19 = (u64)(l7 - t16);
                                            if ((u8*)t16 != (u8*)l7) {
                                                u64 nl7 = t19;
                                                u64 nl8 = t18;
                                                l7 = nl7;
                                                l8 = nl8;
                                                continue;
                                            } else {
                                                u64 v41 = At<u64>(a1, 0x30);
                                                At<u64>(a1, 0x8) = t18;
                                                u64 t20 = (u64)(v41 + (u64)m24);
                                                At<u64>(a1, 0x30) = t20;
                                                m47 = m17;
                                                m49 = m18;
                                                m50 = m19;
                                                m51 = m20;
                                                m52 = m21;
                                                m53 = m22;
                                                break;
                                            }
                                        }
                                    }
                                    m55 = m47;
                                    m56 = m49;
                                    m57 = m50;
                                    m58 = m51;
                                    m59 = m52;
                                    m60 = m53;
                                }
                                m73 = m55;
                                m74 = m56;
                                m75 = m57;
                                m76 = m58;
                                m77 = m59;
                                m78 = m60;
                            } else {
                                u32 v42 = (u32)At<u8>(a1, 0x29);
                                At<u32>(frame, 0x0) = 0x0;
                                u32 m72;
                                u64 m64;
                                u64 m65;
                                u64 m66;
                                u64 m67;
                                u64 m68;
                                u64 m69;
                                if (v42 == 0) {
                                    u64 r6 = Fn_CInputStream_Read(a1, (frame + 0x0), 0x4, 0x0);
                                    u32 v43 = At<u32>(frame, 0x0);
                                    u32 v44 = At<u32>(a1, 0x38);
                                    u32 m62;
                                    if (v44 != 0) {
                                        m62 = v43;
                                    } else {
                                        u32 t21 = (u32)__builtin_bswap32(v43);
                                        m62 = t21;
                                    }
                                    m72 = m62;
                                    m64 = r6;
                                    m65 = 0x89390DF2;
                                    m66 = 0x968DFC80;
                                    m67 = (u64)(u32)m20;
                                    m68 = (u64)(u32)m21;
                                    m69 = 0xD96857CD;
                                } else {
                                    u64 v45 = At<u64>(a1, 0x20);
                                    u64 v46 = At<u64>(a1, 0x8);
                                    u64 t22 = (u64)((u8*)v45) + v46;
                                    u32 v47 = At<u32>((void*)t22, 0x0);
                                    At<void*>(a1, 0x8) = (u8*)v46 + 0x4;
                                    u64 v48 = At<u64>(a1, 0x30);
                                    At<void*>(a1, 0x30) = (u8*)v48 + 0x4;
                                    u32 m63;
                                    if (m23 == 0) {
                                        u32 t23 = (u32)__builtin_bswap32(v47);
                                        m63 = t23;
                                    } else {
                                        m63 = v47;
                                    }
                                    m72 = m63;
                                    m64 = m17;
                                    m65 = m18;
                                    m66 = m19;
                                    m67 = m20;
                                    m68 = m21;
                                    m69 = m22;
                                }
                                self->mUnk18 = m72;
                                m73 = m64;
                                m74 = m65;
                                m75 = m66;
                                m76 = m67;
                                m77 = m68;
                                m78 = m69;
                            }
                            m81 = m73;
                            m82 = m74;
                            m83 = m75;
                            m84 = m76;
                            m85 = m77;
                            m86 = m78;
                        }
                        m89 = m81;
                        m90 = m82;
                        m91 = m83;
                        m92 = m84;
                        m93 = m85;
                        m94 = m86;
                    }
                    m163 = m89;
                    m164 = m90;
                    m165 = m91;
                    m166 = m92;
                    m167 = m93;
                    m168 = m94;
                } else {
                    u64 m155;
                    u64 m156;
                    u64 m157;
                    u64 m158;
                    u64 m159;
                    u64 m160;
                    if (m14 == (u32)m22) {
                        u32 v49 = (u32)At<u8>(a1, 0x29);
                        At<u32>(frame, 0x0) = 0x0;
                        u32 m107;
                        u64 m99;
                        u64 m100;
                        u64 m101;
                        u64 m102;
                        u64 m103;
                        u64 m104;
                        if (v49 == 0) {
                            u64 r7 = Fn_CInputStream_Read(a1, (frame + 0x0), 0x4, 0x0);
                            u32 v50 = At<u32>(frame, 0x0);
                            u32 v51 = At<u32>(a1, 0x38);
                            u32 m97;
                            if (v51 != 0) {
                                m97 = v50;
                            } else {
                                u32 t24 = (u32)__builtin_bswap32(v50);
                                m97 = t24;
                            }
                            m107 = m97;
                            m99 = r7;
                            m100 = 0x89390DF2;
                            m101 = 0x968DFC80;
                            m102 = (u64)(u32)m20;
                            m103 = (u64)(u32)m21;
                            m104 = 0xD96857CD;
                        } else {
                            u64 v52 = At<u64>(a1, 0x20);
                            u64 v53 = At<u64>(a1, 0x8);
                            u64 t25 = (u64)((u8*)v52) + v53;
                            u32 v54 = At<u32>((void*)t25, 0x0);
                            At<void*>(a1, 0x8) = (u8*)v53 + 0x4;
                            u64 v55 = At<u64>(a1, 0x30);
                            At<void*>(a1, 0x30) = (u8*)v55 + 0x4;
                            u32 m98;
                            if (m23 == 0) {
                                u32 t26 = (u32)__builtin_bswap32(v54);
                                m98 = t26;
                            } else {
                                m98 = v54;
                            }
                            m107 = m98;
                            m99 = m17;
                            m100 = m18;
                            m101 = m19;
                            m102 = m20;
                            m103 = m21;
                            m104 = m22;
                        }
                        self->mUnk28 = m107;
                        m155 = m99;
                        m156 = m100;
                        m157 = m101;
                        m158 = m102;
                        m159 = m103;
                        m160 = m104;
                    } else {
                        u64 m147;
                        u64 m148;
                        u64 m149;
                        u64 m150;
                        u64 m151;
                        u64 m152;
                        if (m14 == 0xFA4AB6C6u) {
                            u32 v56 = (u32)At<u8>(a1, 0x29);
                            At<u8>(frame, 0x0) = 0x0;
                            u32 m115;
                            u64 m108;
                            u64 m109;
                            u64 m110;
                            u64 m111;
                            u64 m112;
                            u64 m113;
                            if (v56 == 0) {
                                u64 r8 = Fn_CInputStream_Read(a1, (frame + 0x0), 0x1, 0x0);
                                u32 v57 = (u32)At<u8>(frame, 0x0);
                                m115 = v57;
                                m108 = r8;
                                m109 = 0x89390DF2;
                                m110 = 0x968DFC80;
                                m111 = (u64)(u32)m20;
                                m112 = (u64)(u32)m21;
                                m113 = 0xD96857CD;
                            } else {
                                u64 v58 = At<u64>(a1, 0x20);
                                u64 v59 = At<u64>(a1, 0x8);
                                u64 t27 = (u64)((u8*)v58) + v59;
                                u32 v60 = (u32)At<u8>((void*)t27, 0x0);
                                At<void*>(a1, 0x8) = (u8*)v59 + 0x1;
                                u64 v61 = At<u64>(a1, 0x30);
                                At<void*>(a1, 0x30) = (u8*)v61 + 0x1;
                                m115 = v60;
                                m108 = m17;
                                m109 = m18;
                                m110 = m19;
                                m111 = m20;
                                m112 = m21;
                                m113 = m22;
                            }
                            u32 t28 = (u32)((m115 != 0x0u) ? 1 : 0);
                            self->mUnk34 = (u8)t28;
                            m147 = m108;
                            m148 = m109;
                            m149 = m110;
                            m150 = m111;
                            m151 = m112;
                            m152 = m113;
                        } else {
                            u64 m139;
                            u64 m140;
                            u64 m141;
                            u64 m142;
                            u64 m143;
                            u64 m144;
                            if (m14 != 0x3D60B4Fu) {
                                u64 v62 = At<u64>(a1, 0x8);
                                u64 m124;
                                u64 m125;
                                u64 m126;
                                u64 m127;
                                u64 m128;
                                u64 m129;
                                if (m24 == 0) {
                                    u64 v63 = At<u64>(a1, 0x30);
                                    At<u64>(a1, 0x8) = v62;
                                    u64 t29 = (u64)(v63 + (u64)m24);
                                    At<u64>(a1, 0x30) = t29;
                                    m124 = m17;
                                    m125 = m18;
                                    m126 = m19;
                                    m127 = m20;
                                    m128 = m21;
                                    m129 = m22;
                                } else {
                                    u64 v64 = At<u64>(a1, 0x10);
                                    u64 m116;
                                    u64 m118;
                                    u64 m119;
                                    u64 m120;
                                    u64 m121;
                                    u64 m122;
                                    u64 l9 = (u64)m24;
                                    u64 l10 = v62;
                                    for (;;) {
                                        u64 t30 = (u64)(v64 - l10);
                                        u64 t31 = (u64)((l9 < t30) ? l9 : t30);
                                        if (t31 == 0) {
                                            u64 v65 = At<u64>(a1, 0x0);
                                            u64 v66 = At<u64>((void*)v65, 0x20);
                                            u64 r9 = ((u64 (*)(void*, u64))v66)(a1, l9);
                                            if ((((u32)r9 >> 0) & 1) != 0) {
                                                u64 v67 = At<u64>(a1, 0x30);
                                                At<u64>(a1, 0x8) = l10;
                                                u64 t32 = (u64)(v67 + (u64)m24);
                                                At<u64>(a1, 0x30) = t32;
                                                m116 = r9;
                                                m118 = 0x89390DF2;
                                                m119 = 0x968DFC80;
                                                m120 = 0xAED1CA4B;
                                                m121 = 0xB1E9C362;
                                                m122 = 0xD96857CD;
                                                break;
                                            } else {
                                                m116 = r9;
                                                m118 = 0x89390DF2;
                                                m119 = 0x968DFC80;
                                                m120 = 0xAED1CA4B;
                                                m121 = 0xB1E9C362;
                                                m122 = 0xD96857CD;
                                                break;
                                            }
                                        } else {
                                            u64 t33 = (u64)(t31 + l10);
                                            u64 t34 = (u64)(l9 - t31);
                                            if ((u8*)t31 != (u8*)l9) {
                                                u64 nl9 = t34;
                                                u64 nl10 = t33;
                                                l9 = nl9;
                                                l10 = nl10;
                                                continue;
                                            } else {
                                                u64 v68 = At<u64>(a1, 0x30);
                                                At<u64>(a1, 0x8) = t33;
                                                u64 t35 = (u64)(v68 + (u64)m24);
                                                At<u64>(a1, 0x30) = t35;
                                                m116 = m17;
                                                m118 = m18;
                                                m119 = m19;
                                                m120 = m20;
                                                m121 = m21;
                                                m122 = m22;
                                                break;
                                            }
                                        }
                                    }
                                    m124 = m116;
                                    m125 = m118;
                                    m126 = m119;
                                    m127 = m120;
                                    m128 = m121;
                                    m129 = m122;
                                }
                                m139 = m124;
                                m140 = m125;
                                m141 = m126;
                                m142 = m127;
                                m143 = m128;
                                m144 = m129;
                            } else {
                                u32 v69 = (u32)At<u8>(a1, 0x29);
                                At<u8>(frame, 0x0) = 0x0;
                                u32 m138;
                                u64 m131;
                                u64 m132;
                                u64 m133;
                                u64 m134;
                                u64 m135;
                                u64 m136;
                                if (v69 == 0) {
                                    u64 r10 = Fn_CInputStream_Read(a1, (frame + 0x0), 0x1, 0x0);
                                    u32 v70 = (u32)At<u8>(frame, 0x0);
                                    m138 = v70;
                                    m131 = r10;
                                    m132 = 0x89390DF2;
                                    m133 = 0x968DFC80;
                                    m134 = (u64)(u32)m20;
                                    m135 = (u64)(u32)m21;
                                    m136 = 0xD96857CD;
                                } else {
                                    u64 v71 = At<u64>(a1, 0x20);
                                    u64 v72 = At<u64>(a1, 0x8);
                                    u64 t36 = (u64)((u8*)v71) + v72;
                                    u32 v73 = (u32)At<u8>((void*)t36, 0x0);
                                    At<void*>(a1, 0x8) = (u8*)v72 + 0x1;
                                    u64 v74 = At<u64>(a1, 0x30);
                                    At<void*>(a1, 0x30) = (u8*)v74 + 0x1;
                                    m138 = v73;
                                    m131 = m17;
                                    m132 = m18;
                                    m133 = m19;
                                    m134 = m20;
                                    m135 = m21;
                                    m136 = m22;
                                }
                                u32 t37 = (u32)((m138 != 0x0u) ? 1 : 0);
                                self->mUnk33 = (u8)t37;
                                m139 = m131;
                                m140 = m132;
                                m141 = m133;
                                m142 = m134;
                                m143 = m135;
                                m144 = m136;
                            }
                            m147 = m139;
                            m148 = m140;
                            m149 = m141;
                            m150 = m142;
                            m151 = m143;
                            m152 = m144;
                        }
                        m155 = m147;
                        m156 = m148;
                        m157 = m149;
                        m158 = m150;
                        m159 = m151;
                        m160 = m152;
                    }
                    m163 = m155;
                    m164 = m156;
                    m165 = m157;
                    m166 = m158;
                    m167 = m159;
                    m168 = m160;
                }
                m303 = m163;
                m304 = m164;
                m305 = m165;
                m306 = m166;
                m307 = m167;
                m308 = m168;
            } else {
                u64 m295;
                u64 m296;
                u64 m297;
                u64 m298;
                u64 m299;
                u64 m300;
                if ((s32)m14 > (s32)0xAED1CA4Au) {
                    u64 m218;
                    u64 m219;
                    u64 m220;
                    u64 m221;
                    u64 m222;
                    u64 m223;
                    if (m14 == (u32)m20) {
                        u64 r11 = Fn_7100144F8C((frame + 0x0), a1);
                        u64 v75 = At<u64>(frame, 0x0);
                        u64 v76 = At<u64>(frame, 0x8);
                        self->mUnk08 = v75;
                        self->mUnk10 = v76;
                        m218 = r11;
                        m219 = 0x89390DF2;
                        m220 = 0x968DFC80;
                        m221 = (u64)(u32)m20;
                        m222 = (u64)(u32)m21;
                        m223 = 0xD96857CD;
                    } else {
                        u64 m210;
                        u64 m211;
                        u64 m212;
                        u64 m213;
                        u64 m214;
                        u64 m215;
                        if (m14 == (u32)m21) {
                            u32 v77 = (u32)At<u8>(a1, 0x29);
                            At<u8>(frame, 0x0) = 0x0;
                            u32 m178;
                            u64 m171;
                            u64 m172;
                            u64 m173;
                            u64 m174;
                            u64 m175;
                            u64 m176;
                            if (v77 == 0) {
                                u64 r12 = Fn_CInputStream_Read(a1, (frame + 0x0), 0x1, 0x0);
                                u32 v78 = (u32)At<u8>(frame, 0x0);
                                m178 = v78;
                                m171 = r12;
                                m172 = 0x89390DF2;
                                m173 = 0x968DFC80;
                                m174 = (u64)(u32)m20;
                                m175 = (u64)(u32)m21;
                                m176 = 0xD96857CD;
                            } else {
                                u64 v79 = At<u64>(a1, 0x20);
                                u64 v80 = At<u64>(a1, 0x8);
                                u64 t38 = (u64)((u8*)v79) + v80;
                                u32 v81 = (u32)At<u8>((void*)t38, 0x0);
                                At<void*>(a1, 0x8) = (u8*)v80 + 0x1;
                                u64 v82 = At<u64>(a1, 0x30);
                                At<void*>(a1, 0x30) = (u8*)v82 + 0x1;
                                m178 = v81;
                                m171 = m17;
                                m172 = m18;
                                m173 = m19;
                                m174 = m20;
                                m175 = m21;
                                m176 = m22;
                            }
                            u32 t39 = (u32)((m178 != 0x0u) ? 1 : 0);
                            self->mUnk31 = (u8)t39;
                            m210 = m171;
                            m211 = m172;
                            m212 = m173;
                            m213 = m174;
                            m214 = m175;
                            m215 = m176;
                        } else {
                            u64 m202;
                            u64 m203;
                            u64 m204;
                            u64 m205;
                            u64 m206;
                            u64 m207;
                            if (m14 != 0xD70874ADu) {
                                u64 v83 = At<u64>(a1, 0x8);
                                u64 m187;
                                u64 m188;
                                u64 m189;
                                u64 m190;
                                u64 m191;
                                u64 m192;
                                if (m24 == 0) {
                                    u64 v84 = At<u64>(a1, 0x30);
                                    At<u64>(a1, 0x8) = v83;
                                    u64 t40 = (u64)(v84 + (u64)m24);
                                    At<u64>(a1, 0x30) = t40;
                                    m187 = m17;
                                    m188 = m18;
                                    m189 = m19;
                                    m190 = m20;
                                    m191 = m21;
                                    m192 = m22;
                                } else {
                                    u64 v85 = At<u64>(a1, 0x10);
                                    u64 m179;
                                    u64 m181;
                                    u64 m182;
                                    u64 m183;
                                    u64 m184;
                                    u64 m185;
                                    u64 l11 = (u64)m24;
                                    u64 l12 = v83;
                                    for (;;) {
                                        u64 t41 = (u64)(v85 - l12);
                                        u64 t42 = (u64)((l11 < t41) ? l11 : t41);
                                        if (t42 == 0) {
                                            u64 v86 = At<u64>(a1, 0x0);
                                            u64 v87 = At<u64>((void*)v86, 0x20);
                                            u64 r13 = ((u64 (*)(void*, u64))v87)(a1, l11);
                                            if ((((u32)r13 >> 0) & 1) != 0) {
                                                u64 v88 = At<u64>(a1, 0x30);
                                                At<u64>(a1, 0x8) = l12;
                                                u64 t43 = (u64)(v88 + (u64)m24);
                                                At<u64>(a1, 0x30) = t43;
                                                m179 = r13;
                                                m181 = 0x89390DF2;
                                                m182 = 0x968DFC80;
                                                m183 = 0xAED1CA4B;
                                                m184 = 0xB1E9C362;
                                                m185 = 0xD96857CD;
                                                break;
                                            } else {
                                                m179 = r13;
                                                m181 = 0x89390DF2;
                                                m182 = 0x968DFC80;
                                                m183 = 0xAED1CA4B;
                                                m184 = 0xB1E9C362;
                                                m185 = 0xD96857CD;
                                                break;
                                            }
                                        } else {
                                            u64 t44 = (u64)(t42 + l12);
                                            u64 t45 = (u64)(l11 - t42);
                                            if ((u8*)t42 != (u8*)l11) {
                                                u64 nl11 = t45;
                                                u64 nl12 = t44;
                                                l11 = nl11;
                                                l12 = nl12;
                                                continue;
                                            } else {
                                                u64 v89 = At<u64>(a1, 0x30);
                                                At<u64>(a1, 0x8) = t44;
                                                u64 t46 = (u64)(v89 + (u64)m24);
                                                At<u64>(a1, 0x30) = t46;
                                                m179 = m17;
                                                m181 = m18;
                                                m182 = m19;
                                                m183 = m20;
                                                m184 = m21;
                                                m185 = m22;
                                                break;
                                            }
                                        }
                                    }
                                    m187 = m179;
                                    m188 = m181;
                                    m189 = m182;
                                    m190 = m183;
                                    m191 = m184;
                                    m192 = m185;
                                }
                                m202 = m187;
                                m203 = m188;
                                m204 = m189;
                                m205 = m190;
                                m206 = m191;
                                m207 = m192;
                            } else {
                                u32 v90 = (u32)At<u8>(a1, 0x29);
                                At<u8>(frame, 0x0) = 0x0;
                                u32 m201;
                                u64 m194;
                                u64 m195;
                                u64 m196;
                                u64 m197;
                                u64 m198;
                                u64 m199;
                                if (v90 == 0) {
                                    u64 r14 = Fn_CInputStream_Read(a1, (frame + 0x0), 0x1, 0x0);
                                    u32 v91 = (u32)At<u8>(frame, 0x0);
                                    m201 = v91;
                                    m194 = r14;
                                    m195 = 0x89390DF2;
                                    m196 = 0x968DFC80;
                                    m197 = (u64)(u32)m20;
                                    m198 = (u64)(u32)m21;
                                    m199 = 0xD96857CD;
                                } else {
                                    u64 v92 = At<u64>(a1, 0x20);
                                    u64 v93 = At<u64>(a1, 0x8);
                                    u64 t47 = (u64)((u8*)v92) + v93;
                                    u32 v94 = (u32)At<u8>((void*)t47, 0x0);
                                    At<void*>(a1, 0x8) = (u8*)v93 + 0x1;
                                    u64 v95 = At<u64>(a1, 0x30);
                                    At<void*>(a1, 0x30) = (u8*)v95 + 0x1;
                                    m201 = v94;
                                    m194 = m17;
                                    m195 = m18;
                                    m196 = m19;
                                    m197 = m20;
                                    m198 = m21;
                                    m199 = m22;
                                }
                                u32 t48 = (u32)((m201 != 0x0u) ? 1 : 0);
                                self->mUnk30 = (u8)t48;
                                m202 = m194;
                                m203 = m195;
                                m204 = m196;
                                m205 = m197;
                                m206 = m198;
                                m207 = m199;
                            }
                            m210 = m202;
                            m211 = m203;
                            m212 = m204;
                            m213 = m205;
                            m214 = m206;
                            m215 = m207;
                        }
                        m218 = m210;
                        m219 = m211;
                        m220 = m212;
                        m221 = m213;
                        m222 = m214;
                        m223 = m215;
                    }
                    m295 = m218;
                    m296 = m219;
                    m297 = m220;
                    m298 = m221;
                    m299 = m222;
                    m300 = m223;
                } else {
                    u64 m287;
                    u64 m288;
                    u64 m289;
                    u64 m290;
                    u64 m291;
                    u64 m292;
                    if (m14 == (u32)m18) {
                        u32 v96 = (u32)At<u8>(a1, 0x29);
                        At<u32>(frame, 0x0) = 0x0;
                        u32 m236;
                        u64 m228;
                        u64 m229;
                        u64 m230;
                        u64 m231;
                        u64 m232;
                        u64 m233;
                        if (v96 == 0) {
                            u64 r15 = Fn_CInputStream_Read(a1, (frame + 0x0), 0x4, 0x0);
                            u32 v97 = At<u32>(frame, 0x0);
                            u32 v98 = At<u32>(a1, 0x38);
                            u32 m226;
                            if (v98 != 0) {
                                m226 = v97;
                            } else {
                                u32 t49 = (u32)__builtin_bswap32(v97);
                                m226 = t49;
                            }
                            m236 = m226;
                            m228 = r15;
                            m229 = 0x89390DF2;
                            m230 = 0x968DFC80;
                            m231 = (u64)(u32)m20;
                            m232 = (u64)(u32)m21;
                            m233 = 0xD96857CD;
                        } else {
                            u64 v99 = At<u64>(a1, 0x20);
                            u64 v100 = At<u64>(a1, 0x8);
                            u64 t50 = (u64)((u8*)v99) + v100;
                            u32 v101 = At<u32>((void*)t50, 0x0);
                            At<void*>(a1, 0x8) = (u8*)v100 + 0x4;
                            u64 v102 = At<u64>(a1, 0x30);
                            At<void*>(a1, 0x30) = (u8*)v102 + 0x4;
                            u32 m227;
                            if (m23 == 0) {
                                u32 t51 = (u32)__builtin_bswap32(v101);
                                m227 = t51;
                            } else {
                                m227 = v101;
                            }
                            m236 = m227;
                            m228 = m17;
                            m229 = m18;
                            m230 = m19;
                            m231 = m20;
                            m232 = m21;
                            m233 = m22;
                        }
                        self->mUnk1C = m236;
                        m287 = m228;
                        m288 = m229;
                        m289 = m230;
                        m290 = m231;
                        m291 = m232;
                        m292 = m233;
                    } else {
                        u64 m279;
                        u64 m280;
                        u64 m281;
                        u64 m282;
                        u64 m283;
                        u64 m284;
                        if (m14 == (u32)m19) {
                            u32 v103 = (u32)At<u8>(a1, 0x29);
                            At<u32>(frame, 0x0) = 0x0;
                            u32 m247;
                            u64 m239;
                            u64 m240;
                            u64 m241;
                            u64 m242;
                            u64 m243;
                            u64 m244;
                            if (v103 == 0) {
                                u64 r16 = Fn_CInputStream_Read(a1, (frame + 0x0), 0x4, 0x0);
                                u32 v104 = At<u32>(frame, 0x0);
                                u32 v105 = At<u32>(a1, 0x38);
                                u32 m237;
                                if (v105 != 0) {
                                    m237 = v104;
                                } else {
                                    u32 t52 = (u32)__builtin_bswap32(v104);
                                    m237 = t52;
                                }
                                m247 = m237;
                                m239 = r16;
                                m240 = 0x89390DF2;
                                m241 = 0x968DFC80;
                                m242 = (u64)(u32)m20;
                                m243 = (u64)(u32)m21;
                                m244 = 0xD96857CD;
                            } else {
                                u64 v106 = At<u64>(a1, 0x20);
                                u64 v107 = At<u64>(a1, 0x8);
                                u64 t53 = (u64)((u8*)v106) + v107;
                                u32 v108 = At<u32>((void*)t53, 0x0);
                                At<void*>(a1, 0x8) = (u8*)v107 + 0x4;
                                u64 v109 = At<u64>(a1, 0x30);
                                At<void*>(a1, 0x30) = (u8*)v109 + 0x4;
                                u32 m238;
                                if (m23 == 0) {
                                    u32 t54 = (u32)__builtin_bswap32(v108);
                                    m238 = t54;
                                } else {
                                    m238 = v108;
                                }
                                m247 = m238;
                                m239 = m17;
                                m240 = m18;
                                m241 = m19;
                                m242 = m20;
                                m243 = m21;
                                m244 = m22;
                            }
                            self->mUnk2C = m247;
                            m279 = m239;
                            m280 = m240;
                            m281 = m241;
                            m282 = m242;
                            m283 = m243;
                            m284 = m244;
                        } else {
                            u64 m271;
                            u64 m272;
                            u64 m273;
                            u64 m274;
                            u64 m275;
                            u64 m276;
                            if (m14 != 0xA4C93CE3u) {
                                u64 v110 = At<u64>(a1, 0x8);
                                u64 m256;
                                u64 m257;
                                u64 m258;
                                u64 m259;
                                u64 m260;
                                u64 m261;
                                if (m24 == 0) {
                                    u64 v111 = At<u64>(a1, 0x30);
                                    At<u64>(a1, 0x8) = v110;
                                    u64 t55 = (u64)(v111 + (u64)m24);
                                    At<u64>(a1, 0x30) = t55;
                                    m256 = m17;
                                    m257 = m18;
                                    m258 = m19;
                                    m259 = m20;
                                    m260 = m21;
                                    m261 = m22;
                                } else {
                                    u64 v112 = At<u64>(a1, 0x10);
                                    u64 m248;
                                    u64 m250;
                                    u64 m251;
                                    u64 m252;
                                    u64 m253;
                                    u64 m254;
                                    u64 l13 = (u64)m24;
                                    u64 l14 = v110;
                                    for (;;) {
                                        u64 t56 = (u64)(v112 - l14);
                                        u64 t57 = (u64)((l13 < t56) ? l13 : t56);
                                        if (t57 == 0) {
                                            u64 v113 = At<u64>(a1, 0x0);
                                            u64 v114 = At<u64>((void*)v113, 0x20);
                                            u64 r17 = ((u64 (*)(void*, u64))v114)(a1, l13);
                                            if ((((u32)r17 >> 0) & 1) != 0) {
                                                u64 v115 = At<u64>(a1, 0x30);
                                                At<u64>(a1, 0x8) = l14;
                                                u64 t58 = (u64)(v115 + (u64)m24);
                                                At<u64>(a1, 0x30) = t58;
                                                m248 = r17;
                                                m250 = 0x89390DF2;
                                                m251 = 0x968DFC80;
                                                m252 = 0xAED1CA4B;
                                                m253 = 0xB1E9C362;
                                                m254 = 0xD96857CD;
                                                break;
                                            } else {
                                                m248 = r17;
                                                m250 = 0x89390DF2;
                                                m251 = 0x968DFC80;
                                                m252 = 0xAED1CA4B;
                                                m253 = 0xB1E9C362;
                                                m254 = 0xD96857CD;
                                                break;
                                            }
                                        } else {
                                            u64 t59 = (u64)(t57 + l14);
                                            u64 t60 = (u64)(l13 - t57);
                                            if ((u8*)l13 != (u8*)t57) {
                                                u64 nl13 = t60;
                                                u64 nl14 = t59;
                                                l13 = nl13;
                                                l14 = nl14;
                                                continue;
                                            } else {
                                                u64 v116 = At<u64>(a1, 0x30);
                                                At<u64>(a1, 0x8) = t59;
                                                u64 t61 = (u64)(v116 + (u64)m24);
                                                At<u64>(a1, 0x30) = t61;
                                                m248 = m17;
                                                m250 = m18;
                                                m251 = m19;
                                                m252 = m20;
                                                m253 = m21;
                                                m254 = m22;
                                                break;
                                            }
                                        }
                                    }
                                    m256 = m248;
                                    m257 = m250;
                                    m258 = m251;
                                    m259 = m252;
                                    m260 = m253;
                                    m261 = m254;
                                }
                                m271 = m256;
                                m272 = m257;
                                m273 = m258;
                                m274 = m259;
                                m275 = m260;
                                m276 = m261;
                            } else {
                                u32 v117 = (u32)At<u8>(a1, 0x29);
                                At<u8>(frame, 0x0) = 0x0;
                                u32 m270;
                                u64 m263;
                                u64 m264;
                                u64 m265;
                                u64 m266;
                                u64 m267;
                                u64 m268;
                                if (v117 == 0) {
                                    u64 r18 = Fn_CInputStream_Read(a1, (frame + 0x0), 0x1, 0x0);
                                    u32 v118 = (u32)At<u8>(frame, 0x0);
                                    m270 = v118;
                                    m263 = r18;
                                    m264 = 0x89390DF2;
                                    m265 = 0x968DFC80;
                                    m266 = (u64)(u32)m20;
                                    m267 = (u64)(u32)m21;
                                    m268 = 0xD96857CD;
                                } else {
                                    u64 v119 = At<u64>(a1, 0x20);
                                    u64 v120 = At<u64>(a1, 0x8);
                                    u64 t62 = (u64)((u8*)v119) + v120;
                                    u32 v121 = (u32)At<u8>((void*)t62, 0x0);
                                    At<void*>(a1, 0x8) = (u8*)v120 + 0x1;
                                    u64 v122 = At<u64>(a1, 0x30);
                                    At<void*>(a1, 0x30) = (u8*)v122 + 0x1;
                                    m270 = v121;
                                    m263 = m17;
                                    m264 = m18;
                                    m265 = m19;
                                    m266 = m20;
                                    m267 = m21;
                                    m268 = m22;
                                }
                                u32 t63 = (u32)((m270 != 0x0u) ? 1 : 0);
                                self->mUnk32 = (u8)t63;
                                m271 = m263;
                                m272 = m264;
                                m273 = m265;
                                m274 = m266;
                                m275 = m267;
                                m276 = m268;
                            }
                            m279 = m271;
                            m280 = m272;
                            m281 = m273;
                            m282 = m274;
                            m283 = m275;
                            m284 = m276;
                        }
                        m287 = m279;
                        m288 = m280;
                        m289 = m281;
                        m290 = m282;
                        m291 = m283;
                        m292 = m284;
                    }
                    m295 = m287;
                    m296 = m288;
                    m297 = m289;
                    m298 = m290;
                    m299 = m291;
                    m300 = m292;
                }
                m303 = m295;
                m304 = m296;
                m305 = m297;
                m306 = m298;
                m307 = m299;
                m308 = m300;
            }
            u32 t64 = (u32)((u32)l6 + 0x1u);
            if (t64 != t2) {
                u64 nl0 = m303;
                u64 nl1 = m304;
                u64 nl2 = m305;
                u64 nl3 = m306;
                u64 nl4 = m307;
                u64 nl5 = m308;
                u64 nl6 = (u64)t64;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                l4 = nl4;
                l5 = nl5;
                l6 = nl6;
                continue;
            } else {
                m311 = m303;
                break;
            }
        }
        m320 = m311;
    }
    return m320;
}
