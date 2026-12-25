// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

Pair2 Fn_71001E2C20(void*, void*, void*) __asm__("Fn_71001E2C20");
Pair2 Fn_710034D318(u64, void*, u64) __asm__("Fn_710034D318");
Pair2 Fn_71007071B0(u64, void*, void*) __asm__("Fn_71007071B0");
Pair2 Fn_CInputStream_Read(void*, void*, u32, u32) __asm__("_ZN12CInputStream4ReadEPvmi");
Pair2 Fn_CInputStream_Skip(void*, u32) __asm__("_ZN12CInputStream4SkipEm");
u64 Fn_Free(u64) __asm__("_Z4FreePv");
Pair2 Fn_Init5A28C4(u64, u64) __asm__("_Z10Init5A28C4P9Obj5A28C4m");
Pair2 Fn_ReadBool(void*, void*, void*) __asm__("_Z8ReadBoolPbP12CInputStream");
Pair2 Fn_ReadProperty(void*, void*, void*) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");
Pair2 Fn_ReadProps5A2308(u64, void*, void*) __asm__("_Z15ReadProps5A2308P11Props5A2308R12CInputStreamRK14LooseDataScope");
u64 Fn_b5_Dtor5A274C(u64) __asm__("_ZN2b510Dtor5A274CD1Ev");
void Fn_memset(u64, int, u32) __asm__("memset");

struct Obj5A1DC4 {
    u8 mPad0[0x1F0];
    u64 mUnk1F0;  // 0x1F0
    u64 mUnk1F8;  // 0x1F8
    u32 mUnk200;  // 0x200
    u32 mUnk204;  // 0x204
    u64 mUnk208;  // 0x208
};

void Init5A1DC4(Obj5A1DC4* self, u8* a1, u8* a2);

