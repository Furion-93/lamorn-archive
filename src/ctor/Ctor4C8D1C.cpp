// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013A57F2[] __asm__("g_71013A57F2");
extern u8 G_710182C348[] __asm__("g_710182C348");
extern u64 G_710182C368 __asm__("g_710182C368");
Pair2 Fn_71003628D0(void*, void*, void*) __asm__("Fn_71003628D0");
Pair2 Fn_CInputStream_Read(void*, void*, u64, u64) __asm__("_ZN12CInputStream4ReadEPvmi");
Pair2 Fn_CInputStream_Skip(void*, u64) __asm__("_ZN12CInputStream4SkipEm");
Pair2 Fn_Init4C91B4(u64, void*, void*) __asm__("_Z10Init4C91B4P9Obj4C91B4PhS1_");
Pair2 Fn_Init4C97BC(u64, u64) __asm__("_Z10Init4C97BCP9Obj4C97BCm");
Pair2 Fn_ReadBool(void*, void*, void*) __asm__("_Z8ReadBoolPbP12CInputStream");
u64 Fn_b5_Dtor4C96B0(u64) __asm__("_ZN2b510Dtor4C96B0D1Ev");

struct Obj4C8D1C {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u32 mUnk1C;  // 0x1C
    u64 mUnk20;  // 0x20
};

u64 Init4C8D1C(Obj4C8D1C* self, u8* a1, u8* a2);

