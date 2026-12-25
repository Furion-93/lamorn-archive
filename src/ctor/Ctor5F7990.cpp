// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013D3AA0[] __asm__("g_71013D3AA0");
extern u8 G_71013D3AB8[] __asm__("g_71013D3AB8");
u64 Fn_7100144F8C(void*, void*) __asm__("Fn_7100144F8C");
u64 Fn_71005F83E0(void*) __asm__("Fn_71005F83E0");
u64 Fn_CInputStream_Read(void*, void*, u64, s32) __asm__("_ZN12CInputStream4ReadEPvmi");
u64 Fn_CInputStream_Skip(void*, u64) __asm__("_ZN12CInputStream4SkipEm");
u64 Fn_ReadProperties5F7EB0(void*, void*, u64) __asm__("_Z20ReadProperties5F7EB0P16Properties5F7EB0R12CInputStream");
u64 Fn_ReadProperty(void*, void*, u64) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");
u64 Fn_ReadU32x4(void*, void*) __asm__("_Z9ReadU32x4PjR12CInputStream");

struct Obj5F7990 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    f32 mUnk20;  // 0x20
    f32 mUnk24;  // 0x24
    u8 mPad28[0x18];
    u32 mUnk40;  // 0x40
    u32 mUnk44;  // 0x44
    u32 mUnk48;  // 0x48
    u32 mUnk4C;  // 0x4C
    u8 mPad50[0x4];
    u32 mUnk54;  // 0x54
    u32 mUnk58;  // 0x58
};

void Init5F7990(Obj5F7990* self, u8* a1, u64 a2);

