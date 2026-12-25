// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

Pair2 Fn_71003A5020(void*) __asm__("Fn_71003A5020");
Pair2 Fn_71003A56F4(void*) __asm__("Fn_71003A56F4");
Pair2 Fn_71003A5D9C(void*) __asm__("Fn_71003A5D9C");
Pair2 Fn_71003DF0D0(void*) __asm__("Fn_71003DF0D0");
Pair2 Fn_71003DF284(void*) __asm__("Fn_71003DF284");
Pair2 Fn_71003DF4EC(void*) __asm__("Fn_71003DF4EC");
Pair2 Fn_71003DF6A0(void*) __asm__("Fn_71003DF6A0");
Pair2 Fn_71003DF854(void*) __asm__("Fn_71003DF854");
Pair2 Fn_71003DFA08(void*) __asm__("Fn_71003DFA08");
u64 Fn_CInputStream_Read(void*, void*, u64, s32) __asm__("_ZN12CInputStream4ReadEPvmi");
Pair2 Fn_Init3DF438(void*) __asm__("_Z10Init3DF438P9Obj3DF438");
Pair2 Fn_MeasureProps3A4AD8(void*) __asm__("_Z18MeasureProps3A4AD8R12CInputStream");

struct Obj3DED34 {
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

Pair2 Fn_71003DED34(Obj3DED34* self) __asm__("Fn_71003DED34");

// 0x71003DED34
Pair2 Fn_71003DED34(Obj3DED34* self) {
    alignas(4) u8 locC[0x4];
    alignas(4) u8 loc4[0x8];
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
    u32 t1 = (u32)(u32)(((m16 >> 8) & 0x00FF00FF) | ((m16 & 0x00FF00FF) << 8));
    u32 t2 = (u32)((v6 != 0x0u) ? m16 : t1);
    u64 m374;
    u64 m375;
    if (t2 == 0) {
        m374 = 0x1;
        m375 = 0x0;
    } else {
        u64 m355;
        u64 m356;
        u64 l0 = m8;
        u64 l1 = 0x1;
        u64 l2 = 0x0;
        u64 l3 = 0x0;
        for (;;) {
            u32 v7 = (u32)self->mUnk29;
            At<u32>(loc4, 0x4) = 0x0;
            u32 m24;
            u64 m22;
            if (v7 == 0) {
                u64 r1 = Fn_CInputStream_Read(self, (loc4 + 0x4), 0x4, 0x0);  // cold
                u32 v8 = At<u32>(loc4, 0x4);  // cold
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
                u32 t4 = (u32)((u32)(m24) >> 24 | ((u32)(m24) >> 8 & 0xFF00) | ((u32)(m24) << 8 & 0xFF0000) | (u32)(m24) << 24);  // cold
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
            u64 m333;
            u64 m334;
            u64 m339;
            u64 m342;
            u64 m343;
            u64 m326;
            if ((s32)m27 > (s32)0xF939C306u) {
                u64 m186;
                if ((s32)m27 <= (s32)0x21F525E9u) {
                    u64 m68;
                    if (m27 != 0xF939C307u) {
                        u64 v21 = At<u64>(self, 0x8);
                        u64 m51;
                        u64 m48;
                        u64 m58;
                        if (!(m37 != 0)) {
                            m51 = v21;
                            m48 = m32;
                            goto tail2;
                        }
                        {
                            u64 v22 = self->mUnk10;
                            u64 m42;
                            u64 l4 = (u64)m37;
                            u64 l5 = v21;
                            for (;;) {
                                u64 t7 = (u64)(v22 - l5);
                                u64 t8 = (u64)((l4 < t7) ? l4 : t7);
                                if (t8 == 0) {
                                    u64 v23 = self->mUnk00;  // cold
                                    u64 v24 = At<u64>((void*)v23, 0x20);  // cold
                                    u64 r3 = ((u64 (*)(void*, u64))v24)(self, l4);  // cold
                                    if ((((u32)r3 >> 0) & 1) != 0) {  // cold
                                        m51 = l5;  // cold
                                        m48 = r3;  // cold
                                        goto tail2;  // cold
                                    } else {
                                        m42 = r3;  // cold
                                        break;
                                    }
                                } else {
                                    u64 t9 = (u64)(t8 + l5);
                                    u64 t10 = (u64)(l4 - t8);
                                    if ((u8*)l4 == (u8*)t8) {
                                        m51 = t9;
                                        m48 = m32;
                                        goto tail2;
                                    } else {
                                        u64 nl4 = t10;
                                        u64 nl5 = t9;
                                        l4 = nl4;
                                        l5 = nl5;
                                        continue;
                                    }
                                }
                            }
                            m58 = m42;
                            goto tail3;
                        }
                        tail2:;
                        {
                            u64 v25 = At<u64>(self, 0x30);
                            At<u64>(self, 0x8) = m51;
                            u64 t11 = (u64)(v25 + (u64)m37);
                            At<u64>(self, 0x30) = t11;
                            m58 = m48;
                        }
                        tail3:;
                        m68 = m58;
                    } else {
                        Pair2 p4 = Fn_71003DF284(self);
                        u64 r4 = p4.x;
                        u64 y4 = p4.y;
                        if (!(y4 == 0)) {
                            m333 = r4;
                            m334 = y4;
                            goto tail0;
                        }
                        m68 = r4;
                    }
                    m186 = m68;
                } else {
                    u64 m175;
                    if ((s32)m27 > (s32)0x510D27C5u) {
                        u64 m127;
                        if (m27 != 0x664B1A7Cu) {
                            u64 m116;
                            if (m27 == 0x6DB05694u) {
                                Pair2 p5 = Fn_71003A5020(self);
                                u64 r5 = p5.x;
                                u64 y5 = p5.y;
                                if (!(y5 == 0)) {
                                    m333 = r5;
                                    m334 = y5;
                                    goto tail0;
                                }
                                m116 = r5;
                            } else {
                                u64 m105;
                                if (m27 == 0x510D27C6u) {
                                    Pair2 p6 = Fn_71003A56F4(self);
                                    u64 r6 = p6.x;
                                    u64 y6 = p6.y;
                                    if (!(y6 == 0)) {
                                        m333 = r6;
                                        m334 = y6;
                                        goto tail0;
                                    }
                                    m105 = r6;
                                } else {
                                    u64 v26 = At<u64>(self, 0x8);
                                    u64 m88;
                                    u64 m85;
                                    u64 m95;
                                    if (!(m37 != 0)) {
                                        m88 = v26;
                                        m85 = m32;
                                        goto tail7;
                                    }
                                    {
                                        u64 v27 = self->mUnk10;
                                        u64 m79;
                                        u64 l6 = (u64)m37;
                                        u64 l7 = v26;
                                        for (;;) {
                                            u64 t12 = (u64)(v27 - l7);
                                            u64 t13 = (u64)((l6 < t12) ? l6 : t12);
                                            if (t13 == 0) {
                                                u64 v28 = self->mUnk00;  // cold
                                                u64 v29 = At<u64>((void*)v28, 0x20);  // cold
                                                u64 r7 = ((u64 (*)(void*, u64))v29)(self, l6);  // cold
                                                if ((((u32)r7 >> 0) & 1) != 0) {  // cold
                                                    m88 = l7;  // cold
                                                    m85 = r7;  // cold
                                                    goto tail7;  // cold
                                                } else {
                                                    m79 = r7;  // cold
                                                    break;
                                                }
                                            } else {
                                                u64 t14 = (u64)(t13 + l7);
                                                u64 t15 = (u64)(l6 - t13);
                                                if ((u8*)l6 == (u8*)t13) {
                                                    m88 = t14;
                                                    m85 = m32;
                                                    goto tail7;
                                                } else {
                                                    u64 nl6 = t15;
                                                    u64 nl7 = t14;
                                                    l6 = nl6;
                                                    l7 = nl7;
                                                    continue;
                                                }
                                            }
                                        }
                                        m95 = m79;
                                        goto tail8;
                                    }
                                    tail7:;
                                    {
                                        u64 v30 = At<u64>(self, 0x30);
                                        At<u64>(self, 0x8) = m88;
                                        u64 t16 = (u64)(v30 + (u64)m37);
                                        At<u64>(self, 0x30) = t16;
                                        m95 = m85;
                                    }
                                    tail8:;
                                    m105 = m95;
                                }
                                m116 = m105;
                            }
                            m127 = m116;
                        } else {
                            Pair2 p8 = Fn_71003DF4EC(self);
                            u64 r8 = p8.x;
                            u64 y8 = p8.y;
                            if (!(y8 == 0)) {
                                m333 = r8;
                                m334 = y8;
                                goto tail0;
                            }
                            m127 = r8;
                        }
                        m175 = m127;
                    } else {
                        u64 m164;
                        if (m27 != 0x21F525EAu) {
                            u64 v31 = At<u64>(self, 0x8);
                            u64 m147;
                            u64 m144;
                            u64 m154;
                            if (!(m37 != 0)) {
                                m147 = v31;
                                m144 = m32;
                                goto tail9;
                            }
                            {
                                u64 v32 = self->mUnk10;
                                u64 m138;
                                u64 l8 = (u64)m37;
                                u64 l9 = v31;
                                for (;;) {
                                    u64 t17 = (u64)(v32 - l9);
                                    u64 t18 = (u64)((l8 < t17) ? l8 : t17);
                                    if (t18 == 0) {
                                        u64 v33 = self->mUnk00;  // cold
                                        u64 v34 = At<u64>((void*)v33, 0x20);  // cold
                                        u64 r9 = ((u64 (*)(void*, u64))v34)(self, l8);  // cold
                                        if ((((u32)r9 >> 0) & 1) != 0) {  // cold
                                            m147 = l9;  // cold
                                            m144 = r9;  // cold
                                            goto tail9;  // cold
                                        } else {
                                            m138 = r9;  // cold
                                            break;
                                        }
                                    } else {
                                        u64 t19 = (u64)(t18 + l9);
                                        u64 t20 = (u64)(l8 - t18);
                                        if ((u8*)l8 == (u8*)t18) {
                                            m147 = t19;
                                            m144 = m32;
                                            goto tail9;
                                        } else {
                                            u64 nl8 = t20;
                                            u64 nl9 = t19;
                                            l8 = nl8;
                                            l9 = nl9;
                                            continue;
                                        }
                                    }
                                }
                                m154 = m138;
                                goto tail10;
                            }
                            tail9:;
                            {
                                u64 v35 = At<u64>(self, 0x30);
                                At<u64>(self, 0x8) = m147;
                                u64 t21 = (u64)(v35 + (u64)m37);
                                At<u64>(self, 0x30) = t21;
                                m154 = m144;
                            }
                            tail10:;
                            m164 = m154;
                        } else {
                            Pair2 p10 = Fn_71003DFA08(self);
                            u64 r10 = p10.x;
                            u64 y10 = p10.y;
                            if (!(y10 == 0)) {
                                m333 = r10;
                                m334 = y10;
                                goto tail0;
                            }
                            m164 = r10;
                        }
                        m175 = m164;
                    }
                    m186 = m175;
                }
                m326 = m186;
            } else {
                u64 m315;
                if ((s32)m27 <= (s32)0xD1714EE8u) {
                    u64 m245;
                    if (m27 == 0x8B76D48Eu) {
                        Pair2 p11 = Fn_71003DF0D0(self);
                        u64 r11 = p11.x;
                        u64 y11 = p11.y;
                        if (!(y11 == 0)) {
                            m333 = r11;
                            m334 = y11;
                            goto tail0;
                        }
                        m245 = r11;
                    } else {
                        u64 m234;
                        if (m27 == 0xA35B13E6u) {
                            Pair2 p12 = Fn_Init3DF438(self);
                            u64 r12 = p12.x;
                            u64 y12 = p12.y;
                            if (!(y12 == 0)) {
                                m333 = r12;
                                m334 = y12;
                                goto tail0;
                            }
                            m234 = r12;
                        } else {
                            u64 m223;
                            if (m27 != 0x85D7C41Du) {
                                u64 v36 = At<u64>(self, 0x8);
                                u64 m206;
                                u64 m203;
                                u64 m213;
                                if (!(m37 != 0)) {
                                    m206 = v36;
                                    m203 = m32;
                                    goto tail14;
                                }
                                {
                                    u64 v37 = self->mUnk10;
                                    u64 m197;
                                    u64 l10 = (u64)m37;
                                    u64 l11 = v36;
                                    for (;;) {
                                        u64 t22 = (u64)(v37 - l11);
                                        u64 t23 = (u64)((l10 < t22) ? l10 : t22);
                                        if (t23 == 0) {
                                            u64 v38 = self->mUnk00;  // cold
                                            u64 v39 = At<u64>((void*)v38, 0x20);  // cold
                                            u64 r13 = ((u64 (*)(void*, u64))v39)(self, l10);  // cold
                                            if ((((u32)r13 >> 0) & 1) != 0) {  // cold
                                                m206 = l11;  // cold
                                                m203 = r13;  // cold
                                                goto tail14;  // cold
                                            } else {
                                                m197 = r13;  // cold
                                                break;
                                            }
                                        } else {
                                            u64 t24 = (u64)(t23 + l11);
                                            u64 t25 = (u64)(l10 - t23);
                                            if ((u8*)l10 == (u8*)t23) {
                                                m206 = t24;
                                                m203 = m32;
                                                goto tail14;
                                            } else {
                                                u64 nl10 = t25;
                                                u64 nl11 = t24;
                                                l10 = nl10;
                                                l11 = nl11;
                                                continue;
                                            }
                                        }
                                    }
                                    m213 = m197;
                                    goto tail15;
                                }
                                tail14:;
                                {
                                    u64 v40 = At<u64>(self, 0x30);
                                    At<u64>(self, 0x8) = m206;
                                    u64 t26 = (u64)(v40 + (u64)m37);
                                    At<u64>(self, 0x30) = t26;
                                    m213 = m203;
                                }
                                tail15:;
                                m223 = m213;
                            } else {
                                Pair2 p14 = Fn_MeasureProps3A4AD8(self);
                                u64 r14 = p14.x;
                                u64 y14 = p14.y;
                                if (!(y14 == 0)) {
                                    m333 = r14;
                                    m334 = y14;
                                    goto tail0;
                                }
                                m223 = r14;
                            }
                            m234 = m223;
                        }
                        m245 = m234;
                    }
                    m315 = m245;
                } else {
                    u64 m304;
                    if (m27 == 0xDD21D666u) {
                        Pair2 p15 = Fn_71003DF854(self);
                        u64 r15 = p15.x;
                        u64 y15 = p15.y;
                        if (!(y15 == 0)) {
                            m333 = r15;
                            m334 = y15;
                            goto tail0;
                        }
                        m304 = r15;
                    } else {
                        u64 m293;
                        if (m27 == 0xEBAE52B2u) {
                            Pair2 p16 = Fn_71003DF6A0(self);
                            u64 r16 = p16.x;
                            u64 y16 = p16.y;
                            if (!(y16 == 0)) {
                                m333 = r16;
                                m334 = y16;
                                goto tail0;
                            }
                            m293 = r16;
                        } else {
                            u64 m282;
                            if (m27 != 0xD1714EE9u) {
                                u64 v41 = At<u64>(self, 0x8);
                                u64 m265;
                                u64 m262;
                                u64 m272;
                                if (!(m37 != 0)) {
                                    m265 = v41;
                                    m262 = m32;
                                    goto tail18;
                                }
                                {
                                    u64 v42 = self->mUnk10;
                                    u64 m256;
                                    u64 l12 = (u64)m37;
                                    u64 l13 = v41;
                                    for (;;) {
                                        u64 t27 = (u64)(v42 - l13);
                                        u64 t28 = (u64)((l12 < t27) ? l12 : t27);
                                        if (t28 == 0) {
                                            u64 v43 = self->mUnk00;  // cold
                                            u64 v44 = At<u64>((void*)v43, 0x20);  // cold
                                            u64 r17 = ((u64 (*)(void*, u64))v44)(self, l12);  // cold
                                            if ((((u32)r17 >> 0) & 1) != 0) {  // cold
                                                m265 = l13;  // cold
                                                m262 = r17;  // cold
                                                goto tail18;  // cold
                                            } else {
                                                m256 = r17;  // cold
                                                break;
                                            }
                                        } else {
                                            u64 t29 = (u64)(t28 + l13);
                                            u64 t30 = (u64)(l12 - t28);
                                            if ((u8*)l12 == (u8*)t28) {
                                                m265 = t29;
                                                m262 = m32;
                                                goto tail18;
                                            } else {
                                                u64 nl12 = t30;
                                                u64 nl13 = t29;
                                                l12 = nl12;
                                                l13 = nl13;
                                                continue;
                                            }
                                        }
                                    }
                                    m272 = m256;
                                    goto tail19;
                                }
                                tail18:;
                                {
                                    u64 v45 = At<u64>(self, 0x30);
                                    At<u64>(self, 0x8) = m265;
                                    u64 t31 = (u64)(v45 + (u64)m37);
                                    At<u64>(self, 0x30) = t31;
                                    m272 = m262;
                                }
                                tail19:;
                                m282 = m272;
                            } else {
                                Pair2 p18 = Fn_71003A5D9C(self);
                                u64 r18 = p18.x;
                                u64 y18 = p18.y;
                                if (!(y18 == 0)) {
                                    m333 = r18;
                                    m334 = y18;
                                    goto tail0;
                                }
                                m282 = r18;
                            }
                            m293 = m282;
                        }
                        m304 = m293;
                    }
                    m315 = m304;
                }
                m326 = m315;
            }
            m339 = m326;
            m342 = l1;
            m343 = l2;
            goto tail20;
            tail0:;
            {
                u64 t32 = (u64)(l2 + m333);
                u64 t33 = (u64)(-m333);
                u64 t34 = (u64)(t32 - 0x1ull);
                u64 t35 = (u64)((l1 > m333) ? l1 : m333);
                u64 t36 = (u64)(t34 & t33);
                u64 t37 = (u64)(t36 + m334);
                m339 = m333;
                m342 = t35;
                m343 = t37;
            }
            tail20:;
            u32 t38 = (u32)((u32)l3 + 0x1u);
            if (t38 != t2) {
                u64 nl0 = m339;
                u64 nl1 = m342;
                u64 nl2 = m343;
                u64 nl3 = (u64)t38;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                continue;
            } else {
                m355 = m342;
                m356 = m343;
                break;
            }
        }
        m374 = m355;
        m375 = m356;
    }
    return Pair2{m374, m375};
}
