// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013D53E8[] __asm__("g_71013D53E8");
u64 Fn_7100144F8C(void*, void*) __asm__("Fn_7100144F8C");
Pair2 Fn_71006B6610(void*, void*, u64, u64) __asm__("Fn_71006B6610");
u64 Fn_71011D8700(void*) __asm__("Fn_71011D8700");
u64 Fn_CInputStream_Read(void*, void*, u64, u64) __asm__("_ZN12CInputStream4ReadEPvmi");
Pair2 Fn_PropsCA1B80_Load(u64, void*, u64) __asm__("_ZN11PropsCA1B804LoadER12CInputStreamRK14LooseDataScope");
u64 Fn_ReadProps11D84FC(u64, void*, u64) __asm__("_Z16ReadProps11D84FCP12Props11D84FCR12CInputStreamRK14LooseDataScope");
u64 Fn_ReadVector3(void*, void*) __asm__("_Z11ReadVector3P10StreamVec3P12CInputStream");
void Fn_ReserveArenaItems6B6798(void*, u64) __asm__("_Z23ReserveArenaItems6B6798P20ArenaItemArray6B6798m");

struct Obj833574 {
    u8 mPad0[0x10];
    u32 mUnk10;  // 0x10
    u32 mUnk14;  // 0x14
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
    f32 mUnk38;  // 0x38
    u8 mPad3C[0x8];
    f32 mUnk44;  // 0x44
    u64 mUnk48;  // 0x48
    f32 mUnk50;  // 0x50
    u8 mPad54[0x3C];
    u64 mUnk90;  // 0x90
    f32 mUnk98;  // 0x98
    u32 mUnk9C;  // 0x9C
    u32 mUnkA0;  // 0xA0
    u32 mUnkA4;  // 0xA4
    u32 mUnkA8;  // 0xA8
    u32 mUnkAC;  // 0xAC
    u32 mUnkB0;  // 0xB0
    u32 mUnkB4;  // 0xB4
    u32 mUnkB8;  // 0xB8
    u32 mUnkBC;  // 0xBC
    u8 mUnkC0;  // 0xC0
    u8 mUnkC1;  // 0xC1
    u8 mUnkC2;  // 0xC2
    u8 mUnkC3;  // 0xC3
    u8 mUnkC4;  // 0xC4
    u8 mUnkC5;  // 0xC5
    u8 mUnkC6;  // 0xC6
    u8 mUnkC7;  // 0xC7
    u8 mUnkC8;  // 0xC8
    u8 mUnkC9;  // 0xC9
    u8 mUnkCA;  // 0xCA
};

u64 Fn_7100833574(Obj833574* self, u8* a1, u64 a2) __asm__("Fn_7100833574");

