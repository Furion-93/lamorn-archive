// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

Pair2 Fn_7100154340(void*, u64, u64) __asm__("Fn_7100154340");
Pair2 Fn_710041DBE0(void*, u64, u64) __asm__("Fn_710041DBE0");
void Fn_710066E570(void*, void*, u64) __asm__("Fn_710066E570");
Pair2 Fn_71006C5A40(void*, void*, u64) __asm__("Fn_71006C5A40");
Pair2 Fn_CInputStream_Read(void*, void*, u64, s32) __asm__("_ZN12CInputStream4ReadEPvmi");
u64 Fn_CInputStream_ReadShort(void*) __asm__("_ZN12CInputStream9ReadShortEv");

struct Obj813DC4 {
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

Pair2 Fn_7100813DC4(Obj813DC4* self) __asm__("Fn_7100813DC4");

// 0x7100813DC4
Pair2 Fn_7100813DC4(Obj813DC4* self) {
    alignas(16) u8 frame[0x80];
    At<u64>(frame, 0x8) = 0x1;
    At<u64>(frame, 0x10) = 0x0;
    u64 r0 = Fn_CInputStream_ReadShort(self);
    u32 t0 = (u32)((u32)r0 & 0xFFFFu);
    u64 m154;
    u64 m150;
    if ((u32)((u32)r0 & 0xFFFFu) == 0) {
        m154 = 0x1;  // cold
        m150 = 0x0;  // cold
    } else {
        u64 l0 = 0x0;
        for (;;) {
            u32 v0 = (u32)self->mUnk29;
            At<u32>(frame, 0x1C) = 0x0;
            u32 m6;
            u64 m5;
            if (v0 == 0) {
                Pair2 p1 = Fn_CInputStream_Read(self, (frame + 0x1C), 0x4, 0x0);  // cold
                u64 r1 = p1.x;  // cold
                u64 y1 = p1.y;  // cold
                u32 v1 = At<u32>(frame, 0x1C);  // cold
                m6 = v1;  // cold
                m5 = y1;  // cold
            } else {
                u64 v2 = self->mUnk20;
                u64 v3 = At<u64>(self, 0x8);
                u64 t1 = (u64)((u8*)v2) + v3;
                u32 v4 = At<u32>((void*)t1, 0x0);
                At<void*>(self, 0x8) = (u8*)v3 + 0x4;
                u64 v5 = At<u64>(self, 0x30);
                At<void*>(self, 0x30) = (u8*)v5 + 0x4;
                m6 = v4;
                m5 = 0x0;
            }
            u32 v6 = self->mUnk38;
            u32 m9;
            if (v6 == 0) {
                u32 t2 = (u32)__builtin_bswap32(m6);  // cold
                m9 = t2;  // cold
            } else {
                m9 = m6;
            }
            u32 v7 = (u32)self->mUnk29;
            At<u16>(frame, 0x1C) = 0x0;
            u32 m18;
            u32 m17;
            u64 m15;
            if (v7 == 0) {
                Pair2 p2 = Fn_CInputStream_Read(self, (frame + 0x1C), 0x2, 0x0);  // cold
                u64 r2 = p2.x;  // cold
                u64 y2 = p2.y;  // cold
                u32 v8 = (u32)At<u16>(frame, 0x1C);  // cold
                u32 v9 = self->mUnk38;  // cold
                m18 = v9;  // cold
                m17 = v8;  // cold
                m15 = y2;  // cold
            } else {
                u64 v10 = self->mUnk20;
                u64 v11 = At<u64>(self, 0x8);
                u64 t3 = (u64)((u8*)v10) + v11;
                u32 v12 = (u32)At<u16>((void*)t3, 0x0);
                At<void*>(self, 0x8) = (u8*)v11 + 0x2;
                u64 v13 = At<u64>(self, 0x30);
                At<void*>(self, 0x30) = (u8*)v13 + 0x2;
                m18 = v6;
                m17 = v12;
                m15 = m5;
            }
            u32 m20;
            if (m18 == 0) {
                u32 t4 = (u32)(u32)(((m17 >> 8) & 0x00FF00FF) | ((m17 & 0x00FF00FF) << 8));  // cold
                m20 = t4;  // cold
            } else {
                m20 = m17;
            }
            if ((s32)m9 > (s32)0xFF28D7DDu) {
                if ((s32)m9 > (s32)0x5FE664E9u) {
                    if (m9 == 0x7F9C2321u) {
                        Pair2 p3 = Fn_7100154340(self, m15, (u64)m20);
                        u64 r3 = p3.x;
                        u64 y3 = p3.y;
                        u64 v14 = At<u64>(frame, 0x8);
                        u64 m22;
                        u64 m23;
                        if (y3 != 0) {
                            u64 v15 = At<u64>(frame, 0x10);  // cold
                            u64 t5 = (u64)(-r3);  // cold
                            u64 t6 = (u64)((v14 > r3) ? v14 : r3);  // cold
                            u64 t7 = (u64)(r3 + v15);  // cold
                            u64 t8 = (u64)(t7 - 0x1ull);  // cold
                            u64 t9 = (u64)(t8 & t5);  // cold
                            u64 t10 = (u64)(t9 + y3);  // cold
                            m22 = t6;  // cold
                            m23 = t10;  // cold
                        } else {
                            u64 v16 = At<u64>(frame, 0x10);
                            m22 = v14;
                            m23 = v16;
                        }
                        At<u64>(frame, 0x8) = m22;
                        At<u64>(frame, 0x10) = m23;
                    } else {
                        if (!(m9 == 0x5FE664EAu)) {
                            goto tail0;
                        }
                        Fn_710066E570((frame + 0x8), self, (u64)m20);
                    }
                } else {
                    u64 m34;
                    u64 m33;
                    if (m9 == 0xFF28D7DEu) {
                        Pair2 p5 = Fn_7100154340(self, m15, (u64)m20);
                        u64 r5 = p5.x;
                        u64 y5 = p5.y;
                        m34 = y5;
                        m33 = r5;
                        goto tail2;
                    } else {
                        if (m9 != 0xECB07FAu) {
                            goto tail0;
                        } else {
                            Pair2 p6 = Fn_710041DBE0(self, m15, (u64)m20);
                            u64 r6 = p6.x;
                            u64 y6 = p6.y;
                            m34 = y6;
                            m33 = r6;
                            goto tail2;
                        }
                    }
                    tail2:;
                    {
                        u64 v17 = At<u64>(frame, 0x8);
                        u64 m36;
                        u64 m37;
                        if (m34 != 0) {
                            u64 v18 = At<u64>(frame, 0x10);  // cold
                            u64 t11 = (u64)(-m33);  // cold
                            u64 t12 = (u64)((v17 > m33) ? v17 : m33);  // cold
                            u64 t13 = (u64)(m33 + v18);  // cold
                            u64 t14 = (u64)(t13 - 0x1ull);  // cold
                            u64 t15 = (u64)(t14 & t11);  // cold
                            u64 t16 = (u64)(t15 + m34);  // cold
                            m36 = t12;  // cold
                            m37 = t16;  // cold
                        } else {
                            u64 v19 = At<u64>(frame, 0x10);
                            m36 = v17;
                            m37 = v19;
                        }
                        At<u64>(frame, 0x8) = m36;
                        At<u64>(frame, 0x10) = m37;
                    }
                }
            } else {
                if ((s32)m9 <= (s32)0xDB0EDE7Du) {
                    if (m9 == 0x9CA8D790u) {
                        Pair2 p7 = Fn_7100154340(self, m15, (u64)m20);
                        u64 r7 = p7.x;
                        u64 y7 = p7.y;
                        u64 v20 = At<u64>(frame, 0x8);
                        u64 m53;
                        u64 m54;
                        if (y7 != 0) {
                            u64 v21 = At<u64>(frame, 0x10);  // cold
                            u64 t17 = (u64)(-r7);  // cold
                            u64 t18 = (u64)((v20 > r7) ? v20 : r7);  // cold
                            u64 t19 = (u64)(r7 + v21);  // cold
                            u64 t20 = (u64)(t19 - 0x1ull);  // cold
                            u64 t21 = (u64)(t20 & t17);  // cold
                            u64 t22 = (u64)(t21 + y7);  // cold
                            m53 = t18;  // cold
                            m54 = t22;  // cold
                        } else {
                            u64 v22 = At<u64>(frame, 0x10);
                            m53 = v20;
                            m54 = v22;
                        }
                        At<u64>(frame, 0x8) = m53;
                        At<u64>(frame, 0x10) = m54;
                    } else {
                        if (m9 != 0xDA481A98u) {
                            goto tail0;
                        }
                        Pair2 p8 = Fn_71006C5A40((frame + 0x8), self, (u64)m20);
                        u64 r8 = p8.x;
                        u64 y8 = p8.y;
                        At<u64>(frame, 0x8) = r8;
                        At<u64>(frame, 0x10) = y8;
                    }
                } else {
                    if (m9 == 0xDB0EDE7Eu) {
                        goto tail5;
                    } else {
                        if (m9 != 0xFE16B0C8u) {
                            goto tail0;
                        } else {
                            goto tail5;
                        }
                    }
                    tail5:;
                    {
                        Pair2 p9 = Fn_7100154340(self, m15, (u64)m20);
                        u64 r9 = p9.x;
                        u64 y9 = p9.y;
                        u64 v23 = At<u64>(frame, 0x8);
                        u64 m66;
                        u64 m67;
                        if (y9 != 0) {
                            u64 v24 = At<u64>(frame, 0x10);  // cold
                            u64 t23 = (u64)(-r9);  // cold
                            u64 t24 = (u64)((v23 > r9) ? v23 : r9);  // cold
                            u64 t25 = (u64)(r9 + v24);  // cold
                            u64 t26 = (u64)(t25 - 0x1ull);  // cold
                            u64 t27 = (u64)(t26 & t23);  // cold
                            u64 t28 = (u64)(t27 + y9);  // cold
                            m66 = t24;  // cold
                            m67 = t28;  // cold
                        } else {
                            u64 v25 = At<u64>(frame, 0x10);
                            m66 = v23;
                            m67 = v25;
                        }
                        At<u64>(frame, 0x8) = m66;
                        At<u64>(frame, 0x10) = m67;
                    }
                }
            }
            goto tail7;
            tail0:;
            {
                u64 v26 = At<u64>(self, 0x8);
                u64 m106;
                if (!(m20 != 0)) {
                    m106 = v26;
                    goto tail8;
                }
                {
                    u64 v27 = self->mUnk10;
                    u64 l1 = (u64)m20;
                    u64 l2 = v26;
                    for (;;) {
                        u64 t29 = (u64)(v27 - l2);
                        u64 t30 = (u64)((l1 < t29) ? l1 : t29);
                        if (t30 == 0) {
                            u64 v28 = self->mUnk00;  // cold
                            u64 v29 = At<u64>((void*)v28, 0x20);  // cold
                            u64 r10 = ((u64 (*)(void*, u64, u64))v29)(self, l1, (u64)m20);  // cold
                            if ((((u32)r10 >> 0) & 1) != 0) {  // cold
                                m106 = l2;  // cold
                                goto tail8;  // cold
                            } else {
                                break;
                            }
                        } else {
                            u64 t31 = (u64)(t30 + l2);
                            u64 t32 = (u64)(l1 - t30);
                            if ((u8*)l1 == (u8*)t30) {
                                m106 = t31;
                                goto tail8;
                            } else {
                                u64 nl1 = t32;
                                u64 nl2 = t31;
                                l1 = nl1;
                                l2 = nl2;
                                continue;
                            }
                        }
                    }
                    goto tail9;
                }
                tail8:;
                {
                    u64 v30 = At<u64>(self, 0x30);
                    At<u64>(self, 0x8) = m106;
                    u64 t33 = (u64)(v30 + (u64)m20);
                    At<u64>(self, 0x30) = t33;
                }
                tail9:;
            }
            tail7:;
            u32 t34 = (u32)((u32)l0 + 0x1u);
            if (t34 != t0) {
                l0 = (u64)t34;
                continue;
            } else {
                break;
            }
        }
        u64 v31 = At<u64>(frame, 0x8);
        u64 v32 = At<u64>(frame, 0x10);
        m154 = v31;
        m150 = v32;
    }
    return Pair2{m154, m150};
}
