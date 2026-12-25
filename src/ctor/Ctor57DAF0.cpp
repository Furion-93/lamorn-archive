// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

Pair2 Fn_710057DE6C(void*) __asm__("Fn_710057DE6C");
Pair2 Fn_710057E020(void*) __asm__("Fn_710057E020");
Pair2 Fn_710057E3F0(void*) __asm__("Fn_710057E3F0");
Pair2 Fn_710057E9A0(void*) __asm__("Fn_710057E9A0");
Pair2 Fn_710057E9F4(void*) __asm__("Fn_710057E9F4");
Pair2 Fn_710057ED2C(void*) __asm__("Fn_710057ED2C");
Pair2 Fn_710057ED80(void*) __asm__("Fn_710057ED80");
Pair2 Fn_710057EDD4(void*) __asm__("Fn_710057EDD4");
u64 Fn_CInputStream_Read(void*, void*, u64, u64) __asm__("_ZN12CInputStream4ReadEPvmi");
Pair2 Fn_MeasureProps57EBA4(void*) __asm__("_Z18MeasureProps57EBA4R12CInputStream");
Pair2 Fn_SkipPropsShortCount(void*) __asm__("_Z19SkipPropsShortCountR12CInputStream");

struct Obj57DAF0 {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x8];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x8];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x1];
    u8 mUnk29;  // 0x29
    u8 mPad2A[0xE];
    u32 mUnk38;  // 0x38
};

Pair2 Fn_710057DAF0(Obj57DAF0* self) __asm__("Fn_710057DAF0");

