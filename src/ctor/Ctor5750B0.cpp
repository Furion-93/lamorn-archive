// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CB294[] __asm__("g_71013CB294");
Pair2 Fn_71003628D0(void*, void*, void*) __asm__("Fn_71003628D0");
Pair2 Fn_71005757E0(void*, void*, void*) __asm__("Fn_71005757E0");
Pair2 Fn_CInputStream_Read(void*, void*, u32, u32) __asm__("_ZN12CInputStream4ReadEPvmi");
Pair2 Fn_CInputStream_Skip(void*, u32) __asm__("_ZN12CInputStream4SkipEm");
void Fn_Free(u64) __asm__("_Z4FreePv");
Pair2 Fn_Init5756CC(u64, u64) __asm__("_Z10Init5756CCP9Obj5756CCm");
Pair2 Fn_ReadIdGuid16D604(void*, void*) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");
Pair2 Fn_ReadProps575504(u64, void*, void*) __asm__("_Z15ReadProps575504P11Props575504R12CInputStream");
Pair2 Fn_ReadProps5758C4(u64, void*, void*) __asm__("_Z15ReadProps5758C4P11Props5758C4R12CInputStream");
Pair2 Fn_ReadStringRefInto3E4060(void*, void*, void*) __asm__("_Z23ReadStringRefInto3E4060P15StringRef3E41D0R12CInputStreamPK23StringReadContext3E4060");

struct Obj5750B0 {
    u8 mPad0[0x80];
    u64 mUnk80;  // 0x80
    u64 mUnk88;  // 0x88
    u32 mUnk90;  // 0x90
    u32 mUnk94;  // 0x94
    u64 mUnk98;  // 0x98
};

void Init5750B0(Obj5750B0* self, u8* a1, u8* a2);