// 0x71005F7990
void Init5F7990(Obj5F7990* self, u8* a1, u64 a2) {
    alignas(16) u8 frame[0x70];
    u32 v0 = (u32)At<u8>(a1, 0x29);
    At<u16>(frame, 0x0) = 0x0;
    u32 m6;
    u64 m4;
    if (v0 == 0) {
        u64 r0 = Fn_CInputStream_Read(a1, (frame + 0x0), 0x2, 0x0);
        u32 v1 = (u32)At<u16>(frame, 0x0);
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
    u64 m77;
    if (t2 == 0) {
        m77 = m4;
    } else {
        u64 m73;
        u64 l0 = m4;
        u64 l1 = 0xFFFFFFFFFFFFFFFF;
        u64 l2 = 0x0;
        for (;;) {
            u32 v7 = (u32)At<u8>(a1, 0x29);
            At<u32>(frame, 0x0) = 0x0;
            u32 m9;
            u64 m8;
            u64 m7;
            if (v7 == 0) {
                u64 r1 = Fn_CInputStream_Read(a1, (frame + 0x0), 0x4, 0x0);
                u32 v8 = At<u32>(frame, 0x0);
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
            At<u16>(frame, 0x0) = 0x0;
            u32 m13;
            u32 m14;
            u64 m12;
            u64 m11;
            if (v14 == 0) {
                u64 r2 = Fn_CInputStream_Read(a1, (frame + 0x0), 0x2, 0x0);
                u32 v15 = (u32)At<u16>(frame, 0x0);
                u32 v16 = At<u32>(a1, 0x38);
                m13 = v16;
                m14 = v15;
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
                m13 = v13;
                m14 = v19;
                m12 = m8;
                m11 = m7;
            }
            u32 m15;
            if (m13 == 0) {
                u32 t6 = (u32)(u32)(((m14 >> 8) & 0x00FF00FF) | ((m14 & 0x00FF00FF) << 8));
                m15 = t6;
            } else {
                m15 = m14;
            }
            u64 m71;
            u64 m72;
            if ((s32)m10 > (s32)0x1C44E1D3u) {
                u64 m33;
                u64 m34;
                if ((s32)m10 > (s32)0x46B11B66u) {
                    u64 m23;
                    u64 m24;
                    if (m10 != 0x46B11B67u) {
                        u64 m16;
                        if (m10 != 0x5EAB5677u) {
                            u64 r3 = Fn_CInputStream_Skip(a1, (u64)m15);
                            m16 = r3;
                        } else {
                            u64 r4 = Fn_71005F83E0(a1);
                            self->mUnk58 = (u32)r4;
                            m16 = r4;
                        }
                        m23 = m16;
                        m24 = 0xFFFFFFFFFFFFFFFF;
                    } else {
                        u32 v21 = (u32)At<u8>(a1, 0x29);
                        At<u32>(frame, 0x0) = 0x0;
                        u32 m20;
                        u32 m21;
                        u64 m18;
                        u64 m19;
                        if (v21 == 0) {
                            u64 r5 = Fn_CInputStream_Read(a1, (frame + 0x0), 0x4, 0x0);
                            u32 v22 = At<u32>(frame, 0x0);
                            u32 v23 = At<u32>(a1, 0x38);
                            m20 = v23;
                            m21 = v22;
                            m18 = r5;
                            m19 = 0xFFFFFFFFFFFFFFFF;
                        } else {
                            u64 v24 = At<u64>(a1, 0x20);
                            u64 v25 = At<u64>(a1, 0x8);
                            u64 t7 = (u64)((u8*)v24) + v25;
                            u32 v26 = At<u32>((void*)t7, 0x0);
                            At<void*>(a1, 0x8) = (u8*)v25 + 0x4;
                            u64 v27 = At<u64>(a1, 0x30);
                            At<void*>(a1, 0x30) = (u8*)v27 + 0x4;
                            m20 = m13;
                            m21 = v26;
                            m18 = m11;
                            m19 = m12;
                        }
                        u32 m22;
                        if (m20 == 0) {
                            u32 t8 = (u32)__builtin_bswap32(m21);
                            m22 = t8;
                        } else {
                            m22 = m21;
                        }
                        self->mUnk54 = m22;
                        m23 = m18;
                        m24 = m19;
                    }
                    m33 = m23;
                    m34 = m24;
                } else {
                    u64 m32;
                    if (m10 != 0x44C189DDu) {
                        u64 m31;
                        if (m10 != 0x41DCFE38u) {
                            u64 m25;
                            if (m10 != 0x1C44E1D4u) {
                                u64 r6 = Fn_CInputStream_Skip(a1, (u64)m15);
                                m25 = r6;
                            } else {
                                u64 r7 = Fn_ReadProperty((u8*)self + 0x50, a1, a2);
                                m25 = r7;
                            }
                            m31 = m25;
                        } else {
                            u32 v28 = (u32)At<u8>(a1, 0x29);
                            At<u32>(frame, 0x0) = 0x0;
                            u32 m28;
                            u32 m29;
                            u64 m27;
                            if (v28 == 0) {
                                u64 r8 = Fn_CInputStream_Read(a1, (frame + 0x0), 0x4, 0x0);
                                u32 v29 = At<u32>(frame, 0x0);
                                u32 v30 = At<u32>(a1, 0x38);
                                m28 = v30;
                                m29 = v29;
                                m27 = r8;
                            } else {
                                u64 v31 = At<u64>(a1, 0x20);
                                u64 v32 = At<u64>(a1, 0x8);
                                u64 t9 = (u64)((u8*)v31) + v32;
                                u32 v33 = At<u32>((void*)t9, 0x0);
                                At<void*>(a1, 0x8) = (u8*)v32 + 0x4;
                                u64 v34 = At<u64>(a1, 0x30);
                                At<void*>(a1, 0x30) = (u8*)v34 + 0x4;
                                m28 = m13;
                                m29 = v33;
                                m27 = m11;
                            }
                            u32 m30;
                            if (m28 == 0) {
                                u32 t10 = (u32)__builtin_bswap32(m29);
                                m30 = t10;
                            } else {
                                m30 = m29;
                            }
                            self->mUnk4C = m30;
                            m31 = m27;
                        }
                        m32 = m31;
                    } else {
                        u64 r9 = Fn_ReadProperties5F7EB0((u8*)self + 0x28, a1, a2);
                        m32 = r9;
                    }
                    m33 = m32;
                    m34 = 0xFFFFFFFFFFFFFFFF;
                }
                m71 = m33;
                m72 = m34;
            } else {
                u64 m69;
                u64 m70;
                if ((s32)m10 > (s32)0xD1FC0CE7u) {
                    u64 m58;
                    u64 m59;
                    if (m10 != 0xD1FC0CE8u) {
                        u64 m51;
                        u64 m52;
                        if (m10 != 0xD4AA2CCBu) {
                            u64 m35;
                            if (m10 != 0x179BD1FEu) {
                                u64 r10 = Fn_CInputStream_Skip(a1, (u64)m15);
                                m35 = r10;
                            } else {
                                u64 r11 = Fn_7100144F8C((frame + 0x0), a1);
                                u64 v35 = At<u64>(frame, 0x0);
                                u64 v36 = At<u64>(frame, 0x8);
                                self->mUnk08 = v35;
                                self->mUnk10 = v36;
                                m35 = r11;
                            }
                            m51 = m35;
                            m52 = 0xFFFFFFFFFFFFFFFF;
                        } else {
                            u32 v37 = (u32)At<u8>(a1, 0x29);
                            At<u32>(frame, 0x0) = 0x0;
                            u32 m39;
                            u32 m40;
                            u64 m38;
                            u64 m37;
                            if (v37 == 0) {
                                u64 r12 = Fn_CInputStream_Read(a1, (frame + 0x0), 0x4, 0x0);
                                u32 v38 = At<u32>(frame, 0x0);
                                u32 v39 = At<u32>(a1, 0x38);
                                m39 = v39;
                                m40 = v38;
                                m38 = 0xFFFFFFFFFFFFFFFF;
                                m37 = r12;
                            } else {
                                u64 v40 = At<u64>(a1, 0x20);
                                u64 v41 = At<u64>(a1, 0x8);
                                u64 t11 = (u64)((u8*)v40) + v41;
                                u32 v42 = At<u32>((void*)t11, 0x0);
                                At<void*>(a1, 0x8) = (u8*)v41 + 0x4;
                                u64 v43 = At<u64>(a1, 0x30);
                                At<void*>(a1, 0x30) = (u8*)v43 + 0x4;
                                m39 = m13;
                                m40 = v42;
                                m38 = m12;
                                m37 = m11;
                            }
                            u32 m41;
                            if (m39 == 0) {
                                u32 t12 = (u32)__builtin_bswap32(m40);
                                m41 = t12;
                            } else {
                                m41 = m40;
                            }
                            u64 m47;
                            u64 l3 = 0x3;
                            u64 l4 = (u64)(u64)G_71013D3AA0;
                            for (;;) {
                                u64 t13 = (u64)(l3 >> 1);
                                u64 t14 = (u64)(m38 ^ (l3 >> 1));
                                u64 t15 = (u64)(l3 + t14);
                                u64 t16 = (u64)&((u64*)(l4))[t13];
                                u32 v44 = At<u32>((void*)t16, 0x0);
                                u64 t17 = (u64)((v44 < m41) ? t15 : t13);
                                u64 t18 = (u64)((v44 < m41) ? (u64)((u64)t16 + 0x8) : l4);
                                if ((s64)t17 > (s64)0x0ull) {
                                    u64 nl3 = t17;
                                    u64 nl4 = t18;
                                    l3 = nl3;
                                    l4 = nl4;
                                    continue;
                                } else {
                                    m47 = t18;
                                    break;
                                }
                            }
                            u32 m50;
                            if (m47 == (u64)(u64)G_71013D3AB8) {
                                m50 = 0x0;
                            } else {
                                u32 v45 = At<u32>((void*)m47, 0x0);
                                u32 m48;
                                if (v45 > m41) {
                                    m48 = 0x0;
                                } else {
                                    u32 v46 = At<u32>((void*)m47, 0x4);
                                    m48 = v46;
                                }
                                m50 = m48;
                            }
                            self->mUnk40 = m50;
                            m51 = m37;
                            m52 = m38;
                        }
                        m58 = m51;
                        m59 = m52;
                    } else {
                        u32 v47 = (u32)At<u8>(a1, 0x29);
                        At<u32>(frame, 0x0) = 0x0;
                        u32 m55;
                        u32 m56;
                        u64 m53;
                        u64 m54;
                        if (v47 == 0) {
                            u64 r13 = Fn_CInputStream_Read(a1, (frame + 0x0), 0x4, 0x0);
                            u32 v48 = At<u32>(frame, 0x0);
                            u32 v49 = At<u32>(a1, 0x38);
                            m55 = v49;
                            m56 = v48;
                            m53 = r13;
                            m54 = 0xFFFFFFFFFFFFFFFF;
                        } else {
                            u64 v50 = At<u64>(a1, 0x20);
                            u64 v51 = At<u64>(a1, 0x8);
                            u64 t19 = (u64)((u8*)v50) + v51;
                            u32 v52 = At<u32>((void*)t19, 0x0);
                            At<void*>(a1, 0x8) = (u8*)v51 + 0x4;
                            u64 v53 = At<u64>(a1, 0x30);
                            At<void*>(a1, 0x30) = (u8*)v53 + 0x4;
                            m55 = m13;
                            m56 = v52;
                            m53 = m11;
                            m54 = m12;
                        }
                        u32 m57;
                        if (m55 == 0) {
                            u32 t20 = (u32)__builtin_bswap32(m56);
                            m57 = t20;
                        } else {
                            m57 = m56;
                        }
                        self->mUnk48 = m57;
                        m58 = m53;
                        m59 = m54;
                    }
                    m69 = m58;
                    m70 = m59;
                } else {
                    u64 m67;
                    u64 m68;
                    if (m10 != 0xBAF7AC02u) {
                        u64 m60;
                        if (m10 != 0xC35E3F33u) {
                            u64 r14 = Fn_CInputStream_Skip(a1, (u64)m15);
                            m60 = r14;
                        } else {
                            u64 r15 = Fn_ReadU32x4((frame + 0x0), a1);
                            f32 v54 = At<f32>(frame, 0x8);
                            f32 v55 = At<f32>(frame, 0xC);
                            self->mUnk20 = v54;
                            self->mUnk24 = v55;
                            u64 v56 = At<u64>(frame, 0x0);
                            self->mUnk18 = v56;
                            m60 = r15;
                        }
                        m67 = m60;
                        m68 = 0xFFFFFFFFFFFFFFFF;
                    } else {
                        u32 v57 = (u32)At<u8>(a1, 0x29);
                        At<u32>(frame, 0x0) = 0x0;
                        u32 m64;
                        u32 m65;
                        u64 m62;
                        u64 m63;
                        if (v57 == 0) {
                            u64 r16 = Fn_CInputStream_Read(a1, (frame + 0x0), 0x4, 0x0);
                            u32 v58 = At<u32>(frame, 0x0);
                            u32 v59 = At<u32>(a1, 0x38);
                            m64 = v59;
                            m65 = v58;
                            m62 = r16;
                            m63 = 0xFFFFFFFFFFFFFFFF;
                        } else {
                            u64 v60 = At<u64>(a1, 0x20);
                            u64 v61 = At<u64>(a1, 0x8);
                            u64 t21 = (u64)((u8*)v60) + v61;
                            u32 v62 = At<u32>((void*)t21, 0x0);
                            At<void*>(a1, 0x8) = (u8*)v61 + 0x4;
                            u64 v63 = At<u64>(a1, 0x30);
                            At<void*>(a1, 0x30) = (u8*)v63 + 0x4;
                            m64 = m13;
                            m65 = v62;
                            m62 = m11;
                            m63 = m12;
                        }
                        u32 m66;
                        if (m64 == 0) {
                            u32 t22 = (u32)__builtin_bswap32(m65);
                            m66 = t22;
                        } else {
                            m66 = m65;
                        }
                        self->mUnk44 = m66;
                        m67 = m62;
                        m68 = m63;
                    }
                    m69 = m67;
                    m70 = m68;
                }
                m71 = m69;
                m72 = m70;
            }
            u32 t23 = (u32)((u32)l2 + 0x1u);
            if (t23 != t2) {
                u64 nl0 = m71;
                u64 nl1 = m72;
                u64 nl2 = (u64)t23;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                continue;
            } else {
                m73 = m71;
                break;
            }
        }
        m77 = m73;
    }

}