// 0x710057DAF0
Pair2 Fn_710057DAF0(Obj57DAF0* self) {
    alignas(4) u8 locC[0x64];
    alignas(4) u8 loc8[0x4];
    alignas(4) u8 loc4[0x4];
    u32 v0 = (u32)self->mUnk29;
    At<u16>(loc4, 0x0) = 0x0;
    u32 m16;
    u64 m8;
    if (v0 == 0) {
        u64 r0 = Fn_CInputStream_Read(self, (loc4 + 0x0), 0x2, 0x0);  // cold
        u32 v1 = (u32)At<u16>(loc4, 0x0);  // cold
        m16 = v1;  // cold
        m8 = r0;  // cold
    } else {
        u64 v2 = self->mUnk20;
        u64 v3 = At<u64>(self, 0x8);
        u64 t0 = (u64)((u8*)v2) + v3;
        u32 v4 = (u32)At<u16>((void*)t0, 0x0);
        At<void*>(self, 0x8) = (u8*)v3 + 0x2;
        u64 v5 = At<u64>(self, 0x30);
        At<void*>(self, 0x30) = (u8*)v5 + 0x2;
        m16 = v4;
        m8 = (u64)(u64)self;
    }
    u32 v6 = self->mUnk38;
    u32 t2 = (u32)(m16);
    if (!((v6 != 0x0u)))  // cold
        t2 = (u32)((u32)((u32)(u32)(((m16 >> 8) & 0x00FF00FF) | ((m16 & 0x00FF00FF) << 8))));  // cold
    u64 m170;
    u64 m171;
    if (t2 == 0) {
        m170 = 0x1;
        m171 = 0x0;
    } else {
        u64 m151;
        u64 m152;
        u64 l0 = m8;
        u64 l1 = 0x1;
        u64 l2 = 0x0;
        u64 l3 = 0x0;
        for (;;) {
            u32 v7 = (u32)self->mUnk29;
            At<u32>(loc8, 0x0) = 0x0;
            u32 m24;
            u64 m22;
            if (v7 == 0) {
                u64 r1 = Fn_CInputStream_Read(self, (loc8 + 0x0), 0x4, 0x0);  // cold
                u32 v8 = At<u32>(loc8, 0x0);  // cold
                m24 = v8;  // cold
                m22 = r1;  // cold
            } else {
                u64 v9 = self->mUnk20;
                u64 v10 = At<u64>(self, 0x8);
                u64 t3 = (u64)((u8*)v9) + v10;
                u32 v11 = At<u32>((void*)t3, 0x0);
                At<void*>(self, 0x8) = (u8*)v10 + 0x4;
                u64 v12 = At<u64>(self, 0x30);
                At<void*>(self, 0x30) = (u8*)v12 + 0x4;
                m24 = v11;
                m22 = l0;
            }
            u32 v13 = self->mUnk38;
            u32 m27;
            if (v13 == 0) {
                u32 t4 = (u32)__builtin_bswap32(m24);  // cold
                m27 = t4;  // cold
            } else {
                m27 = m24;
            }
            u32 v14 = (u32)self->mUnk29;
            At<u16>(locC, 0x0) = 0x0;
            u32 m36;
            u32 m35;
            u64 m32;
            if (v14 == 0) {
                u64 r2 = Fn_CInputStream_Read(self, (locC + 0x0), 0x2, 0x0);  // cold
                u32 v15 = (u32)At<u16>(locC, 0x0);  // cold
                u32 v16 = self->mUnk38;  // cold
                m36 = v16;  // cold
                m35 = v15;  // cold
                m32 = r2;  // cold
            } else {
                u64 v17 = self->mUnk20;
                u64 v18 = At<u64>(self, 0x8);
                u64 t5 = (u64)((u8*)v17) + v18;
                u32 v19 = (u32)At<u16>((void*)t5, 0x0);
                At<void*>(self, 0x8) = (u8*)v18 + 0x2;
                u64 v20 = At<u64>(self, 0x30);
                At<void*>(self, 0x30) = (u8*)v20 + 0x2;
                m36 = v13;
                m35 = v19;
                m32 = m22;
            }
            u32 m37;
            if (m36 == 0) {
                u32 t6 = (u32)(u32)(((m35 >> 8) & 0x00FF00FF) | ((m35 & 0x00FF00FF) << 8));  // cold
                m37 = t6;  // cold
            } else {
                m37 = m35;
            }
            u64 m135;
            u64 m138;
            u64 m139;
            u64 m98;
            u64 m100;
            u64 m101;
            if ((s32)m27 > (s32)0x169B39B0u) {
                u64 m70;
                u64 m72;
                u64 m73;
                if ((s32)m27 > (s32)0x1B8D796Eu) {
                    u64 m54;
                    u64 m56;
                    u64 m57;
                    if ((s32)m27 > (s32)0x2062A7D9u) {
                        u64 m42;
                        u64 m43;
                        u64 m44;
                        u64 m46;
                        u64 m47;
                        u64 m40;
                        if (m27 == 0x2062A7DAu) {
                            Pair2 p3 = Fn_710057E9F4(self);
                            u64 r3 = p3.x;
                            u64 y3 = p3.y;
                            if (!(y3 == 0)) {
                                m42 = r3;
                                m43 = y3;
                                goto tail3;
                            }
                            m40 = r3;
                        } else {
                            u64 m38;
                            if (m27 == 0x3C14142Au) {
                                Pair2 p4 = Fn_710057ED80(self);
                                u64 r4 = p4.x;
                                u64 y4 = p4.y;
                                if (!(y4 == 0)) {
                                    m42 = r4;
                                    m43 = y4;
                                    goto tail3;
                                }
                                m38 = r4;
                            } else {
                                if (m27 != 0x6B003962u) {
                                    goto tail0;
                                }
                                Pair2 p5 = Fn_710057EDD4(self);
                                u64 r5 = p5.x;
                                u64 y5 = p5.y;
                                if (!(y5 == 0)) {
                                    m42 = r5;
                                    m43 = y5;
                                    goto tail3;
                                }
                                m38 = r5;
                            }
                            m40 = m38;
                        }
                        m44 = m40;
                        m46 = l1;
                        m47 = l2;
                        goto tail5;
                        tail3:;
                        {
                            u64 t7 = (u64)(l2 + m42);
                            u64 t8 = (u64)(-m42);
                            u64 t9 = (u64)(t7 - 0x1ull);
                            u64 t10 = (u64)((l1 > m42) ? l1 : m42);
                            u64 t11 = (u64)(t9 & t8);
                            u64 t12 = (u64)(t11 + m43);
                            m44 = m42;
                            m46 = t10;
                            m47 = t12;
                        }
                        tail5:;
                        m54 = m44;
                        m56 = m46;
                        m57 = m47;
                    } else {
                        if (m27 != 0x1B8D796Fu) {
                            goto tail0;
                        }
                        Pair2 p6 = Fn_SkipPropsShortCount(self);
                        u64 r6 = p6.x;
                        u64 y6 = p6.y;
                        u64 m50;
                        u64 m51;
                        if (y6 == 0) {
                            m50 = l1;
                            m51 = l2;
                        } else {
                            u64 t13 = (u64)(l2 + r6);
                            u64 t14 = (u64)(-r6);
                            u64 t15 = (u64)(t13 - 0x1ull);
                            u64 t16 = (u64)((l1 > r6) ? l1 : r6);
                            u64 t17 = (u64)(t15 & t14);
                            u64 t18 = (u64)(t17 + y6);
                            m50 = t16;
                            m51 = t18;
                        }
                        m54 = r6;
                        m56 = m50;
                        m57 = m51;
                    }
                    m70 = m54;
                    m72 = m56;
                    m73 = m57;
                } else {
                    u64 m62;
                    u64 m63;
                    u64 m64;
                    u64 m66;
                    u64 m67;
                    u64 m60;
                    if (m27 == 0x17CB2F6Du) {
                        Pair2 p7 = Fn_710057E020(self);
                        u64 r7 = p7.x;
                        u64 y7 = p7.y;
                        if (!(y7 == 0)) {
                            m62 = r7;
                            m63 = y7;
                            goto tail6;
                        }
                        m60 = r7;
                    } else {
                        if (m27 != 0x169B39B1u) {
                            goto tail0;
                        }
                        Pair2 p8 = Fn_710057ED2C(self);
                        u64 r8 = p8.x;
                        u64 y8 = p8.y;
                        if (!(y8 == 0)) {
                            m62 = r8;
                            m63 = y8;
                            goto tail6;
                        }
                        m60 = r8;
                    }
                    m64 = m60;
                    m66 = l1;
                    m67 = l2;
                    goto tail7;
                    tail6:;
                    {
                        u64 t19 = (u64)(l2 + m62);
                        u64 t20 = (u64)(-m62);
                        u64 t21 = (u64)(t19 - 0x1ull);
                        u64 t22 = (u64)((l1 > m62) ? l1 : m62);
                        u64 t23 = (u64)(t21 & t20);
                        u64 t24 = (u64)(t23 + m63);
                        m64 = m62;
                        m66 = t22;
                        m67 = t24;
                    }
                    tail7:;
                    m70 = m64;
                    m72 = m66;
                    m73 = m67;
                }
                m98 = m70;
                m100 = m72;
                m101 = m73;
            } else {
                u64 m92;
                u64 m94;
                u64 m95;
                if ((s32)m27 <= (s32)0xDBC769DDu) {
                    u64 m80;
                    u64 m81;
                    u64 m82;
                    u64 m84;
                    u64 m85;
                    u64 m78;
                    if (m27 == 0x8B40A340u) {
                        Pair2 p9 = Fn_710057E3F0(self);
                        u64 r9 = p9.x;
                        u64 y9 = p9.y;
                        if (!(y9 == 0)) {
                            m80 = r9;
                            m81 = y9;
                            goto tail9;
                        }
                        m78 = r9;
                    } else {
                        u64 m76;
                        if (m27 == 0x9128D722u) {
                            Pair2 p10 = Fn_710057E9A0(self);
                            u64 r10 = p10.x;
                            u64 y10 = p10.y;
                            if (!(y10 == 0)) {
                                m80 = r10;
                                m81 = y10;
                                goto tail9;
                            }
                            m76 = r10;
                        } else {
                            if (!(m27 == 0x81CE6777u)) {
                                goto tail0;
                            }
                            Pair2 p11 = Fn_MeasureProps57EBA4(self);
                            u64 r11 = p11.x;
                            u64 y11 = p11.y;
                            if (!(y11 == 0)) {
                                m80 = r11;
                                m81 = y11;
                                goto tail9;
                            }
                            m76 = r11;
                        }
                        m78 = m76;
                    }
                    m82 = m78;
                    m84 = l1;
                    m85 = l2;
                    goto tail11;
                    tail9:;
                    {
                        u64 t25 = (u64)(l2 + m80);
                        u64 t26 = (u64)(-m80);
                        u64 t27 = (u64)(t25 - 0x1ull);
                        u64 t28 = (u64)((l1 > m80) ? l1 : m80);
                        u64 t29 = (u64)(t27 & t26);
                        u64 t30 = (u64)(t29 + m81);
                        m82 = m80;
                        m84 = t28;
                        m85 = t30;
                    }
                    tail11:;
                    m92 = m82;
                    m94 = m84;
                    m95 = m85;
                } else {
                    if (m27 != 0xDBC769DEu) {
                        goto tail0;
                    }
                    Pair2 p12 = Fn_710057DE6C(self);
                    u64 r12 = p12.x;
                    u64 y12 = p12.y;
                    u64 m88;
                    u64 m89;
                    if (y12 == 0) {
                        m88 = l1;
                        m89 = l2;
                    } else {
                        u64 t31 = (u64)(l2 + r12);
                        u64 t32 = (u64)(-r12);
                        u64 t33 = (u64)(t31 - 0x1ull);
                        u64 t34 = (u64)((l1 > r12) ? l1 : r12);
                        u64 t35 = (u64)(t33 & t32);
                        u64 t36 = (u64)(t35 + y12);
                        m88 = t34;
                        m89 = t36;
                    }
                    m92 = r12;
                    m94 = m88;
                    m95 = m89;
                }
                m98 = m92;
                m100 = m94;
                m101 = m95;
            }
            m135 = m98;
            m138 = m100;
            m139 = m101;
            goto tail12;
            tail0:;
            {
                u64 v21 = At<u64>(self, 0x8);
                u64 m118;
                u64 m115;
                u64 m125;
                if (!(m37 != 0)) {
                    m118 = v21;
                    m115 = m32;
                    goto tail13;
                }
                {
                    u64 v22 = self->mUnk10;
                    u64 m109;
                    u64 l4 = (u64)m37;
                    u64 l5 = v21;
                    for (;;) {
                        u64 t37 = (u64)(v22 - l5);
                        u64 t38 = (u64)((l4 < t37) ? l4 : t37);
                        if (t38 == 0) {
                            u64 v23 = self->mUnk00;  // cold
                            u64 v24 = At<u64>((void*)v23, 0x20);  // cold
                            u64 r13 = ((u64 (*)(void*, u64))v24)(self, l4);  // cold
                            if ((((u32)r13 >> 0) & 1) != 0) {  // cold
                                m118 = l5;  // cold
                                m115 = r13;  // cold
                                goto tail13;  // cold
                            } else {
                                m109 = r13;  // cold
                                break;
                            }
                        } else {
                            u64 t39 = (u64)(t38 + l5);
                            u64 t40 = (u64)(l4 - t38);
                            if (l4 == t38) {
                                m118 = t39;
                                m115 = m32;
                                goto tail13;
                            } else {
                                u64 nl4 = t40;
                                u64 nl5 = t39;
                                l4 = nl4;
                                l5 = nl5;
                                continue;
                            }
                        }
                    }
                    m125 = m109;
                    goto tail14;
                }
                tail13:;
                {
                    u64 v25 = At<u64>(self, 0x30);
                    At<u64>(self, 0x8) = m118;
                    u64 t41 = (u64)(v25 + (u64)m37);
                    At<u64>(self, 0x30) = t41;
                    m125 = m115;
                }
                tail14:;
                m135 = m125;
                m138 = l1;
                m139 = l2;
            }
            tail12:;
            u32 t42 = (u32)((u32)l3 + 0x1u);
            if (t42 != t2) {
                u64 nl0 = m135;
                u64 nl1 = m138;
                u64 nl2 = m139;
                u64 nl3 = (u64)t42;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                continue;
            } else {
                m151 = m138;
                m152 = m139;
                break;
            }
        }
        m170 = m151;
        m171 = m152;
    }
    return Pair2{m170, m171};
}