// 0x71005750B0
void Init5750B0(Obj5750B0* self, u8* a1, u8* a2) {
    alignas(16) u8 frame[0xB0];
    u32 v0 = (u32)At<u8>(a1, 0x29);
    At<u16>(frame, 0x30) = 0x0;
    u32 m6;
    u64 m4;
    u64 m5;
    if (v0 == 0) {
        Pair2 p0 = Fn_CInputStream_Read(a1, (frame + 0x30), 0x2, 0x0);
        u64 r0 = p0.x;
        u64 y0 = p0.y;
        u32 v1 = (u32)At<u16>(frame, 0x30);
        m6 = v1;
        m4 = r0;
        m5 = y0;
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
        m5 = (u64)(u64)a1;
    }
    u32 v6 = At<u32>(a1, 0x38);
    u32 t1 = (u32)(u32)(((m6 >> 8) & 0x00FF00FF) | ((m6 & 0x00FF00FF) << 8));
    u32 t2 = (u32)((v6 != 0x0u) ? m6 : t1);
    u64 m103;
    if (t2 == 0) {
        m103 = m4;
    } else {
        At<void*>(frame, 0x10) = (u8*)self + 0x40;
        At<void*>(frame, 0x18) = (u8*)self + 0x68;
        At<void*>(frame, 0x0) = (frame + 0x40);
        At<void*>(frame, 0x8) = (u8*)self + 0x8;
        u64 m97;
        u64 l0 = m4;
        u64 l1 = m5;
        u64 l2 = 0x0;
        u64 l3 = (u64)(u64)(u8*)self + 0x80;
        u64 l4 = 0xF242B338;
        for (;;) {
            u32 v7 = (u32)At<u8>(a1, 0x29);
            At<u32>(frame, 0x30) = 0x0;
            u32 m9;
            u64 m7;
            u64 m8;
            if (v7 == 0) {
                Pair2 p1 = Fn_CInputStream_Read(a1, (frame + 0x30), 0x4, 0x0);
                u64 r1 = p1.x;
                u64 y1 = p1.y;
                u32 v8 = At<u32>(frame, 0x30);
                m9 = v8;
                m7 = r1;
                m8 = y1;
            } else {
                u64 v9 = At<u64>(a1, 0x20);
                u64 v10 = At<u64>(a1, 0x8);
                u64 t3 = (u64)((u8*)v9) + v10;
                u32 v11 = At<u32>((void*)t3, 0x0);
                At<void*>(a1, 0x8) = (u8*)v10 + 0x4;
                u64 v12 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v12 + 0x4;
                m9 = v11;
                m7 = l0;
                m8 = l1;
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
            At<u16>(frame, 0x30) = 0x0;
            u32 m13;
            u32 m14;
            u64 m11;
            u64 m12;
            if (v14 == 0) {
                Pair2 p2 = Fn_CInputStream_Read(a1, (frame + 0x30), 0x2, 0x0);
                u64 r2 = p2.x;
                u64 y2 = p2.y;
                u32 v15 = (u32)At<u16>(frame, 0x30);
                u32 v16 = At<u32>(a1, 0x38);
                m13 = v16;
                m14 = v15;
                m11 = r2;
                m12 = y2;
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
                m11 = m7;
                m12 = m8;
            }
            u32 m15;
            if (m13 == 0) {
                u32 t6 = (u32)(u32)(((m14 >> 8) & 0x00FF00FF) | ((m14 & 0x00FF00FF) << 8));
                m15 = t6;
            } else {
                m15 = m14;
            }
            u64 m92;
            u64 m93;
            u64 m95;
            if ((s32)m10 > (s32)(u32)l4) {
                u64 m57;
                u64 m58;
                u64 m60;
                if (m10 == 0xF242B339u) {
                    u32 v21 = self->mUnk90;
                    At<u32>(frame, 0x30) = 0x0;
                    u32 v22 = (u32)At<u8>(a1, 0x29);
                    u32 m19;
                    u32 m18;
                    u64 m16;
                    u64 m17;
                    if (v22 == 0) {
                        Pair2 p3 = Fn_CInputStream_Read(a1, (frame + 0x30), 0x4, 0x0);
                        u64 r3 = p3.x;
                        u64 y3 = p3.y;
                        u32 v23 = At<u32>(frame, 0x30);
                        u32 v24 = At<u32>(a1, 0x38);
                        m19 = v24;
                        m18 = v23;
                        m16 = r3;
                        m17 = y3;
                    } else {
                        u64 v25 = At<u64>(a1, 0x20);
                        u64 v26 = At<u64>(a1, 0x8);
                        u64 t7 = (u64)((u8*)v25) + v26;
                        u32 v27 = At<u32>((void*)t7, 0x0);
                        At<void*>(a1, 0x8) = (u8*)v26 + 0x4;
                        u64 v28 = At<u64>(a1, 0x30);
                        At<void*>(a1, 0x30) = (u8*)v28 + 0x4;
                        m19 = m13;
                        m18 = v27;
                        m16 = m11;
                        m17 = m12;
                    }
                    u32 m20;
                    if (m19 == 0) {
                        u32 t8 = (u32)__builtin_bswap32(m18);
                        m20 = t8;
                    } else {
                        m20 = m18;
                    }
                    u64 m29;
                    u64 m30;
                    void* m31;
                    if (m20 == v21) {
                        m29 = m16;
                        m30 = m17;
                        m31 = a2;
                    } else {
                        u64 v29 = At<u64>(a2, 0x0);
                        At<u64>(frame, 0x20) = v29;
                        At<void*>(frame, 0x28) = (frame + 0x20);
                        u64 v30 = At<u64>(frame, 0x0);
                        At<u64>(frame, 0x30) = v29;
                        At<u64>(frame, 0x38) = 0x0;
                        At<u64>((void*)v30, 0x0) = 0x0;
                        At<u64>((void*)v30, 0x8) = 0x0;
                        if (!((u8*)((frame + 0x30)) == (u8*)l3)) {
                            u64 v31 = self->mUnk98;
                            self->mUnk90 = 0x0;
                            u64 v32 = self->mUnk88;
                            if (v32 != v31) {
                                Fn_Free(v31);
                                u64 v33 = At<u64>(frame, 0x30);
                                u64 v34 = At<u64>(frame, 0x38);
                                self->mUnk80 = v33;
                                self->mUnk88 = 0x0;
                                if (v34 == 0) {
                                    At<void*>(frame, 0x38) = (frame + 0x30);
                                } else {
                                    if (v34 == (u64)(u64)((frame + 0x30))) {
                                        self->mUnk88 = l3;
                                    } else {
                                        At<void*>(frame, 0x38) = (frame + 0x30);
                                        self->mUnk88 = v34;
                                    }
                                }
                            } else {
                                self->mUnk80 = v29;
                                self->mUnk88 = 0x0;
                                At<void*>(frame, 0x38) = (frame + 0x30);
                            }
                            u32 v35 = At<u32>(frame, 0x44);
                            self->mUnk94 = v35;
                            u64 v36 = At<u64>(frame, 0x48);
                            self->mUnk98 = v36;
                        }
                        self->mUnk90 = 0x0;
                        Pair2 p5 = Fn_Init5756CC(l3, (u64)m20);
                        u64 r5 = p5.x;
                        u64 y5 = p5.y;
                        m29 = r5;
                        m30 = y5;
                        m31 = a2;
                    }
                    u64 m42;
                    u64 m43;
                    if (m20 == 0) {
                        m42 = m29;
                        m43 = m30;
                    } else {
                        u64 m39;
                        u64 m40;
                        u64 l5 = m29;
                        u64 l6 = m30;
                        u64 l7 = (u64)m20;
                        for (;;) {
                            u32 v37 = self->mUnk90;
                            u32 v38 = self->mUnk94;
                            u32 m34;
                            if ((s32)v37 >= (s32)v38) {
                                u32 t9 = (u32)(v38 << 1);
                                u32 t10 = (u32)((v38 == 0x0u) ? 0x4u : t9);
                                u64 t11 = (u64)(s32)t10;
                                Fn_Init5756CC(l3, t11);
                                u32 v39 = self->mUnk90;
                                m34 = v39;
                            } else {
                                m34 = v37;
                            }
                            u64 v40 = self->mUnk98;
                            u32 t12 = (u32)(m34 + 0x1u);
                            self->mUnk90 = t12;
                            u32 v41 = At<u32>(G_71013CB294, 0x10);
                            u64 t13 = (u64)(v40 + (u64)(s64)(s32)m34 * (u64)(s64)(s32)0x28u);
                            u64 v42 = At<u64>(G_71013CB294, 0);
                            u64 v43 = At<u64>(G_71013CB294, 0x8);
                            At<u32>((void*)t13, 0x10) = v41;
                            At<u64>((void*)t13, 0x0) = v42;
                            At<u64>((void*)t13, 0x8) = v43;
                            u64 v44 = At<u64>(G_71013CB294, 0);
                            u64 v45 = At<u64>(G_71013CB294, 0x8);
                            u32 v46 = At<u32>(G_71013CB294, 0x10);
                            At<u32>((void*)t13, 0x24) = v46;
                            At<u64>((void*)t13, 0x1C) = v45;
                            At<u64>((void*)t13, 0x14) = v44;
                            u64 v47 = self->mUnk98;
                            u64 v48 = (u64)(s32)self->mUnk90;
                            u64 t14 = (u64)(v47 + (u64)(s64)(s32)(u32)v48 * (u64)(s64)(s32)0x28u);
                            u64 t15 = (u64)(t14 - 0x28ull);
                            Pair2 p7 = Fn_ReadProps575504(t15, a1, m31);
                            u64 r7 = p7.x;
                            u64 y7 = p7.y;
                            u32 t16 = (u32)((u32)l7 - 0x1u);
                            if ((u32)l7 != 0x1u) {
                                u64 nl5 = r7;
                                u64 nl6 = y7;
                                u64 nl7 = (u64)t16;
                                l5 = nl5;
                                l6 = nl6;
                                l7 = nl7;
                                continue;
                            } else {
                                m39 = r7;
                                m40 = y7;
                                break;
                            }
                        }
                        m42 = m39;
                        m43 = m40;
                    }
                    m57 = m42;
                    m58 = m43;
                    m60 = 0xF242B338;
                } else {
                    u64 m55;
                    u64 m56;
                    if (m10 != 0x6DE6B542u) {
                        u64 m49;
                        u64 m50;
                        if (m10 != 0xF3506AE9u) {
                            Pair2 p8 = Fn_CInputStream_Skip(a1, (u64)m15);
                            u64 r8 = p8.x;
                            u64 y8 = p8.y;
                            m49 = r8;
                            m50 = y8;
                        } else {
                            Pair2 p9 = Fn_71003628D0((u8*)self + 0xB8, a1, a2);
                            u64 r9 = p9.x;
                            u64 y9 = p9.y;
                            m49 = r9;
                            m50 = y9;
                        }
                        m55 = m49;
                        m56 = m50;
                    } else {
                        Pair2 p10 = Fn_ReadIdGuid16D604((frame + 0x30), a1);
                        u64 r10 = p10.x;
                        u64 y10 = p10.y;
                        u64 v49 = At<u64>(frame, 0x30);
                        u64 v50 = At<u64>(frame, 0x38);
                        u64 v51 = At<u64>(frame, 0x8);
                        At<u64>((void*)v51, 0x0) = v49;
                        At<u64>((void*)v51, 0x8) = v50;
                        u32 v52 = At<u32>(frame, 0x40);
                        At<u32>((void*)v51, 0x10) = v52;
                        m55 = r10;
                        m56 = y10;
                    }
                    m57 = m55;
                    m58 = m56;
                    m60 = l4;
                }
                m92 = m57;
                m93 = m58;
                m95 = m60;
            } else {
                u64 m90;
                u64 m91;
                if ((s32)m10 > (s32)0xB7A07E48u) {
                    u64 m72;
                    u64 m73;
                    if (m10 != 0xD016B737u) {
                        u64 m66;
                        u64 m67;
                        if (m10 != 0xB7A07E49u) {
                            Pair2 p11 = Fn_CInputStream_Skip(a1, (u64)m15);
                            u64 r11 = p11.x;
                            u64 y11 = p11.y;
                            m66 = r11;
                            m67 = y11;
                        } else {
                            Pair2 p12 = Fn_ReadStringRefInto3E4060((u8*)self + 0xA0, a1, a2);
                            u64 r12 = p12.x;
                            u64 y12 = p12.y;
                            m66 = r12;
                            m67 = y12;
                        }
                        m72 = m66;
                        m73 = m67;
                    } else {
                        u64 v53 = At<u64>(frame, 0x10);
                        Pair2 p13 = Fn_ReadProps5758C4(v53, a1, a2);
                        u64 r13 = p13.x;
                        u64 y13 = p13.y;
                        m72 = r13;
                        m73 = y13;
                    }
                    m90 = m72;
                    m91 = m73;
                } else {
                    u64 m84;
                    u64 m85;
                    if (m10 != 0x8725919Du) {
                        u64 m78;
                        u64 m79;
                        if (m10 != 0xAF3F391Au) {
                            Pair2 p14 = Fn_CInputStream_Skip(a1, (u64)m15);
                            u64 r14 = p14.x;
                            u64 y14 = p14.y;
                            m78 = r14;
                            m79 = y14;
                        } else {
                            Pair2 p15 = Fn_71005757E0((u8*)self + 0x20, a1, a2);
                            u64 r15 = p15.x;
                            u64 y15 = p15.y;
                            m78 = r15;
                            m79 = y15;
                        }
                        m84 = m78;
                        m85 = m79;
                    } else {
                        Pair2 p16 = Fn_ReadIdGuid16D604((frame + 0x30), a1);
                        u64 r16 = p16.x;
                        u64 y16 = p16.y;
                        u64 v54 = At<u64>(frame, 0x30);
                        u64 v55 = At<u64>(frame, 0x38);
                        u64 v56 = At<u64>(frame, 0x18);
                        At<u64>((void*)v56, 0x0) = v54;
                        At<u64>((void*)v56, 0x8) = v55;
                        u32 v57 = At<u32>(frame, 0x40);
                        At<u32>((void*)v56, 0x10) = v57;
                        m84 = r16;
                        m85 = y16;
                    }
                    m90 = m84;
                    m91 = m85;
                }
                m92 = m90;
                m93 = m91;
                m95 = l4;
            }
            u32 t17 = (u32)((u32)l2 + 0x1u);
            if (t17 != t2) {
                u64 nl0 = m92;
                u64 nl1 = m93;
                u64 nl2 = (u64)t17;
                u64 nl4 = m95;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                l4 = nl4;
                continue;
            } else {
                m97 = m92;
                break;
            }
        }
        m103 = m97;
    }

}