// 0x71004C8D1C
u64 Init4C8D1C(Obj4C8D1C* self, u8* a1, u8* a2) {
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
    At<u32>(frame, 0x10) = t2;
    u64 m98;
    if (t2 == 0) {
        m98 = m4;
    } else {
        At<void*>(frame, 0x18) = (u8*)self + 0x8;
        At<void*>(frame, 0x8) = (frame + 0x40);
        u64 m92;
        u64 l0 = m4;
        u64 l1 = m5;
        u64 l2 = 0x0;
        u64 l3 = (u64)(u64)(frame + 0x30);
        for (;;) {
            u32 v7 = (u32)At<u8>(a1, 0x29);
            At<u32>(frame, 0x14) = (u32)l2;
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
            u32 m90;
            u64 m87;
            u64 m88;
            u64 m91;
            if (m10 != 0x7D5C2739u) {
                u64 m26;
                u64 m27;
                if ((s32)m10 <= (s32)0xABFA352u) {
                    u64 m20;
                    u64 m21;
                    if (m10 != 0x9EC52472u) {
                        u64 m18;
                        u64 m19;
                        if (m10 == 0x8C00FE45u) {
                            Pair2 p3 = Fn_ReadBool((u8*)self + 0x2D, a1, a2);
                            u64 r3 = p3.x;
                            u64 y3 = p3.y;
                            m18 = r3;
                            m19 = y3;
                        } else {
                            u64 m16;
                            u64 m17;
                            if (m10 != 0x984E7394u) {
                                Pair2 p4 = Fn_CInputStream_Skip(a1, (u64)m15);
                                u64 r4 = p4.x;
                                u64 y4 = p4.y;
                                m16 = r4;
                                m17 = y4;
                            } else {
                                Pair2 p5 = Fn_ReadBool((u8*)self + 0x2E, a1, a2);
                                u64 r5 = p5.x;
                                u64 y5 = p5.y;
                                m16 = r5;
                                m17 = y5;
                            }
                            m18 = m16;
                            m19 = m17;
                        }
                        m20 = m18;
                        m21 = m19;
                    } else {
                        Pair2 p6 = Fn_ReadBool((u8*)self + 0x2C, a1, a2);
                        u64 r6 = p6.x;
                        u64 y6 = p6.y;
                        m20 = r6;
                        m21 = y6;
                    }
                    m26 = m20;
                    m27 = m21;
                } else {
                    u64 m24;
                    u64 m25;
                    if (m10 != 0x3CAEBC25u) {
                        u64 m22;
                        u64 m23;
                        if (m10 != 0xABFA353u) {
                            Pair2 p7 = Fn_CInputStream_Skip(a1, (u64)m15);
                            u64 r7 = p7.x;
                            u64 y7 = p7.y;
                            m22 = r7;
                            m23 = y7;
                        } else {
                            Pair2 p8 = Fn_ReadBool((u8*)self + 0x2F, a1, a2);
                            u64 r8 = p8.x;
                            u64 y8 = p8.y;
                            m22 = r8;
                            m23 = y8;
                        }
                        m24 = m22;
                        m25 = m23;
                    } else {
                        Pair2 p9 = Fn_71003628D0((u8*)self + 0x28, a1, a2);
                        u64 r9 = p9.x;
                        u64 y9 = p9.y;
                        m24 = r9;
                        m25 = y9;
                    }
                    m26 = m24;
                    m27 = m25;
                }
                u32 v21 = At<u32>(frame, 0x14);
                m90 = v21;
                m87 = m26;
                m88 = m27;
                m91 = l3;
            } else {
                u32 v22 = self->mUnk18;
                At<u32>(frame, 0x30) = 0x0;
                u32 v23 = (u32)At<u8>(a1, 0x29);
                u32 m31;
                u32 m30;
                u64 m28;
                u64 m29;
                if (v23 == 0) {
                    Pair2 p10 = Fn_CInputStream_Read(a1, (frame + 0x30), 0x4, 0x0);
                    u64 r10 = p10.x;
                    u64 y10 = p10.y;
                    u32 v24 = At<u32>(frame, 0x30);
                    u32 v25 = At<u32>(a1, 0x38);
                    m31 = v25;
                    m30 = v24;
                    m28 = r10;
                    m29 = y10;
                } else {
                    u64 v26 = At<u64>(a1, 0x20);
                    u64 v27 = At<u64>(a1, 0x8);
                    u64 t7 = (u64)((u8*)v26) + v27;
                    u32 v28 = At<u32>((void*)t7, 0x0);
                    At<void*>(a1, 0x8) = (u8*)v27 + 0x4;
                    u64 v29 = At<u64>(a1, 0x30);
                    At<void*>(a1, 0x30) = (u8*)v29 + 0x4;
                    m31 = m13;
                    m30 = v28;
                    m28 = m11;
                    m29 = m12;
                }
                u32 m32;
                if (m31 == 0) {
                    u32 t8 = (u32)__builtin_bswap32(m30);
                    m32 = t8;
                } else {
                    m32 = m30;
                }
                u64 m69;
                u64 m70;
                void* m71;
                u64 m73;
                if (m32 == v22) {
                    m69 = m28;
                    m70 = m29;
                    m71 = a2;
                    m73 = l3;
                } else {
                    u64 v30 = At<u64>(a2, 0x0);
                    u64 v31 = self->mUnk20;
                    At<u64>(frame, 0x20) = v30;
                    At<void*>(frame, 0x28) = (frame + 0x20);
                    u64 v32 = At<u64>(frame, 0x18);
                    u32 v33 = self->mUnk18;
                    At<u64>(frame, 0x30) = v30;
                    At<u64>(frame, 0x38) = 0x0;
                    u64 v34 = At<u64>(frame, 0x8);
                    At<u64>((void*)v34, 0x0) = 0x0;
                    At<u64>((void*)v34, 0x8) = 0x0;
                    u32 m56;
                    u64 m52;
                    u64 m54;
                    if (l3 == v32) {
                        m56 = v33;
                        m52 = m28;
                        m54 = v31;
                    } else {
                        u64 m42;
                        u64 m43;
                        u64 m40;
                        if (v33 != 0) {
                            u64 t9 = (u64)(s32)v33;
                            u64 t10 = (u64)((u64)(s64)(s32)(u32)t9 * (u64)(s64)(s32)0x98u);
                            u64 m37;
                            u64 l4 = m28;
                            u8* l5 = (u8*)(v31);
                            u8* e6 = (u8*)((u64)(l5 + (t10)));
                            for (;;) {
                                u64 r11 = Fn_b5_Dtor4C96B0((u64)l5);
                                u8* nl5 = l5 + 0x98;
                                if (nl5 != e6) {
                                    u64 nl4 = r11;
                                    l4 = nl4;
                                    l5 = nl5;
                                    continue;
                                } else {
                                    m37 = r11;
                                    break;
                                }
                            }
                            u64 v35 = self->mUnk20;
                            m42 = v35;
                            m43 = (u64)(u64)(frame + 0x30);
                            m40 = m37;
                        } else {
                            m42 = v31;
                            m43 = l3;
                            m40 = m28;
                        }
                        self->mUnk18 = 0x0;
                        u64 m48;
                        if (m42 == 0) {
                            m48 = m40;
                        } else {
                            u64 v36 = self->mUnk10;
                            u64 m46;
                            if (v36 != m42) {
                                u64 v37 = At<u64>(G_710182C348, 0x10);
                                u64 v38 = At<u64>(G_710182C348, 0);
                                u64 t12 = (u64)(m42 - v38);
                                u64 t13 = (u64)(t12 >> 17);
                                u64 t14 = (u64)(t13 & 0x7FFFFFFFFFF8ull);
                                u64 t15 = (u64)((u8*)v37) + t14;
                                u64 v39 = At<u64>((void*)t15, 0x0);
                                u64 v40 = G_710182C368;
                                u64 t16 = (u64)((v39 == 0x0ull) ? v40 : v39);
                                u64 m44;
                                if (t16 == 0) {
                                    m44 = t16;
                                } else {
                                    u64 v41 = At<u64>((void*)t16, 0x0);
                                    u64 v42 = At<u64>((void*)v41, 0x30);
                                    u64 r12 = ((u64 (*)(u64, u64))v42)(t16, m42);
                                    m44 = r12;
                                }
                                m46 = m44;
                            } else {
                                m46 = m40;
                            }
                            m48 = m46;
                        }
                        u64 v43 = At<u64>(frame, 0x30);
                        u64 v44 = At<u64>(frame, 0x38);
                        self->mUnk08 = v43;
                        self->mUnk10 = 0x0;
                        if (v44 != 0) {
                            u64 m50;
                            if (v44 == m43) {
                                u64 v45 = At<u64>(frame, 0x18);
                                m50 = v45;
                            } else {
                                At<u64>(frame, 0x38) = m43;
                                m50 = v44;
                            }
                            self->mUnk10 = m50;
                        } else {
                            At<u64>(frame, 0x38) = m43;
                        }
                        u32 v46 = At<u32>(frame, 0x40);
                        u32 v47 = At<u32>(frame, 0x44);
                        self->mUnk18 = v46;
                        self->mUnk1C = v47;
                        u64 v48 = At<u64>(frame, 0x48);
                        self->mUnk20 = v48;
                        m56 = v46;
                        m52 = m48;
                        m54 = v48;
                    }
                    if (m56 != 0) {
                        u64 t17 = (u64)(s32)m56;
                        u64 t18 = (u64)((u64)(s64)(s32)(u32)t17 * (u64)(s64)(s32)0x98u);
                        u64 l7 = m52;
                        u8* l8 = (u8*)(m54);
                        u8* e9 = (u8*)((u64)(l8 + (t18)));
                        for (;;) {
                            u64 r13 = Fn_b5_Dtor4C96B0((u64)l8);
                            u8* nl8 = l8 + 0x98;
                            if (nl8 == e9) {
                                break;
                            } else {
                                u64 nl7 = r13;
                                l7 = nl7;
                                l8 = nl8;
                                continue;
                            }
                        }
                    }
                    u64 v49 = At<u64>(frame, 0x18);
                    self->mUnk18 = 0x0;
                    Pair2 p14 = Fn_Init4C97BC(v49, (u64)m32);
                    u64 r14 = p14.x;
                    u64 y14 = p14.y;
                    m69 = r14;
                    m70 = y14;
                    m71 = a2;
                    m73 = (u64)(u64)(frame + 0x30);
                }
                u32 v50 = At<u32>(frame, 0x14);
                u64 m84;
                u64 m85;
                if (m32 == 0) {
                    m84 = m69;
                    m85 = m70;
                } else {
                    u64 m81;
                    u64 m82;
                    u64 l10 = m69;
                    u64 l11 = m70;
                    u64 l12 = (u64)m32;
                    for (;;) {
                        u32 v51 = self->mUnk18;
                        u32 v52 = self->mUnk1C;
                        u32 m76;
                        if ((s32)v51 >= (s32)v52) {
                            u64 v53 = At<u64>(frame, 0x18);
                            u32 t20 = (u32)(v52 << 1);
                            u32 t21 = (u32)((v52 == 0x0u) ? 0x4u : t20);
                            u64 t22 = (u64)(s32)t21;
                            Fn_Init4C97BC(v53, t22);
                            u32 v54 = self->mUnk18;
                            m76 = v54;
                        } else {
                            m76 = v51;
                        }
                        u32 t23 = (u32)(m76 + 0x1u);
                        self->mUnk18 = t23;
                        u64 v55 = self->mUnk20;
                        u64 t24 = (u64)(v55 + (u64)(s64)(s32)m76 * (u64)(s64)(s32)0x98u);
                        At<void*>((void*)t24, 0x0) = G_71013A57F2;
                        At<u64>((void*)t24, 0x8) = 0x0;
                        At<u16>((void*)t24, 0x40) = 0x0;
                        At<u64>((void*)t24, 0x10) = 0x0;
                        At<u64>((void*)t24, 0x18) = 0x0;
                        At<u8>((void*)t24, 0x42) = 0x0;
                        At<u64>((void*)t24, 0x20) = 0x0;
                        At<u64>((void*)t24, 0x28) = 0x0;
                        At<u64>((void*)t24, 0x68) = 0x7F7FFFFFFF7FFFFF;
                        At<u16>((void*)t24, 0x70) = 0x0;
                        At<u8>((void*)t24, 0x72) = 0x0;
                        At<u16>((void*)t24, 0x90) = 0x0;
                        At<u64>((void*)t24, 0x78) = 0x3F80000000000000;
                        At<u64>((void*)t24, 0x30) = 0x0;
                        At<u64>((void*)t24, 0x38) = 0x7F7FFFFFFF7FFFFF;
                        At<u64>((void*)t24, 0x48) = 0x0;
                        At<u64>((void*)t24, 0x50) = 0x0;
                        At<u64>((void*)t24, 0x58) = 0x0;
                        At<u64>((void*)t24, 0x60) = 0x0;
                        At<u64>((void*)t24, 0x80) = 0x0;
                        At<u64>((void*)t24, 0x88) = 0x0;
                        u64 v56 = self->mUnk20;
                        u64 v57 = (u64)(s32)self->mUnk18;
                        u64 t25 = (u64)(v56 + (u64)(s64)(s32)(u32)v57 * (u64)(s64)(s32)0x98u);
                        u64 t26 = (u64)(t25 - 0x98ull);
                        Pair2 p16 = Fn_Init4C91B4(t26, a1, m71);
                        u64 r16 = p16.x;
                        u64 y16 = p16.y;
                        u32 t27 = (u32)((u32)l12 - 0x1u);
                        if ((u32)l12 != 0x1u) {
                            u64 nl10 = r16;
                            u64 nl11 = y16;
                            u64 nl12 = (u64)t27;
                            l10 = nl10;
                            l11 = nl11;
                            l12 = nl12;
                            continue;
                        } else {
                            m81 = r16;
                            m82 = y16;
                            break;
                        }
                    }
                    m84 = m81;
                    m85 = m82;
                }
                m90 = v50;
                m87 = m84;
                m88 = m85;
                m91 = m73;
            }
            u32 v58 = At<u32>(frame, 0x10);
            u32 t28 = (u32)(m90 + 0x1u);
            if (t28 != v58) {
                u64 nl0 = m87;
                u64 nl1 = m88;
                u64 nl2 = (u64)t28;
                u64 nl3 = m91;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                continue;
            } else {
                m92 = m87;
                break;
            }
        }
        m98 = m92;
    }
    return m98;
}