// 0x71005A1DC4
void Init5A1DC4(Obj5A1DC4* self, u8* a1, u8* a2) {
    alignas(16) u8 frame[0xC0];
    u32 v0 = (u32)At<u8>(a1, 0x29);
    At<u16>(frame, 0x40) = 0x0;
    u32 m6;
    u64 m4;
    u64 m5;
    if (v0 == 0) {
        Pair2 p0 = Fn_CInputStream_Read(a1, (frame + 0x40), 0x2, 0x0);
        u64 r0 = p0.x;
        u64 y0 = p0.y;
        u32 v1 = (u32)At<u16>(frame, 0x40);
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
    At<u32>(frame, 0x2C) = t2;
    u64 m159;
    if (t2 == 0) {
        m159 = m4;
    } else {
        At<void*>(frame, 0x18) = (u8*)self + 0x110;
        At<void*>(frame, 0x20) = (u8*)self + 0x1F0;
        At<void*>(frame, 0x8) = (frame + 0x50);
        At<void*>(frame, 0x10) = (u8*)self + 0x8;
        u64 m153;
        u64 l0 = m4;
        u64 l1 = m5;
        u64 l2 = 0x0;
        for (;;) {
            u32 v7 = (u32)At<u8>(a1, 0x29);
            At<u32>(frame, 0x40) = 0x0;
            u32 m9;
            u64 m7;
            u64 m8;
            if (v7 == 0) {
                Pair2 p1 = Fn_CInputStream_Read(a1, (frame + 0x40), 0x4, 0x0);
                u64 r1 = p1.x;
                u64 y1 = p1.y;
                u32 v8 = At<u32>(frame, 0x40);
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
            At<u16>(frame, 0x40) = 0x0;
            u32 m14;
            u32 m13;
            u64 m11;
            u64 m12;
            if (v14 == 0) {
                Pair2 p2 = Fn_CInputStream_Read(a1, (frame + 0x40), 0x2, 0x0);
                u64 r2 = p2.x;
                u64 y2 = p2.y;
                u32 v15 = (u32)At<u16>(frame, 0x40);
                u32 v16 = At<u32>(a1, 0x38);
                m14 = v16;
                m13 = v15;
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
                m14 = v13;
                m13 = v19;
                m11 = m7;
                m12 = m8;
            }
            u32 m15;
            if (m14 == 0) {
                u32 t6 = (u32)(u32)(((m13 >> 8) & 0x00FF00FF) | ((m13 & 0x00FF00FF) << 8));
                m15 = t6;
            } else {
                m15 = m13;
            }
            u64 m149;
            u64 m150;
            if ((s32)m10 <= (s32)0x4952795Eu) {
                u64 m125;
                u64 m126;
                if ((s32)m10 <= (s32)0xF2B8470Eu) {
                    u64 m44;
                    u64 m45;
                    if ((s32)m10 > (s32)0xB5A53387u) {
                        u64 m32;
                        u64 m33;
                        if (m10 != 0xB5A53388u) {
                            u64 m26;
                            u64 m27;
                            if (m10 == 0xBA66C6A0u) {
                                Pair2 p3 = Fn_ReadProperty((u8*)self + 0x210, a1, a2);
                                u64 r3 = p3.x;
                                u64 y3 = p3.y;
                                m26 = r3;
                                m27 = y3;
                            } else {
                                u64 m20;
                                u64 m21;
                                if (m10 != 0xD2490872u) {
                                    Pair2 p4 = Fn_CInputStream_Skip(a1, (u64)m15);
                                    u64 r4 = p4.x;
                                    u64 y4 = p4.y;
                                    m20 = r4;
                                    m21 = y4;
                                } else {
                                    Pair2 p5 = Fn_ReadBool((u8*)self + 0x217, a1, a2);
                                    u64 r5 = p5.x;
                                    u64 y5 = p5.y;
                                    m20 = r5;
                                    m21 = y5;
                                }
                                m26 = m20;
                                m27 = m21;
                            }
                            m32 = m26;
                            m33 = m27;
                        } else {
                            Pair2 p6 = Fn_ReadBool((u8*)self + 0x216, a1, a2);
                            u64 r6 = p6.x;
                            u64 y6 = p6.y;
                            m32 = r6;
                            m33 = y6;
                        }
                        m44 = m32;
                        m45 = m33;
                    } else {
                        u64 m38;
                        u64 m39;
                        if (m10 != 0xAD04EFE2u) {
                            Pair2 p7 = Fn_CInputStream_Skip(a1, (u64)m15);
                            u64 r7 = p7.x;
                            u64 y7 = p7.y;
                            m38 = r7;
                            m39 = y7;
                        } else {
                            Pair2 p8 = Fn_ReadBool((u8*)self + 0x214, a1, a2);
                            u64 r8 = p8.x;
                            u64 y8 = p8.y;
                            m38 = r8;
                            m39 = y8;
                        }
                        m44 = m38;
                        m45 = m39;
                    }
                    m125 = m44;
                    m126 = m45;
                } else {
                    u64 m121;
                    u64 m122;
                    if ((s32)m10 > (s32)0x9BED634u) {
                        u64 m62;
                        u64 m63;
                        if (m10 == 0x9BED635u) {
                            Pair2 p9 = Fn_71001E2C20((u8*)self + 0x1C0, a1, a2);
                            u64 r9 = p9.x;
                            u64 y9 = p9.y;
                            m62 = r9;
                            m63 = y9;
                        } else {
                            u64 m56;
                            u64 m57;
                            if (m10 == 0x2B79E945u) {
                                Pair2 p10 = Fn_71001E2C20((u8*)self + 0x190, a1, a2);
                                u64 r10 = p10.x;
                                u64 y10 = p10.y;
                                m56 = r10;
                                m57 = y10;
                            } else {
                                u64 m50;
                                u64 m51;
                                if (m10 != 0x32C8E554u) {
                                    Pair2 p11 = Fn_CInputStream_Skip(a1, (u64)m15);
                                    u64 r11 = p11.x;
                                    u64 y11 = p11.y;
                                    m50 = r11;
                                    m51 = y11;
                                } else {
                                    Pair2 p12 = Fn_ReadBool((u8*)self + 0x215, a1, a2);
                                    u64 r12 = p12.x;
                                    u64 y12 = p12.y;
                                    m50 = r12;
                                    m51 = y12;
                                }
                                m56 = m50;
                                m57 = m51;
                            }
                            m62 = m56;
                            m63 = m57;
                        }
                        m121 = m62;
                        m122 = m63;
                    } else {
                        u64 m117;
                        u64 m118;
                        if (m10 != 0xF2B8470Fu) {
                            Pair2 p13 = Fn_CInputStream_Skip(a1, (u64)m15);
                            u64 r13 = p13.x;
                            u64 y13 = p13.y;
                            m117 = r13;
                            m118 = y13;
                        } else {
                            u32 v21 = self->mUnk200;
                            At<u32>(frame, 0x40) = 0x0;
                            u32 v22 = (u32)At<u8>(a1, 0x29);
                            u32 m67;
                            u32 m66;
                            u64 m64;
                            u64 m65;
                            if (v22 == 0) {
                                Pair2 p14 = Fn_CInputStream_Read(a1, (frame + 0x40), 0x4, 0x0);
                                u64 r14 = p14.x;
                                u64 y14 = p14.y;
                                u32 v23 = At<u32>(frame, 0x40);
                                u32 v24 = At<u32>(a1, 0x38);
                                m67 = v24;
                                m66 = v23;
                                m64 = r14;
                                m65 = y14;
                            } else {
                                u64 v25 = At<u64>(a1, 0x20);
                                u64 v26 = At<u64>(a1, 0x8);
                                u64 t7 = (u64)((u8*)v25) + v26;
                                u32 v27 = At<u32>((void*)t7, 0x0);
                                At<void*>(a1, 0x8) = (u8*)v26 + 0x4;
                                u64 v28 = At<u64>(a1, 0x30);
                                At<void*>(a1, 0x30) = (u8*)v28 + 0x4;
                                m67 = m14;
                                m66 = v27;
                                m64 = m11;
                                m65 = m12;
                            }
                            u32 m68;
                            if (m67 == 0) {
                                u32 t8 = (u32)__builtin_bswap32(m66);
                                m68 = t8;
                            } else {
                                m68 = m66;
                            }
                            u64 m97;
                            u64 m98;
                            void* m99;
                            if (m68 == v21) {
                                m97 = m64;
                                m98 = m65;
                                m99 = a2;
                            } else {
                                u64 v29 = At<u64>(a2, 0x0);
                                u64 v30 = self->mUnk208;
                                At<u64>(frame, 0x30) = v29;
                                At<void*>(frame, 0x38) = (frame + 0x30);
                                u64 v31 = At<u64>(frame, 0x20);
                                At<u64>(frame, 0x40) = v29;
                                At<u64>(frame, 0x48) = 0x0;
                                u32 v32 = self->mUnk200;
                                u64 v33 = At<u64>(frame, 0x8);
                                At<u64>((void*)v33, 0x0) = 0x0;
                                At<u64>((void*)v33, 0x8) = 0x0;
                                u32 m85;
                                u64 m82;
                                u64 m84;
                                if ((u64)(u64)((frame + 0x40)) == v31) {
                                    m85 = v32;
                                    m82 = m64;
                                    m84 = v30;
                                } else {
                                    u64 m78;
                                    u64 m76;
                                    if (v32 != 0) {
                                        u64 t9 = (u64)(s32)v32;
                                        u64 t10 = (u64)((u64)(s64)(s32)(u32)t9 * (u64)(s64)(s32)0x170u);
                                        u64 m73;
                                        u64 l3 = m64;
                                        u64 l4 = t10;
                                        u64 l5 = v30;
                                        for (;;) {
                                            u64 r15 = Fn_b5_Dtor5A274C(l5);
                                            u64 t11 = (u64)(l4 - 0x170ull);
                                            if (l4 != 0x170ull) {
                                                u64 nl3 = r15;
                                                u64 nl4 = t11;
                                                u64 nl5 = (u64)(u64)(u8*)l5 + 0x170;
                                                l3 = nl3;
                                                l4 = nl4;
                                                l5 = nl5;
                                                continue;
                                            } else {
                                                m73 = r15;
                                                break;
                                            }
                                        }
                                        u64 v34 = self->mUnk208;
                                        m78 = v34;
                                        m76 = m73;
                                    } else {
                                        m78 = v30;
                                        m76 = m64;
                                    }
                                    u64 v35 = self->mUnk1F8;
                                    self->mUnk200 = 0x0;
                                    u64 m79;
                                    if (v35 == m78) {
                                        m79 = m76;
                                    } else {
                                        u64 r16 = Fn_Free(m78);
                                        m79 = r16;
                                    }
                                    u64 v36 = At<u64>(frame, 0x40);
                                    u64 v37 = At<u64>(frame, 0x48);
                                    self->mUnk1F0 = v36;
                                    self->mUnk1F8 = 0x0;
                                    if (v37 != 0) {
                                        u64 m81;
                                        if (v37 == (u64)(u64)((frame + 0x40))) {
                                            u64 v38 = At<u64>(frame, 0x20);
                                            m81 = v38;
                                        } else {
                                            At<void*>(frame, 0x48) = (frame + 0x40);
                                            m81 = v37;
                                        }
                                        self->mUnk1F8 = m81;
                                    } else {
                                        At<void*>(frame, 0x48) = (frame + 0x40);
                                    }
                                    u32 v39 = At<u32>(frame, 0x50);
                                    u32 v40 = At<u32>(frame, 0x54);
                                    self->mUnk200 = v39;
                                    u64 v41 = At<u64>(frame, 0x58);
                                    self->mUnk204 = v40;
                                    self->mUnk208 = v41;
                                    m85 = v39;
                                    m82 = m79;
                                    m84 = v41;
                                }
                                if (m85 != 0) {
                                    u64 t12 = (u64)(s32)m85;
                                    u64 t13 = (u64)((u64)(s64)(s32)(u32)t12 * (u64)(s64)(s32)0x170u);
                                    u64 l6 = m82;
                                    u64 l7 = t13;
                                    u64 l8 = m84;
                                    for (;;) {
                                        u64 r17 = Fn_b5_Dtor5A274C(l8);
                                        u64 t14 = (u64)(l7 - 0x170ull);
                                        if (l7 == 0x170ull) {
                                            break;
                                        } else {
                                            u64 nl6 = r17;
                                            u64 nl7 = t14;
                                            u64 nl8 = (u64)(u64)(u8*)l8 + 0x170;
                                            l6 = nl6;
                                            l7 = nl7;
                                            l8 = nl8;
                                            continue;
                                        }
                                    }
                                }
                                u64 v42 = At<u64>(frame, 0x20);
                                self->mUnk200 = 0x0;
                                Pair2 p18 = Fn_Init5A28C4(v42, (u64)m68);
                                u64 r18 = p18.x;
                                u64 y18 = p18.y;
                                m97 = r18;
                                m98 = y18;
                                m99 = a2;
                            }
                            u64 m113;
                            u64 m114;
                            if (m68 == 0) {
                                m113 = m97;
                                m114 = m98;
                            } else {
                                u64 m108;
                                u64 m109;
                                u64 l9 = m97;
                                u64 l10 = m98;
                                u64 l11 = (u64)m68;
                                for (;;) {
                                    u32 v43 = self->mUnk200;
                                    u32 v44 = self->mUnk204;
                                    u32 m103;
                                    if ((s32)v43 >= (s32)v44) {
                                        u64 v45 = At<u64>(frame, 0x20);
                                        u32 t15 = (u32)(v44 << 1);
                                        u32 t16 = (u32)((v44 == 0x0u) ? 0x4u : t15);
                                        u64 t17 = (u64)(s32)t16;
                                        Fn_Init5A28C4(v45, t17);
                                        u32 v46 = self->mUnk200;
                                        m103 = v46;
                                    } else {
                                        m103 = v43;
                                    }
                                    u64 v47 = self->mUnk208;
                                    u32 t18 = (u32)(m103 + 0x1u);
                                    self->mUnk200 = t18;
                                    u64 t19 = (u64)(v47 + (u64)(s64)(s32)m103 * (u64)(s64)(s32)0x170u);
                                    u64 t20 = (u64)(t19 + 0xCull);
                                    Fn_memset(t19, 0x0, 0xF8);
                                    u64 t21 = (u64)(t19 + 0xB4ull);
                                    At<u64>((void*)t19, 0xA0) = t20;
                                    At<u64>((void*)t19, 0xE8) = t21;
                                    At<u64>((void*)t19, 0xD8) = 0x0;
                                    At<u64>((void*)t19, 0xE0) = 0x0;
                                    At<u64>((void*)t19, 0x128) = 0x7F7FFFFFFF7FFFFF;
                                    At<u16>((void*)t19, 0x130) = 0x0;
                                    At<u8>((void*)t19, 0x132) = 0x0;
                                    At<u64>((void*)t19, 0x158) = 0x7F7FFFFFFF7FFFFF;
                                    At<u16>((void*)t19, 0x160) = 0x0;
                                    At<u8>((void*)t19, 0x162) = 0x0;
                                    At<u32>((void*)t19, 0x168) = 0x3F000000;
                                    At<u8>((void*)t19, 0x16C) = 0x1;
                                    At<u64>((void*)t19, 0xF8) = 0x0;
                                    At<u64>((void*)t19, 0x100) = 0x0;
                                    At<u64>((void*)t19, 0x108) = 0x0;
                                    At<u64>((void*)t19, 0x110) = 0x0;
                                    At<u64>((void*)t19, 0x118) = 0x0;
                                    At<u64>((void*)t19, 0x120) = 0x0;
                                    At<u64>((void*)t19, 0x138) = 0x0;
                                    At<u64>((void*)t19, 0x140) = 0x0;
                                    At<u64>((void*)t19, 0x148) = 0x0;
                                    At<u64>((void*)t19, 0x150) = 0x0;
                                    u64 v48 = self->mUnk208;
                                    u64 v49 = (u64)(s32)self->mUnk200;
                                    u64 t22 = (u64)(v48 + (u64)(s64)(s32)(u32)v49 * (u64)(s64)(s32)0x170u);
                                    u64 t23 = (u64)(t22 - 0x170ull);
                                    Pair2 p21 = Fn_ReadProps5A2308(t23, a1, m99);
                                    u64 r21 = p21.x;
                                    u64 y21 = p21.y;
                                    u32 t24 = (u32)((u32)l11 - 0x1u);
                                    if ((u32)l11 != 0x1u) {
                                        u64 nl9 = r21;
                                        u64 nl10 = y21;
                                        u64 nl11 = (u64)t24;
                                        l9 = nl9;
                                        l10 = nl10;
                                        l11 = nl11;
                                        continue;
                                    } else {
                                        m108 = r21;
                                        m109 = y21;
                                        break;
                                    }
                                }
                                m113 = m108;
                                m114 = m109;
                            }
                            m117 = m113;
                            m118 = m114;
                        }
                        m121 = m117;
                        m122 = m118;
                    }
                    m125 = m121;
                    m126 = m122;
                }
                m149 = m125;
                m150 = m126;
            } else {
                u64 m146;
                u64 m147;
                if (m10 == 0x4952795Fu) {
                    u64 v50 = At<u64>(frame, 0x18);
                    Pair2 p22 = Fn_71007071B0(v50, a1, a2);
                    u64 r22 = p22.x;
                    u64 y22 = p22.y;
                    m146 = r22;
                    m147 = y22;
                } else {
                    u64 m139;
                    u64 m140;
                    if (m10 != 0x555E3FECu) {
                        u64 m133;
                        u64 m134;
                        if (m10 != 0x6B2DE985u) {
                            Pair2 p23 = Fn_CInputStream_Skip(a1, (u64)m15);
                            u64 r23 = p23.x;
                            u64 y23 = p23.y;
                            m133 = r23;
                            m134 = y23;
                        } else {
                            Pair2 p24 = Fn_ReadBool((u8*)self + 0x218, a1, a2);
                            u64 r24 = p24.x;
                            u64 y24 = p24.y;
                            m133 = r24;
                            m134 = y24;
                        }
                        m139 = m133;
                        m140 = m134;
                    } else {
                        u64 v51 = At<u64>(a2, 0x0);
                        u64 v52 = At<u64>(frame, 0x10);
                        Pair2 p25 = Fn_710034D318(v52, a1, v51);
                        u64 r25 = p25.x;
                        u64 y25 = p25.y;
                        m139 = r25;
                        m140 = y25;
                    }
                    m146 = m139;
                    m147 = m140;
                }
                m149 = m146;
                m150 = m147;
            }
            u32 v53 = At<u32>(frame, 0x2C);
            u32 t25 = (u32)((u32)l2 + 0x1u);
            if (t25 != v53) {
                u64 nl0 = m149;
                u64 nl1 = m150;
                u64 nl2 = (u64)t25;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                continue;
            } else {
                m153 = m149;
                break;
            }
        }
        m159 = m153;
    }

}