// 0x7100833574
u64 Fn_7100833574(Obj833574* self, u8* a1, u64 a2) {
    alignas(16) u8 frame[0x80];
    u32 v0 = (u32)At<u8>(a1, 0x29);
    At<u16>(frame, 0x10) = 0x0;
    u32 m6;
    u64 m4;
    if (v0 == 0) {
        u64 r0 = Fn_CInputStream_Read(a1, (frame + 0x10), 0x2, 0x0);  // cold
        u32 v1 = (u32)At<u16>(frame, 0x10);  // cold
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
    u64 m229;
    if (t2 == 0) {
        m229 = m4;
    } else {
        At<void*>(frame, 0x8) = (u8*)self + 0x54;
        u64 m226;
        u64 l0 = m4;
        u64 l1 = 0x0;
        for (;;) {
            u32 v7 = (u32)At<u8>(a1, 0x29);
            At<u32>(frame, 0x10) = 0x0;
            u32 m8;
            u64 m7;
            if (v7 == 0) {
                u64 r1 = Fn_CInputStream_Read(a1, (frame + 0x10), 0x4, 0x0);
                u32 v8 = At<u32>(frame, 0x10);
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
            At<u16>(frame, 0x10) = 0x0;
            u32 m14;
            u32 m13;
            u64 m12;
            if (v14 == 0) {
                u64 r2 = Fn_CInputStream_Read(a1, (frame + 0x10), 0x2, 0x0);
                u32 v15 = (u32)At<u16>(frame, 0x10);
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
            u64 m224;
            if ((s32)m9 <= (s32)0xDB030317u) {
                u64 m107;
                if ((s32)m9 <= (s32)0xB68FDB8Cu) {
                    u64 m43;
                    if ((s32)m9 > (s32)0xA9785D5Au) {
                        u64 m26;
                        if (m9 == 0xA9785D5Bu) {
                            u64 r3 = Fn_ReadVector3((frame + 0x10), a1);
                            f32 v21 = At<f32>(frame, 0x18);
                            self->mUnk38 = v21;
                            u64 v22 = At<u64>(frame, 0x10);
                            self->mUnk30 = v22;
                            m26 = r3;
                        } else {
                            u64 m24;
                            if (m9 == 0xACB838A6u) {
                                u64 r4 = Fn_ReadVector3((frame + 0x10), a1);
                                f32 v23 = At<f32>(frame, 0x18);
                                self->mUnk50 = v23;
                                u64 v24 = At<u64>(frame, 0x10);
                                self->mUnk48 = v24;
                                m24 = r4;
                            } else {
                                u64 m22;
                                if (m9 != 0xB00114F7u) {
                                    u64 v25 = At<u64>(a1, 0x8);
                                    u64 m18;
                                    if (m14 == 0) {
                                        u64 v26 = At<u64>(a1, 0x30);
                                        At<u64>(a1, 0x8) = v25;
                                        u64 t8 = (u64)(v26 + (u64)m14);
                                        At<u64>(a1, 0x30) = t8;
                                        m18 = m12;
                                    } else {
                                        u64 v27 = At<u64>(a1, 0x10);
                                        u64 m15;
                                        u64 l2 = (u64)m14;
                                        u64 l3 = v25;
                                        for (;;) {
                                            u64 t9 = (u64)(v27 - l3);
                                            u64 t10 = (u64)((l2 < t9) ? l2 : t9);
                                            if (t10 == 0) {
                                                u64 v28 = At<u64>(a1, 0x0);
                                                u64 v29 = At<u64>((void*)v28, 0x20);
                                                u64 r5 = ((u64 (*)(void*, u64))v29)(a1, l2);
                                                if ((((u32)r5 >> 0) & 1) != 0) {
                                                    u64 v30 = At<u64>(a1, 0x30);
                                                    At<u64>(a1, 0x8) = l3;
                                                    u64 t11 = (u64)(v30 + (u64)m14);
                                                    At<u64>(a1, 0x30) = t11;
                                                    m15 = r5;
                                                    break;
                                                } else {
                                                    m15 = r5;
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
                                                    u64 v31 = At<u64>(a1, 0x30);
                                                    At<u64>(a1, 0x8) = t12;
                                                    u64 t14 = (u64)(v31 + (u64)m14);
                                                    At<u64>(a1, 0x30) = t14;
                                                    m15 = m12;
                                                    break;
                                                }
                                            }
                                        }
                                        m18 = m15;
                                    }
                                    m22 = m18;
                                } else {
                                    u32 v32 = (u32)At<u8>(a1, 0x29);
                                    At<u8>(frame, 0x10) = 0x0;
                                    u32 m21;
                                    u64 m20;
                                    if (v32 == 0) {
                                        u64 r6 = Fn_CInputStream_Read(a1, (frame + 0x10), 0x1, 0x0);
                                        u32 v33 = (u32)At<u8>(frame, 0x10);
                                        m21 = v33;
                                        m20 = r6;
                                    } else {
                                        u64 v34 = At<u64>(a1, 0x20);
                                        u64 v35 = At<u64>(a1, 0x8);
                                        u64 t15 = (u64)((u8*)v34) + v35;
                                        u32 v36 = (u32)At<u8>((void*)t15, 0x0);
                                        At<void*>(a1, 0x8) = (u8*)v35 + 0x1;
                                        u64 v37 = At<u64>(a1, 0x30);
                                        At<void*>(a1, 0x30) = (u8*)v37 + 0x1;
                                        m21 = v36;
                                        m20 = m12;
                                    }
                                    u32 t16 = (u32)((m21 != 0x0u) ? 1 : 0);
                                    self->mUnkC3 = (u8)t16;
                                    m22 = m20;
                                }
                                m24 = m22;
                            }
                            m26 = m24;
                        }
                        m43 = m26;
                    } else {
                        u64 m41;
                        if (m9 == 0x960905E6u) {
                            u32 v38 = (u32)At<u8>(a1, 0x29);
                            At<u8>(frame, 0x10) = 0x0;
                            u32 m29;
                            u64 m28;
                            if (v38 == 0) {
                                u64 r7 = Fn_CInputStream_Read(a1, (frame + 0x10), 0x1, 0x0);
                                u32 v39 = (u32)At<u8>(frame, 0x10);
                                m29 = v39;
                                m28 = r7;
                            } else {
                                u64 v40 = At<u64>(a1, 0x20);
                                u64 v41 = At<u64>(a1, 0x8);
                                u64 t17 = (u64)((u8*)v40) + v41;
                                u32 v42 = (u32)At<u8>((void*)t17, 0x0);
                                At<void*>(a1, 0x8) = (u8*)v41 + 0x1;
                                u64 v43 = At<u64>(a1, 0x30);
                                At<void*>(a1, 0x30) = (u8*)v43 + 0x1;
                                m29 = v42;
                                m28 = m12;
                            }
                            u32 t18 = (u32)((m29 != 0x0u) ? 1 : 0);
                            self->mUnkC6 = (u8)t18;
                            m41 = m28;
                        } else {
                            u64 m39;
                            if (m9 == 0x9B687F8Bu) {
                                u32 v44 = (u32)At<u8>(a1, 0x29);
                                At<u8>(frame, 0x10) = 0x0;
                                u32 m31;
                                u64 m30;
                                if (v44 == 0) {
                                    u64 r8 = Fn_CInputStream_Read(a1, (frame + 0x10), 0x1, 0x0);
                                    u32 v45 = (u32)At<u8>(frame, 0x10);
                                    m31 = v45;
                                    m30 = r8;
                                } else {
                                    u64 v46 = At<u64>(a1, 0x20);
                                    u64 v47 = At<u64>(a1, 0x8);
                                    u64 t19 = (u64)((u8*)v46) + v47;
                                    u32 v48 = (u32)At<u8>((void*)t19, 0x0);
                                    At<void*>(a1, 0x8) = (u8*)v47 + 0x1;
                                    u64 v49 = At<u64>(a1, 0x30);
                                    At<void*>(a1, 0x30) = (u8*)v49 + 0x1;
                                    m31 = v48;
                                    m30 = m12;
                                }
                                u32 t20 = (u32)((m31 != 0x0u) ? 1 : 0);
                                self->mUnkC5 = (u8)t20;
                                m39 = m30;
                            } else {
                                u64 m37;
                                if (m9 != 0x9D8442DCu) {
                                    u64 v50 = At<u64>(a1, 0x8);
                                    u64 m35;
                                    if (m14 == 0) {
                                        u64 v51 = At<u64>(a1, 0x30);
                                        At<u64>(a1, 0x8) = v50;
                                        u64 t21 = (u64)(v51 + (u64)m14);
                                        At<u64>(a1, 0x30) = t21;
                                        m35 = m12;
                                    } else {
                                        u64 v52 = At<u64>(a1, 0x10);
                                        u64 m32;
                                        u64 l4 = (u64)m14;
                                        u64 l5 = v50;
                                        for (;;) {
                                            u64 t22 = (u64)(v52 - l5);
                                            u64 t23 = (u64)((l4 < t22) ? l4 : t22);
                                            if (t23 == 0) {
                                                u64 v53 = At<u64>(a1, 0x0);
                                                u64 v54 = At<u64>((void*)v53, 0x20);
                                                u64 r9 = ((u64 (*)(void*, u64))v54)(a1, l4);
                                                if ((((u32)r9 >> 0) & 1) != 0) {
                                                    u64 v55 = At<u64>(a1, 0x30);
                                                    At<u64>(a1, 0x8) = l5;
                                                    u64 t24 = (u64)(v55 + (u64)m14);
                                                    At<u64>(a1, 0x30) = t24;
                                                    m32 = r9;
                                                    break;
                                                } else {
                                                    m32 = r9;
                                                    break;
                                                }
                                            } else {
                                                u64 t25 = (u64)(t23 + l5);
                                                u64 t26 = (u64)(l4 - t23);
                                                if (l4 != t23) {
                                                    u64 nl4 = t26;
                                                    u64 nl5 = t25;
                                                    l4 = nl4;
                                                    l5 = nl5;
                                                    continue;
                                                } else {
                                                    u64 v56 = At<u64>(a1, 0x30);
                                                    At<u64>(a1, 0x8) = t25;
                                                    u64 t27 = (u64)(v56 + (u64)m14);
                                                    At<u64>(a1, 0x30) = t27;
                                                    m32 = m12;
                                                    break;
                                                }
                                            }
                                        }
                                        m35 = m32;
                                    }
                                    m37 = m35;
                                } else {
                                    u64 r10 = Fn_7100144F8C((frame + 0x10), a1);
                                    u64 v57 = At<u64>(frame, 0x10);
                                    u64 v58 = At<u64>(frame, 0x18);
                                    self->mUnk20 = v57;
                                    self->mUnk28 = v58;
                                    m37 = r10;
                                }
                                m39 = m37;
                            }
                            m41 = m39;
                        }
                        m43 = m41;
                    }
                    m107 = m43;
                } else {
                    u64 m105;
                    if ((s32)m9 <= (s32)0xC588FA9Au) {
                        u64 m66;
                        if (m9 == 0xB68FDB8Du) {
                            u32 v59 = (u32)At<u8>(a1, 0x29);
                            At<u32>(frame, 0x10) = 0x0;
                            u32 m49;
                            u64 m47;
                            if (v59 == 0) {
                                u64 r11 = Fn_CInputStream_Read(a1, (frame + 0x10), 0x4, 0x0);
                                u32 v60 = At<u32>(frame, 0x10);
                                u32 v61 = At<u32>(a1, 0x38);
                                u32 m45;
                                if (v61 != 0) {
                                    m45 = v60;
                                } else {
                                    u32 t28 = (u32)__builtin_bswap32(v60);
                                    m45 = t28;
                                }
                                m49 = m45;
                                m47 = r11;
                            } else {
                                u64 v62 = At<u64>(a1, 0x20);
                                u64 v63 = At<u64>(a1, 0x8);
                                u64 t29 = (u64)((u8*)v62) + v63;
                                u32 v64 = At<u32>((void*)t29, 0x0);
                                At<void*>(a1, 0x8) = (u8*)v63 + 0x4;
                                u64 v65 = At<u64>(a1, 0x30);
                                At<void*>(a1, 0x30) = (u8*)v65 + 0x4;
                                u32 m46;
                                if (m13 == 0) {
                                    u32 t30 = (u32)__builtin_bswap32(v64);
                                    m46 = t30;
                                } else {
                                    m46 = v64;
                                }
                                m49 = m46;
                                m47 = m12;
                            }
                            self->mUnk9C = m49;
                            m66 = m47;
                        } else {
                            u64 m64;
                            if (m9 == 0xBD085126u) {
                                u32 v66 = (u32)At<u8>(a1, 0x29);
                                At<u32>(frame, 0x10) = 0x0;
                                u32 m54;
                                u64 m52;
                                if (v66 == 0) {
                                    u64 r12 = Fn_CInputStream_Read(a1, (frame + 0x10), 0x4, 0x0);
                                    u32 v67 = At<u32>(frame, 0x10);
                                    u32 v68 = At<u32>(a1, 0x38);
                                    u32 m50;
                                    if (v68 != 0) {
                                        m50 = v67;
                                    } else {
                                        u32 t31 = (u32)__builtin_bswap32(v67);
                                        m50 = t31;
                                    }
                                    m54 = m50;
                                    m52 = r12;
                                } else {
                                    u64 v69 = At<u64>(a1, 0x20);
                                    u64 v70 = At<u64>(a1, 0x8);
                                    u64 t32 = (u64)((u8*)v69) + v70;
                                    u32 v71 = At<u32>((void*)t32, 0x0);
                                    At<void*>(a1, 0x8) = (u8*)v70 + 0x4;
                                    u64 v72 = At<u64>(a1, 0x30);
                                    At<void*>(a1, 0x30) = (u8*)v72 + 0x4;
                                    u32 m51;
                                    if (m13 == 0) {
                                        u32 t33 = (u32)__builtin_bswap32(v71);
                                        m51 = t33;
                                    } else {
                                        m51 = v71;
                                    }
                                    m54 = m51;
                                    m52 = m12;
                                }
                                self->mUnkA4 = m54;
                                m64 = m52;
                            } else {
                                u64 m62;
                                if (m9 != 0xC0F413C2u) {
                                    u64 v73 = At<u64>(a1, 0x8);
                                    u64 m58;
                                    if (m14 == 0) {
                                        u64 v74 = At<u64>(a1, 0x30);
                                        At<u64>(a1, 0x8) = v73;
                                        u64 t34 = (u64)(v74 + (u64)m14);
                                        At<u64>(a1, 0x30) = t34;
                                        m58 = m12;
                                    } else {
                                        u64 v75 = At<u64>(a1, 0x10);
                                        u64 m55;
                                        u64 l6 = (u64)m14;
                                        u64 l7 = v73;
                                        for (;;) {
                                            u64 t35 = (u64)(v75 - l7);
                                            u64 t36 = (u64)((l6 < t35) ? l6 : t35);
                                            if (t36 == 0) {
                                                u64 v76 = At<u64>(a1, 0x0);
                                                u64 v77 = At<u64>((void*)v76, 0x20);
                                                u64 r13 = ((u64 (*)(void*, u64))v77)(a1, l6);
                                                if ((((u32)r13 >> 0) & 1) != 0) {
                                                    u64 v78 = At<u64>(a1, 0x30);
                                                    At<u64>(a1, 0x8) = l7;
                                                    u64 t37 = (u64)(v78 + (u64)m14);
                                                    At<u64>(a1, 0x30) = t37;
                                                    m55 = r13;
                                                    break;
                                                } else {
                                                    m55 = r13;
                                                    break;
                                                }
                                            } else {
                                                u64 t38 = (u64)(t36 + l7);
                                                u64 t39 = (u64)(l6 - t36);
                                                if (l6 != t36) {
                                                    u64 nl6 = t39;
                                                    u64 nl7 = t38;
                                                    l6 = nl6;
                                                    l7 = nl7;
                                                    continue;
                                                } else {
                                                    u64 v79 = At<u64>(a1, 0x30);
                                                    At<u64>(a1, 0x8) = t38;
                                                    u64 t40 = (u64)(v79 + (u64)m14);
                                                    At<u64>(a1, 0x30) = t40;
                                                    m55 = m12;
                                                    break;
                                                }
                                            }
                                        }
                                        m58 = m55;
                                    }
                                    m62 = m58;
                                } else {
                                    u32 v80 = (u32)At<u8>(a1, 0x29);
                                    At<u8>(frame, 0x10) = 0x0;
                                    u32 m61;
                                    u64 m60;
                                    if (v80 == 0) {
                                        u64 r14 = Fn_CInputStream_Read(a1, (frame + 0x10), 0x1, 0x0);
                                        u32 v81 = (u32)At<u8>(frame, 0x10);
                                        m61 = v81;
                                        m60 = r14;
                                    } else {
                                        u64 v82 = At<u64>(a1, 0x20);
                                        u64 v83 = At<u64>(a1, 0x8);
                                        u64 t41 = (u64)((u8*)v82) + v83;
                                        u32 v84 = (u32)At<u8>((void*)t41, 0x0);
                                        At<void*>(a1, 0x8) = (u8*)v83 + 0x1;
                                        u64 v85 = At<u64>(a1, 0x30);
                                        At<void*>(a1, 0x30) = (u8*)v85 + 0x1;
                                        m61 = v84;
                                        m60 = m12;
                                    }
                                    u32 t42 = (u32)((m61 != 0x0u) ? 1 : 0);
                                    self->mUnkC7 = (u8)t42;
                                    m62 = m60;
                                }
                                m64 = m62;
                            }
                            m66 = m64;
                        }
                        m105 = m66;
                    } else {
                        u64 m103;
                        if ((s32)m9 > (s32)0xD416C65Cu) {
                            u64 m90;
                            if (m9 == 0xD416C65Du) {
                                u32 v86 = (u32)At<u8>(a1, 0x29);
                                At<u8>(frame, 0x10) = 0x0;
                                u32 m69;
                                u64 m68;
                                if (v86 == 0) {
                                    u64 r15 = Fn_CInputStream_Read(a1, (frame + 0x10), 0x1, 0x0);
                                    u32 v87 = (u32)At<u8>(frame, 0x10);
                                    m69 = v87;
                                    m68 = r15;
                                } else {
                                    u64 v88 = At<u64>(a1, 0x20);
                                    u64 v89 = At<u64>(a1, 0x8);
                                    u64 t43 = (u64)((u8*)v88) + v89;
                                    u32 v90 = (u32)At<u8>((void*)t43, 0x0);
                                    At<void*>(a1, 0x8) = (u8*)v89 + 0x1;
                                    u64 v91 = At<u64>(a1, 0x30);
                                    At<void*>(a1, 0x30) = (u8*)v91 + 0x1;
                                    m69 = v90;
                                    m68 = m12;
                                }
                                u32 t44 = (u32)((m69 != 0x0u) ? 1 : 0);
                                self->mUnkC0 = (u8)t44;
                                m90 = m68;
                            } else {
                                u64 m88;
                                if (m9 != 0xD78CAB39u) {
                                    u64 v92 = At<u64>(a1, 0x8);
                                    u64 m73;
                                    if (m14 == 0) {
                                        u64 v93 = At<u64>(a1, 0x30);
                                        At<u64>(a1, 0x8) = v92;
                                        u64 t45 = (u64)(v93 + (u64)m14);
                                        At<u64>(a1, 0x30) = t45;
                                        m73 = m12;
                                    } else {
                                        u64 v94 = At<u64>(a1, 0x10);
                                        u64 m70;
                                        u64 l8 = (u64)m14;
                                        u64 l9 = v92;
                                        for (;;) {
                                            u64 t46 = (u64)(v94 - l9);
                                            u64 t47 = (u64)((l8 < t46) ? l8 : t46);
                                            if (t47 == 0) {
                                                u64 v95 = At<u64>(a1, 0x0);
                                                u64 v96 = At<u64>((void*)v95, 0x20);
                                                u64 r16 = ((u64 (*)(void*, u64))v96)(a1, l8);
                                                if ((((u32)r16 >> 0) & 1) != 0) {
                                                    u64 v97 = At<u64>(a1, 0x30);
                                                    At<u64>(a1, 0x8) = l9;
                                                    u64 t48 = (u64)(v97 + (u64)m14);
                                                    At<u64>(a1, 0x30) = t48;
                                                    m70 = r16;
                                                    break;
                                                } else {
                                                    m70 = r16;
                                                    break;
                                                }
                                            } else {
                                                u64 t49 = (u64)(t47 + l9);
                                                u64 t50 = (u64)(l8 - t47);
                                                if (l8 != t47) {
                                                    u64 nl8 = t50;
                                                    u64 nl9 = t49;
                                                    l8 = nl8;
                                                    l9 = nl9;
                                                    continue;
                                                } else {
                                                    u64 v98 = At<u64>(a1, 0x30);
                                                    At<u64>(a1, 0x8) = t49;
                                                    u64 t51 = (u64)(v98 + (u64)m14);
                                                    At<u64>(a1, 0x30) = t51;
                                                    m70 = m12;
                                                    break;
                                                }
                                            }
                                        }
                                        m73 = m70;
                                    }
                                    m88 = m73;
                                } else {
                                    u32 v99 = (u32)At<u8>(a1, 0x29);
                                    At<u32>(frame, 0x10) = 0x0;
                                    u32 m76;
                                    u32 m77;
                                    u64 m75;
                                    if (v99 == 0) {
                                        u64 r17 = Fn_CInputStream_Read(a1, (frame + 0x10), 0x4, 0x0);
                                        u32 v100 = At<u32>(frame, 0x10);
                                        u32 v101 = At<u32>(a1, 0x38);
                                        m76 = v101;
                                        m77 = v100;
                                        m75 = r17;
                                    } else {
                                        u64 v102 = At<u64>(a1, 0x20);
                                        u64 v103 = At<u64>(a1, 0x8);
                                        u64 t52 = (u64)((u8*)v102) + v103;
                                        u32 v104 = At<u32>((void*)t52, 0x0);
                                        At<void*>(a1, 0x8) = (u8*)v103 + 0x4;
                                        u64 v105 = At<u64>(a1, 0x30);
                                        At<void*>(a1, 0x30) = (u8*)v105 + 0x4;
                                        m76 = m13;
                                        m77 = v104;
                                        m75 = m12;
                                    }
                                    u32 m78;
                                    if (m76 == 0) {
                                        u32 t53 = (u32)__builtin_bswap32(m77);
                                        m78 = t53;
                                    } else {
                                        m78 = m77;
                                    }
                                    u64 m84;
                                    u64 l10 = 0x2;
                                    u64 l11 = (u64)(u64)G_71013D53E8;
                                    for (;;) {
                                        u64 t54 = (u64)(l10 >> 1);
                                        u64 t55 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l10 >> 1));
                                        u64 t56 = (u64)(l10 + t55);
                                        u64 t57 = (u64)(l11 + (t54 << 3));
                                        u32 v106 = At<u32>((void*)t57, 0x0);
                                        u64 t58 = (u64)((v106 < m78) ? t56 : t54);
                                        u64 t59 = (u64)((v106 < m78) ? (u64)((u64)t57 + 0x8) : l11);
                                        if ((s64)t58 > (s64)0x0ull) {
                                            u64 nl10 = t58;
                                            u64 nl11 = t59;
                                            l10 = nl10;
                                            l11 = nl11;
                                            continue;
                                        } else {
                                            m84 = t59;
                                            break;
                                        }
                                    }
                                    u32 m87;
                                    if (m84 == (u64)(u64)(G_71013D53E8 + 0x10)) {
                                        m87 = 0x0;
                                    } else {
                                        u32 v107 = At<u32>((void*)m84, 0x0);
                                        u32 m85;
                                        if (v107 > m78) {
                                            m85 = 0x0;
                                        } else {
                                            u32 v108 = At<u32>((void*)m84, 0x4);
                                            m85 = v108;
                                        }
                                        m87 = m85;
                                    }
                                    self->mUnkB4 = m87;
                                    m88 = m75;
                                }
                                m90 = m88;
                            }
                            m103 = m90;
                        } else {
                            u64 m101;
                            if (m9 == 0xC588FA9Bu) {
                                u32 v109 = (u32)At<u8>(a1, 0x29);
                                At<u8>(frame, 0x10) = 0x0;
                                u32 m93;
                                u64 m92;
                                if (v109 == 0) {
                                    u64 r18 = Fn_CInputStream_Read(a1, (frame + 0x10), 0x1, 0x0);
                                    u32 v110 = (u32)At<u8>(frame, 0x10);
                                    m93 = v110;
                                    m92 = r18;
                                } else {
                                    u64 v111 = At<u64>(a1, 0x20);
                                    u64 v112 = At<u64>(a1, 0x8);
                                    u64 t60 = (u64)((u8*)v111) + v112;
                                    u32 v113 = (u32)At<u8>((void*)t60, 0x0);
                                    At<void*>(a1, 0x8) = (u8*)v112 + 0x1;
                                    u64 v114 = At<u64>(a1, 0x30);
                                    At<void*>(a1, 0x30) = (u8*)v114 + 0x1;
                                    m93 = v113;
                                    m92 = m12;
                                }
                                u32 t61 = (u32)((m93 != 0x0u) ? 1 : 0);
                                self->mUnkC1 = (u8)t61;
                                m101 = m92;
                            } else {
                                u64 m99;
                                if (m9 != 0xCB573F46u) {
                                    u64 v115 = At<u64>(a1, 0x8);
                                    u64 m97;
                                    if (m14 == 0) {
                                        u64 v116 = At<u64>(a1, 0x30);
                                        At<u64>(a1, 0x8) = v115;
                                        u64 t62 = (u64)(v116 + (u64)m14);
                                        At<u64>(a1, 0x30) = t62;
                                        m97 = m12;
                                    } else {
                                        u64 v117 = At<u64>(a1, 0x10);
                                        u64 m94;
                                        u64 l12 = (u64)m14;
                                        u64 l13 = v115;
                                        for (;;) {
                                            u64 t63 = (u64)(v117 - l13);
                                            u64 t64 = (u64)((l12 < t63) ? l12 : t63);
                                            if (t64 == 0) {
                                                u64 v118 = At<u64>(a1, 0x0);
                                                u64 v119 = At<u64>((void*)v118, 0x20);
                                                u64 r19 = ((u64 (*)(void*, u64))v119)(a1, l12);
                                                if ((((u32)r19 >> 0) & 1) != 0) {
                                                    u64 v120 = At<u64>(a1, 0x30);
                                                    At<u64>(a1, 0x8) = l13;
                                                    u64 t65 = (u64)(v120 + (u64)m14);
                                                    At<u64>(a1, 0x30) = t65;
                                                    m94 = r19;
                                                    break;
                                                } else {
                                                    m94 = r19;
                                                    break;
                                                }
                                            } else {
                                                u64 t66 = (u64)(t64 + l13);
                                                u64 t67 = (u64)(l12 - t64);
                                                if (l12 != t64) {
                                                    u64 nl12 = t67;
                                                    u64 nl13 = t66;
                                                    l12 = nl12;
                                                    l13 = nl13;
                                                    continue;
                                                } else {
                                                    u64 v121 = At<u64>(a1, 0x30);
                                                    At<u64>(a1, 0x8) = t66;
                                                    u64 t68 = (u64)(v121 + (u64)m14);
                                                    At<u64>(a1, 0x30) = t68;
                                                    m94 = m12;
                                                    break;
                                                }
                                            }
                                        }
                                        m97 = m94;
                                    }
                                    m99 = m97;
                                } else {
                                    u64 v122 = At<u64>(frame, 0x8);
                                    u64 r20 = Fn_ReadProps11D84FC(v122, a1, a2);
                                    m99 = r20;
                                }
                                m101 = m99;
                            }
                            m103 = m101;
                        }
                        m105 = m103;
                    }
                    m107 = m105;
                }
                m224 = m107;
            } else {
                u64 m222;
                if ((s32)m9 > (s32)0x14E5CF50u) {
                    u64 m168;
                    if ((s32)m9 <= (s32)0x6D1676E7u) {
                        u64 m132;
                        if (m9 == 0x14E5CF51u) {
                            u32 v123 = self->mUnk10;
                            Pair2 p21 = Fn_71006B6610(self, a1, a2, (u64)v123);
                            u64 r21 = p21.x;
                            u64 y21 = p21.y;
                            u64 m118;
                            if ((u32)r21 == 0) {
                                m118 = r21;
                            } else {
                                u64 m115;
                                u64 l14 = y21;
                                u64 l15 = (u64)(u32)r21;
                                for (;;) {
                                    u32 v124 = self->mUnk10;
                                    u32 v125 = self->mUnk14;
                                    u32 m110;
                                    if ((s32)v124 >= (s32)v125) {
                                        u32 t69 = (u32)(v125 << 1);
                                        u32 t70 = (u32)((v125 == 0x0u) ? 0x4u : t69);
                                        u64 t71 = (u64)(s32)t70;
                                        Fn_ReserveArenaItems6B6798(self, t71);
                                        u32 v126 = self->mUnk10;
                                        m110 = v126;
                                    } else {
                                        m110 = v124;
                                    }
                                    u64 v127 = self->mUnk18;
                                    u32 t72 = (u32)(m110 + 0x1u);
                                    self->mUnk10 = t72;
                                    u64 t73 = (u64)(v127 + (u64)(s64)(s32)m110 * (u64)(s64)(s32)0x14u);
                                    At<u64>((void*)t73, 0x0) = 0x0;
                                    At<u64>((void*)t73, 0x8) = 0x0;
                                    At<u16>((void*)t73, 0x10) = 0x1;
                                    u64 v128 = self->mUnk18;
                                    u64 v129 = (u64)(s32)self->mUnk10;
                                    u64 t74 = (u64)(v128 + (u64)(s64)(s32)(u32)v129 * (u64)(s64)(s32)0x14u);
                                    u64 t75 = (u64)(t74 - 0x14ull);
                                    Pair2 p23 = Fn_PropsCA1B80_Load(t75, a1, a2);
                                    u64 r23 = p23.x;
                                    u64 y23 = p23.y;
                                    u32 t76 = (u32)((u32)l15 - 0x1u);
                                    if ((u32)l15 != 0x1u) {
                                        u64 nl14 = y23;
                                        u64 nl15 = (u64)t76;
                                        l14 = nl14;
                                        l15 = nl15;
                                        continue;
                                    } else {
                                        m115 = r23;
                                        break;
                                    }
                                }
                                m118 = m115;
                            }
                            m132 = m118;
                        } else {
                            u64 m130;
                            if (m9 == 0x22E850BAu) {
                                u32 v130 = (u32)At<u8>(a1, 0x29);
                                At<u8>(frame, 0x10) = 0x0;
                                u32 m122;
                                u64 m121;
                                if (v130 == 0) {
                                    u64 r24 = Fn_CInputStream_Read(a1, (frame + 0x10), 0x1, 0x0);
                                    u32 v131 = (u32)At<u8>(frame, 0x10);
                                    m122 = v131;
                                    m121 = r24;
                                } else {
                                    u64 v132 = At<u64>(a1, 0x20);
                                    u64 v133 = At<u64>(a1, 0x8);
                                    u64 t77 = (u64)((u8*)v132) + v133;
                                    u32 v134 = (u32)At<u8>((void*)t77, 0x0);
                                    At<void*>(a1, 0x8) = (u8*)v133 + 0x1;
                                    u64 v135 = At<u64>(a1, 0x30);
                                    At<void*>(a1, 0x30) = (u8*)v135 + 0x1;
                                    m122 = v134;
                                    m121 = m12;
                                }
                                u32 t78 = (u32)((m122 != 0x0u) ? 1 : 0);
                                self->mUnkCA = (u8)t78;
                                m130 = m121;
                            } else {
                                u64 m128;
                                if (m9 != 0x56411B07u) {
                                    u64 v136 = At<u64>(a1, 0x8);
                                    u64 m126;
                                    if (m14 == 0) {
                                        u64 v137 = At<u64>(a1, 0x30);
                                        At<u64>(a1, 0x8) = v136;
                                        u64 t79 = (u64)(v137 + (u64)m14);
                                        At<u64>(a1, 0x30) = t79;
                                        m126 = m12;
                                    } else {
                                        u64 v138 = At<u64>(a1, 0x10);
                                        u64 m123;
                                        u64 l16 = (u64)m14;
                                        u64 l17 = v136;
                                        for (;;) {
                                            u64 t80 = (u64)(v138 - l17);
                                            u64 t81 = (u64)((l16 < t80) ? l16 : t80);
                                            if (t81 == 0) {
                                                u64 v139 = At<u64>(a1, 0x0);
                                                u64 v140 = At<u64>((void*)v139, 0x20);
                                                u64 r25 = ((u64 (*)(void*, u64))v140)(a1, l16);
                                                if ((((u32)r25 >> 0) & 1) != 0) {
                                                    u64 v141 = At<u64>(a1, 0x30);
                                                    At<u64>(a1, 0x8) = l17;
                                                    u64 t82 = (u64)(v141 + (u64)m14);
                                                    At<u64>(a1, 0x30) = t82;
                                                    m123 = r25;
                                                    break;
                                                } else {
                                                    m123 = r25;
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
                                                    u64 v142 = At<u64>(a1, 0x30);
                                                    At<u64>(a1, 0x8) = t83;
                                                    u64 t85 = (u64)(v142 + (u64)m14);
                                                    At<u64>(a1, 0x30) = t85;
                                                    m123 = m12;
                                                    break;
                                                }
                                            }
                                        }
                                        m126 = m123;
                                    }
                                    m128 = m126;
                                } else {
                                    u64 r26 = Fn_71011D8700(a1);
                                    self->mUnkB8 = (u32)r26;
                                    m128 = r26;
                                }
                                m130 = m128;
                            }
                            m132 = m130;
                        }
                        m168 = m132;
                    } else {
                        u64 m166;
                        if ((s32)m9 > (s32)0x78CE6E98u) {
                            u64 m151;
                            if (m9 == 0x78CE6E99u) {
                                u32 v143 = (u32)At<u8>(a1, 0x29);
                                At<u32>(frame, 0x10) = 0x0;
                                u32 m138;
                                u64 m136;
                                if (v143 == 0) {
                                    u64 r27 = Fn_CInputStream_Read(a1, (frame + 0x10), 0x4, 0x0);
                                    u32 v144 = At<u32>(frame, 0x10);
                                    u32 v145 = At<u32>(a1, 0x38);
                                    u32 m134;
                                    if (v145 != 0) {
                                        m134 = v144;
                                    } else {
                                        u32 t86 = (u32)__builtin_bswap32(v144);
                                        m134 = t86;
                                    }
                                    m138 = m134;
                                    m136 = r27;
                                } else {
                                    u64 v146 = At<u64>(a1, 0x20);
                                    u64 v147 = At<u64>(a1, 0x8);
                                    u64 t87 = (u64)((u8*)v146) + v147;
                                    u32 v148 = At<u32>((void*)t87, 0x0);
                                    At<void*>(a1, 0x8) = (u8*)v147 + 0x4;
                                    u64 v149 = At<u64>(a1, 0x30);
                                    At<void*>(a1, 0x30) = (u8*)v149 + 0x4;
                                    u32 m135;
                                    if (m13 == 0) {
                                        u32 t88 = (u32)__builtin_bswap32(v148);
                                        m135 = t88;
                                    } else {
                                        m135 = v148;
                                    }
                                    m138 = m135;
                                    m136 = m12;
                                }
                                self->mUnkA0 = m138;
                                m151 = m136;
                            } else {
                                u64 m149;
                                if (m9 != 0x790C4A7Bu) {
                                    u64 v150 = At<u64>(a1, 0x8);
                                    u64 m142;
                                    if (m14 == 0) {
                                        u64 v151 = At<u64>(a1, 0x30);
                                        At<u64>(a1, 0x8) = v150;
                                        u64 t89 = (u64)(v151 + (u64)m14);
                                        At<u64>(a1, 0x30) = t89;
                                        m142 = m12;
                                    } else {
                                        u64 v152 = At<u64>(a1, 0x10);
                                        u64 m139;
                                        u64 l18 = (u64)m14;
                                        u64 l19 = v150;
                                        for (;;) {
                                            u64 t90 = (u64)(v152 - l19);
                                            u64 t91 = (u64)((l18 < t90) ? l18 : t90);
                                            if (t91 == 0) {
                                                u64 v153 = At<u64>(a1, 0x0);
                                                u64 v154 = At<u64>((void*)v153, 0x20);
                                                u64 r28 = ((u64 (*)(void*, u64))v154)(a1, l18);
                                                if ((((u32)r28 >> 0) & 1) != 0) {
                                                    u64 v155 = At<u64>(a1, 0x30);
                                                    At<u64>(a1, 0x8) = l19;
                                                    u64 t92 = (u64)(v155 + (u64)m14);
                                                    At<u64>(a1, 0x30) = t92;
                                                    m139 = r28;
                                                    break;
                                                } else {
                                                    m139 = r28;
                                                    break;
                                                }
                                            } else {
                                                u64 t93 = (u64)(t91 + l19);
                                                u64 t94 = (u64)(l18 - t91);
                                                if (l18 != t91) {
                                                    u64 nl18 = t94;
                                                    u64 nl19 = t93;
                                                    l18 = nl18;
                                                    l19 = nl19;
                                                    continue;
                                                } else {
                                                    u64 v156 = At<u64>(a1, 0x30);
                                                    At<u64>(a1, 0x8) = t93;
                                                    u64 t95 = (u64)(v156 + (u64)m14);
                                                    At<u64>(a1, 0x30) = t95;
                                                    m139 = m12;
                                                    break;
                                                }
                                            }
                                        }
                                        m142 = m139;
                                    }
                                    m149 = m142;
                                } else {
                                    u32 v157 = (u32)At<u8>(a1, 0x29);
                                    At<u32>(frame, 0x10) = 0x0;
                                    u32 m148;
                                    u64 m146;
                                    if (v157 == 0) {
                                        u64 r29 = Fn_CInputStream_Read(a1, (frame + 0x10), 0x4, 0x0);
                                        u32 v158 = At<u32>(frame, 0x10);
                                        u32 v159 = At<u32>(a1, 0x38);
                                        u32 m144;
                                        if (v159 != 0) {
                                            m144 = v158;
                                        } else {
                                            u32 t96 = (u32)__builtin_bswap32(v158);
                                            m144 = t96;
                                        }
                                        m148 = m144;
                                        m146 = r29;
                                    } else {
                                        u64 v160 = At<u64>(a1, 0x20);
                                        u64 v161 = At<u64>(a1, 0x8);
                                        u64 t97 = (u64)((u8*)v160) + v161;
                                        u32 v162 = At<u32>((void*)t97, 0x0);
                                        At<void*>(a1, 0x8) = (u8*)v161 + 0x4;
                                        u64 v163 = At<u64>(a1, 0x30);
                                        At<void*>(a1, 0x30) = (u8*)v163 + 0x4;
                                        u32 m145;
                                        if (m13 == 0) {
                                            u32 t98 = (u32)__builtin_bswap32(v162);
                                            m145 = t98;
                                        } else {
                                            m145 = v162;
                                        }
                                        m148 = m145;
                                        m146 = m12;
                                    }
                                    self->mUnkB0 = m148;
                                    m149 = m146;
                                }
                                m151 = m149;
                            }
                            m166 = m151;
                        } else {
                            u64 m164;
                            if (m9 == 0x6D1676E8u) {
                                u32 v164 = (u32)At<u8>(a1, 0x29);
                                At<u8>(frame, 0x10) = 0x0;
                                u32 m154;
                                u64 m153;
                                if (v164 == 0) {
                                    u64 r30 = Fn_CInputStream_Read(a1, (frame + 0x10), 0x1, 0x0);
                                    u32 v165 = (u32)At<u8>(frame, 0x10);
                                    m154 = v165;
                                    m153 = r30;
                                } else {
                                    u64 v166 = At<u64>(a1, 0x20);
                                    u64 v167 = At<u64>(a1, 0x8);
                                    u64 t99 = (u64)((u8*)v166) + v167;
                                    u32 v168 = (u32)At<u8>((void*)t99, 0x0);
                                    At<void*>(a1, 0x8) = (u8*)v167 + 0x1;
                                    u64 v169 = At<u64>(a1, 0x30);
                                    At<void*>(a1, 0x30) = (u8*)v169 + 0x1;
                                    m154 = v168;
                                    m153 = m12;
                                }
                                u32 t100 = (u32)((m154 != 0x0u) ? 1 : 0);
                                self->mUnkC2 = (u8)t100;
                                m164 = m153;
                            } else {
                                u64 m162;
                                if (m9 != 0x705DB425u) {
                                    u64 v170 = At<u64>(a1, 0x8);
                                    u64 m158;
                                    if (m14 == 0) {
                                        u64 v171 = At<u64>(a1, 0x30);
                                        At<u64>(a1, 0x8) = v170;
                                        u64 t101 = (u64)(v171 + (u64)m14);
                                        At<u64>(a1, 0x30) = t101;
                                        m158 = m12;
                                    } else {
                                        u64 v172 = At<u64>(a1, 0x10);
                                        u64 m155;
                                        u64 l20 = (u64)m14;
                                        u64 l21 = v170;
                                        for (;;) {
                                            u64 t102 = (u64)(v172 - l21);
                                            u64 t103 = (u64)((l20 < t102) ? l20 : t102);
                                            if (t103 == 0) {
                                                u64 v173 = At<u64>(a1, 0x0);
                                                u64 v174 = At<u64>((void*)v173, 0x20);
                                                u64 r31 = ((u64 (*)(void*, u64))v174)(a1, l20);
                                                if ((((u32)r31 >> 0) & 1) != 0) {
                                                    u64 v175 = At<u64>(a1, 0x30);
                                                    At<u64>(a1, 0x8) = l21;
                                                    u64 t104 = (u64)(v175 + (u64)m14);
                                                    At<u64>(a1, 0x30) = t104;
                                                    m155 = r31;
                                                    break;
                                                } else {
                                                    m155 = r31;
                                                    break;
                                                }
                                            } else {
                                                u64 t105 = (u64)(t103 + l21);
                                                u64 t106 = (u64)(l20 - t103);
                                                if (l20 != t103) {
                                                    u64 nl20 = t106;
                                                    u64 nl21 = t105;
                                                    l20 = nl20;
                                                    l21 = nl21;
                                                    continue;
                                                } else {
                                                    u64 v176 = At<u64>(a1, 0x30);
                                                    At<u64>(a1, 0x8) = t105;
                                                    u64 t107 = (u64)(v176 + (u64)m14);
                                                    At<u64>(a1, 0x30) = t107;
                                                    m155 = m12;
                                                    break;
                                                }
                                            }
                                        }
                                        m158 = m155;
                                    }
                                    m162 = m158;
                                } else {
                                    u32 v177 = (u32)At<u8>(a1, 0x29);
                                    At<u8>(frame, 0x10) = 0x0;
                                    u32 m161;
                                    u64 m160;
                                    if (v177 == 0) {
                                        u64 r32 = Fn_CInputStream_Read(a1, (frame + 0x10), 0x1, 0x0);
                                        u32 v178 = (u32)At<u8>(frame, 0x10);
                                        m161 = v178;
                                        m160 = r32;
                                    } else {
                                        u64 v179 = At<u64>(a1, 0x20);
                                        u64 v180 = At<u64>(a1, 0x8);
                                        u64 t108 = (u64)((u8*)v179) + v180;
                                        u32 v181 = (u32)At<u8>((void*)t108, 0x0);
                                        At<void*>(a1, 0x8) = (u8*)v180 + 0x1;
                                        u64 v182 = At<u64>(a1, 0x30);
                                        At<void*>(a1, 0x30) = (u8*)v182 + 0x1;
                                        m161 = v181;
                                        m160 = m12;
                                    }
                                    u32 t109 = (u32)((m161 != 0x0u) ? 1 : 0);
                                    self->mUnkC9 = (u8)t109;
                                    m162 = m160;
                                }
                                m164 = m162;
                            }
                            m166 = m164;
                        }
                        m168 = m166;
                    }
                    m222 = m168;
                } else {
                    u64 m220;
                    if ((s32)m9 <= (s32)0xF3DFB350u) {
                        u64 m191;
                        if (m9 == 0xDB030318u) {
                            u32 v183 = (u32)At<u8>(a1, 0x29);
                            At<u32>(frame, 0x10) = 0x0;
                            u32 m174;
                            u64 m172;
                            if (v183 == 0) {
                                u64 r33 = Fn_CInputStream_Read(a1, (frame + 0x10), 0x4, 0x0);
                                u32 v184 = At<u32>(frame, 0x10);
                                u32 v185 = At<u32>(a1, 0x38);
                                u32 m170;
                                if (v185 != 0) {
                                    m170 = v184;
                                } else {
                                    u32 t110 = (u32)__builtin_bswap32(v184);
                                    m170 = t110;
                                }
                                m174 = m170;
                                m172 = r33;
                            } else {
                                u64 v186 = At<u64>(a1, 0x20);
                                u64 v187 = At<u64>(a1, 0x8);
                                u64 t111 = (u64)((u8*)v186) + v187;
                                u32 v188 = At<u32>((void*)t111, 0x0);
                                At<void*>(a1, 0x8) = (u8*)v187 + 0x4;
                                u64 v189 = At<u64>(a1, 0x30);
                                At<void*>(a1, 0x30) = (u8*)v189 + 0x4;
                                u32 m171;
                                if (m13 == 0) {
                                    u32 t112 = (u32)__builtin_bswap32(v188);
                                    m171 = t112;
                                } else {
                                    m171 = v188;
                                }
                                m174 = m171;
                                m172 = m12;
                            }
                            self->mUnkBC = m174;
                            m191 = m172;
                        } else {
                            u64 m189;
                            if (m9 == 0xE4A39D76u) {
                                u32 v190 = (u32)At<u8>(a1, 0x29);
                                At<u32>(frame, 0x10) = 0x0;
                                u32 m179;
                                u64 m177;
                                if (v190 == 0) {
                                    u64 r34 = Fn_CInputStream_Read(a1, (frame + 0x10), 0x4, 0x0);
                                    u32 v191 = At<u32>(frame, 0x10);
                                    u32 v192 = At<u32>(a1, 0x38);
                                    u32 m175;
                                    if (v192 != 0) {
                                        m175 = v191;
                                    } else {
                                        u32 t113 = (u32)__builtin_bswap32(v191);
                                        m175 = t113;
                                    }
                                    m179 = m175;
                                    m177 = r34;
                                } else {
                                    u64 v193 = At<u64>(a1, 0x20);
                                    u64 v194 = At<u64>(a1, 0x8);
                                    u64 t114 = (u64)((u8*)v193) + v194;
                                    u32 v195 = At<u32>((void*)t114, 0x0);
                                    At<void*>(a1, 0x8) = (u8*)v194 + 0x4;
                                    u64 v196 = At<u64>(a1, 0x30);
                                    At<void*>(a1, 0x30) = (u8*)v196 + 0x4;
                                    u32 m176;
                                    if (m13 == 0) {
                                        u32 t115 = (u32)__builtin_bswap32(v195);
                                        m176 = t115;
                                    } else {
                                        m176 = v195;
                                    }
                                    m179 = m176;
                                    m177 = m12;
                                }
                                self->mUnkAC = m179;
                                m189 = m177;
                            } else {
                                u64 m187;
                                if (m9 != 0xEBEF249Bu) {
                                    u64 v197 = At<u64>(a1, 0x8);
                                    u64 m183;
                                    if (m14 == 0) {
                                        u64 v198 = At<u64>(a1, 0x30);
                                        At<u64>(a1, 0x8) = v197;
                                        u64 t116 = (u64)(v198 + (u64)m14);
                                        At<u64>(a1, 0x30) = t116;
                                        m183 = m12;
                                    } else {
                                        u64 v199 = At<u64>(a1, 0x10);
                                        u64 m180;
                                        u64 l22 = (u64)m14;
                                        u64 l23 = v197;
                                        for (;;) {
                                            u64 t117 = (u64)(v199 - l23);
                                            u64 t118 = (u64)((l22 < t117) ? l22 : t117);
                                            if (t118 == 0) {
                                                u64 v200 = At<u64>(a1, 0x0);
                                                u64 v201 = At<u64>((void*)v200, 0x20);
                                                u64 r35 = ((u64 (*)(void*, u64))v201)(a1, l22);
                                                if ((((u32)r35 >> 0) & 1) != 0) {
                                                    u64 v202 = At<u64>(a1, 0x30);
                                                    At<u64>(a1, 0x8) = l23;
                                                    u64 t119 = (u64)(v202 + (u64)m14);
                                                    At<u64>(a1, 0x30) = t119;
                                                    m180 = r35;
                                                    break;
                                                } else {
                                                    m180 = r35;
                                                    break;
                                                }
                                            } else {
                                                u64 t120 = (u64)(t118 + l23);
                                                u64 t121 = (u64)(l22 - t118);
                                                if (l22 != t118) {
                                                    u64 nl22 = t121;
                                                    u64 nl23 = t120;
                                                    l22 = nl22;
                                                    l23 = nl23;
                                                    continue;
                                                } else {
                                                    u64 v203 = At<u64>(a1, 0x30);
                                                    At<u64>(a1, 0x8) = t120;
                                                    u64 t122 = (u64)(v203 + (u64)m14);
                                                    At<u64>(a1, 0x30) = t122;
                                                    m180 = m12;
                                                    break;
                                                }
                                            }
                                        }
                                        m183 = m180;
                                    }
                                    m187 = m183;
                                } else {
                                    u32 v204 = (u32)At<u8>(a1, 0x29);
                                    At<u8>(frame, 0x10) = 0x0;
                                    u32 m186;
                                    u64 m185;
                                    if (v204 == 0) {
                                        u64 r36 = Fn_CInputStream_Read(a1, (frame + 0x10), 0x1, 0x0);
                                        u32 v205 = (u32)At<u8>(frame, 0x10);
                                        m186 = v205;
                                        m185 = r36;
                                    } else {
                                        u64 v206 = At<u64>(a1, 0x20);
                                        u64 v207 = At<u64>(a1, 0x8);
                                        u64 t123 = (u64)((u8*)v206) + v207;
                                        u32 v208 = (u32)At<u8>((void*)t123, 0x0);
                                        At<void*>(a1, 0x8) = (u8*)v207 + 0x1;
                                        u64 v209 = At<u64>(a1, 0x30);
                                        At<void*>(a1, 0x30) = (u8*)v209 + 0x1;
                                        m186 = v208;
                                        m185 = m12;
                                    }
                                    u32 t124 = (u32)((m186 != 0x0u) ? 1 : 0);
                                    self->mUnkC8 = (u8)t124;
                                    m187 = m185;
                                }
                                m189 = m187;
                            }
                            m191 = m189;
                        }
                        m220 = m191;
                    } else {
                        u64 m218;
                        if ((s32)m9 > (s32)0xFDF1F4CEu) {
                            u64 m207;
                            if (m9 == 0xFDF1F4CFu) {
                                u32 v210 = (u32)At<u8>(a1, 0x29);
                                At<u32>(frame, 0x10) = 0x0;
                                u32 m197;
                                u64 m195;
                                if (v210 == 0) {
                                    u64 r37 = Fn_CInputStream_Read(a1, (frame + 0x10), 0x4, 0x0);
                                    u32 v211 = At<u32>(frame, 0x10);
                                    u32 v212 = At<u32>(a1, 0x38);
                                    u32 m193;
                                    if (v212 != 0) {
                                        m193 = v211;
                                    } else {
                                        u32 t125 = (u32)__builtin_bswap32(v211);
                                        m193 = t125;
                                    }
                                    m197 = m193;
                                    m195 = r37;
                                } else {
                                    u64 v213 = At<u64>(a1, 0x20);
                                    u64 v214 = At<u64>(a1, 0x8);
                                    u64 t126 = (u64)((u8*)v213) + v214;
                                    u32 v215 = At<u32>((void*)t126, 0x0);
                                    At<void*>(a1, 0x8) = (u8*)v214 + 0x4;
                                    u64 v216 = At<u64>(a1, 0x30);
                                    At<void*>(a1, 0x30) = (u8*)v216 + 0x4;
                                    u32 m194;
                                    if (m13 == 0) {
                                        u32 t127 = (u32)__builtin_bswap32(v215);
                                        m194 = t127;
                                    } else {
                                        m194 = v215;
                                    }
                                    m197 = m194;
                                    m195 = m12;
                                }
                                self->mUnkA8 = m197;
                                m207 = m195;
                            } else {
                                u64 m205;
                                if (m9 != 0x78A3727u) {
                                    u64 v217 = At<u64>(a1, 0x8);
                                    u64 m201;
                                    if (m14 == 0) {
                                        u64 v218 = At<u64>(a1, 0x30);
                                        At<u64>(a1, 0x8) = v217;
                                        u64 t128 = (u64)(v218 + (u64)m14);
                                        At<u64>(a1, 0x30) = t128;
                                        m201 = m12;
                                    } else {
                                        u64 v219 = At<u64>(a1, 0x10);
                                        u64 m198;
                                        u64 l24 = (u64)m14;
                                        u64 l25 = v217;
                                        for (;;) {
                                            u64 t129 = (u64)(v219 - l25);
                                            u64 t130 = (u64)((l24 < t129) ? l24 : t129);
                                            if (t130 == 0) {
                                                u64 v220 = At<u64>(a1, 0x0);
                                                u64 v221 = At<u64>((void*)v220, 0x20);
                                                u64 r38 = ((u64 (*)(void*, u64))v221)(a1, l24);
                                                if ((((u32)r38 >> 0) & 1) != 0) {
                                                    u64 v222 = At<u64>(a1, 0x30);
                                                    At<u64>(a1, 0x8) = l25;
                                                    u64 t131 = (u64)(v222 + (u64)m14);
                                                    At<u64>(a1, 0x30) = t131;
                                                    m198 = r38;
                                                    break;
                                                } else {
                                                    m198 = r38;
                                                    break;
                                                }
                                            } else {
                                                u64 t132 = (u64)(t130 + l25);
                                                u64 t133 = (u64)(l24 - t130);
                                                if (l24 != t130) {
                                                    u64 nl24 = t133;
                                                    u64 nl25 = t132;
                                                    l24 = nl24;
                                                    l25 = nl25;
                                                    continue;
                                                } else {
                                                    u64 v223 = At<u64>(a1, 0x30);
                                                    At<u64>(a1, 0x8) = t132;
                                                    u64 t134 = (u64)(v223 + (u64)m14);
                                                    At<u64>(a1, 0x30) = t134;
                                                    m198 = m12;
                                                    break;
                                                }
                                            }
                                        }
                                        m201 = m198;
                                    }
                                    m205 = m201;
                                } else {
                                    u32 v224 = (u32)At<u8>(a1, 0x29);
                                    At<u8>(frame, 0x10) = 0x0;
                                    u32 m204;
                                    u64 m203;
                                    if (v224 == 0) {
                                        u64 r39 = Fn_CInputStream_Read(a1, (frame + 0x10), 0x1, 0x0);
                                        u32 v225 = (u32)At<u8>(frame, 0x10);
                                        m204 = v225;
                                        m203 = r39;
                                    } else {
                                        u64 v226 = At<u64>(a1, 0x20);
                                        u64 v227 = At<u64>(a1, 0x8);
                                        u64 t135 = (u64)((u8*)v226) + v227;
                                        u32 v228 = (u32)At<u8>((void*)t135, 0x0);
                                        At<void*>(a1, 0x8) = (u8*)v227 + 0x1;
                                        u64 v229 = At<u64>(a1, 0x30);
                                        At<void*>(a1, 0x30) = (u8*)v229 + 0x1;
                                        m204 = v228;
                                        m203 = m12;
                                    }
                                    u32 t136 = (u32)((m204 != 0x0u) ? 1 : 0);
                                    self->mUnkC4 = (u8)t136;
                                    m205 = m203;
                                }
                                m207 = m205;
                            }
                            m218 = m207;
                        } else {
                            u64 m216;
                            if (m9 == 0xF3DFB351u) {
                                u64 r40 = Fn_ReadVector3((frame + 0x10), a1);
                                f32 v230 = At<f32>(frame, 0x18);
                                self->mUnk44 = v230;
                                u64 v231 = At<u64>(frame, 0x10);
                                At<u64>(self, 0x3C) = v231;
                                m216 = r40;
                            } else {
                                u64 m214;
                                if (m9 != 0xF799D5CDu) {
                                    u64 v232 = At<u64>(a1, 0x8);
                                    u64 m212;
                                    if (m14 == 0) {
                                        u64 v233 = At<u64>(a1, 0x30);
                                        At<u64>(a1, 0x8) = v232;
                                        u64 t137 = (u64)(v233 + (u64)m14);
                                        At<u64>(a1, 0x30) = t137;
                                        m212 = m12;
                                    } else {
                                        u64 v234 = At<u64>(a1, 0x10);
                                        u64 m209;
                                        u64 l26 = (u64)m14;
                                        u64 l27 = v232;
                                        for (;;) {
                                            u64 t138 = (u64)(v234 - l27);
                                            u64 t139 = (u64)((l26 < t138) ? l26 : t138);
                                            if (t139 == 0) {
                                                u64 v235 = At<u64>(a1, 0x0);
                                                u64 v236 = At<u64>((void*)v235, 0x20);
                                                u64 r41 = ((u64 (*)(void*, u64))v236)(a1, l26);
                                                if ((((u32)r41 >> 0) & 1) != 0) {
                                                    u64 v237 = At<u64>(a1, 0x30);
                                                    At<u64>(a1, 0x8) = l27;
                                                    u64 t140 = (u64)(v237 + (u64)m14);
                                                    At<u64>(a1, 0x30) = t140;
                                                    m209 = r41;
                                                    break;
                                                } else {
                                                    m209 = r41;
                                                    break;
                                                }
                                            } else {
                                                u64 t141 = (u64)(t139 + l27);
                                                u64 t142 = (u64)(l26 - t139);
                                                if (l26 != t139) {
                                                    u64 nl26 = t142;
                                                    u64 nl27 = t141;
                                                    l26 = nl26;
                                                    l27 = nl27;
                                                    continue;
                                                } else {
                                                    u64 v238 = At<u64>(a1, 0x30);
                                                    At<u64>(a1, 0x8) = t141;
                                                    u64 t143 = (u64)(v238 + (u64)m14);
                                                    At<u64>(a1, 0x30) = t143;
                                                    m209 = m12;
                                                    break;
                                                }
                                            }
                                        }
                                        m212 = m209;
                                    }
                                    m214 = m212;
                                } else {
                                    u64 r42 = Fn_ReadVector3((frame + 0x10), a1);
                                    f32 v239 = At<f32>(frame, 0x18);
                                    self->mUnk98 = v239;
                                    u64 v240 = At<u64>(frame, 0x10);
                                    self->mUnk90 = v240;
                                    m214 = r42;
                                }
                                m216 = m214;
                            }
                            m218 = m216;
                        }
                        m220 = m218;
                    }
                    m222 = m220;
                }
                m224 = m222;
            }
            u32 t144 = (u32)((u32)l1 + 0x1u);
            if (t144 != t2) {
                u64 nl0 = m224;
                u64 nl1 = (u64)t144;
                l0 = nl0;
                l1 = nl1;
                continue;
            } else {
                m226 = m224;
                break;
            }
        }
        m229 = m226;
    }
    return m229;
}
