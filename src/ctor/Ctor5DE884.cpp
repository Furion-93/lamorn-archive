// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

Pair2 Fn_71005DEDAC(u64, void*, void*) __asm__("Fn_71005DEDAC");
u64 Fn_CInputStream_Read(void*, void*, u64, u64) __asm__("_ZN12CInputStream4ReadEPvmi");
u64 Fn_CInputStream_Skip(void*, u64) __asm__("_ZN12CInputStream4SkipEm");
u64 Fn_Free(u64, u64) __asm__("_Z4FreePv");
void Fn_Init5DEBF4(u64, u64) __asm__("_Z10Init5DEBF4P9Obj5DEBF4");
Pair2 Fn_Init5DFFD4(void*, u64) __asm__("_Z10Init5DFFD4P9Obj5DFFD4m");
Pair2 Fn_InlineBufferSet_D1Ev(u64, u64) __asm__("_ZN15InlineBufferSetD1Ev");
u64 Fn_ReadProperty(void*, void*, void*) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");

struct Obj5DE884 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    u32 mUnk18;  // 0x18
    u32 mUnk1C;  // 0x1C
    u64 mUnk20;  // 0x20
};

u64 Init5DE884(Obj5DE884* self, u8* a1, u8* a2);

// 0x71005DE884
u64 Init5DE884(Obj5DE884* self, u8* a1, u8* a2) {
    alignas(16) u8 frame[0xA0];
    u32 v0 = (u32)At<u8>(a1, 0x29);
    At<u16>(frame, 0x20) = 0x0;
    u32 m16;
    u64 m8;
    if (v0 == 0) {
        u64 r0 = Fn_CInputStream_Read(a1, (frame + 0x20), 0x2, 0x0);  // cold
        u32 v1 = (u32)At<u16>(frame, 0x20);  // cold
        m16 = v1;  // cold
        m8 = r0;  // cold
    } else {
        u64 v2 = At<u64>(a1, 0x20);
        u64 v3 = At<u64>(a1, 0x8);
        u64 t0 = (u64)((u8*)v2) + v3;
        u32 v4 = (u32)At<u16>((void*)t0, 0x0);
        At<void*>(a1, 0x8) = (u8*)v3 + 0x2;
        u64 v5 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x30) = (u8*)v5 + 0x2;
        m16 = v4;
        m8 = (u64)(u64)self;
    }
    u32 v6 = At<u32>(a1, 0x38);
    u32 t2 = (u32)(m16);
    if (!((v6 != 0x0u)))  // cold
        t2 = (u32)((u32)((u32)(u32)(((m16 >> 8) & 0x00FF00FF) | ((m16 & 0x00FF00FF) << 8))));  // cold
    u64 m182;
    if (t2 == 0) {
        m182 = m8;
    } else {
        At<void*>(frame, 0x8) = (frame + 0x30);
        u64 m164;
        u64 l0 = m8;
        u64 l1 = 0x0;
        u64 l2 = (u64)(u64)(frame + 0x20);
        for (;;) {
            u32 v7 = (u32)At<u8>(a1, 0x29);
            At<u32>(frame, 0x20) = 0x0;
            u32 m24;
            u64 m22;
            if (v7 == 0) {
                u64 r1 = Fn_CInputStream_Read(a1, (frame + 0x20), 0x4, 0x0);  // cold
                u32 v8 = At<u32>(frame, 0x20);  // cold
                m24 = v8;  // cold
                m22 = r1;  // cold
            } else {
                u64 v9 = At<u64>(a1, 0x20);
                u64 v10 = At<u64>(a1, 0x8);
                u64 t3 = (u64)((u8*)v9) + v10;
                u32 v11 = At<u32>((void*)t3, 0x0);
                At<void*>(a1, 0x8) = (u8*)v10 + 0x4;
                u64 v12 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v12 + 0x4;
                m24 = v11;
                m22 = l0;
            }
            u32 v13 = At<u32>(a1, 0x38);
            u32 m27;
            if (v13 == 0) {
                u32 t4 = (u32)__builtin_bswap32(m24);  // cold
                m27 = t4;  // cold
            } else {
                m27 = m24;
            }
            u32 v14 = (u32)At<u8>(a1, 0x29);
            At<u16>(frame, 0x20) = 0x0;
            u32 m36;
            u32 m35;
            u64 m32;
            if (v14 == 0) {
                u64 r2 = Fn_CInputStream_Read(a1, (frame + 0x20), 0x2, 0x0);  // cold
                u32 v15 = (u32)At<u16>(frame, 0x20);  // cold
                u32 v16 = At<u32>(a1, 0x38);  // cold
                m36 = v15;  // cold
                m35 = v16;  // cold
                m32 = r2;  // cold
            } else {
                u64 v17 = At<u64>(a1, 0x20);
                u64 v18 = At<u64>(a1, 0x8);
                u64 t5 = (u64)((u8*)v17) + v18;
                u32 v19 = (u32)At<u16>((void*)t5, 0x0);
                At<void*>(a1, 0x8) = (u8*)v18 + 0x2;
                u64 v20 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v20 + 0x2;
                m36 = v19;
                m35 = v13;
                m32 = m22;
            }
            u32 t7 = (u32)(m36);
            if (!((m35 != 0x0u)))  // cold
                t7 = (u32)((u32)((u32)(u32)(((m36 >> 8) & 0x00FF00FF) | ((m36 & 0x00FF00FF) << 8))));  // cold
            u64 m151;
            u64 m157;
            if (m27 != 0xEB196A51u) {
                u64 m41;  // cold
                if (m27 != 0x32BF4862u) {  // cold
                    u64 r3 = Fn_CInputStream_Skip(a1, (u64)t7);  // cold
                    m41 = r3;  // cold
                } else {
                    u64 r4 = Fn_ReadProperty((u8*)self + 0x28, a1, a2);  // cold
                    m41 = r4;  // cold
                }
                m151 = m41;  // cold
                m157 = l2;  // cold
            } else {
                u32 v21 = self->mUnk18;
                At<u32>(frame, 0x20) = 0x0;
                u32 v22 = (u32)At<u8>(a1, 0x29);
                u32 m51;
                u32 m50;
                u64 m47;
                u64 m48;
                if (v22 == 0) {
                    Pair2 p5 = ((Pair2 (*)(void*, void*, u64, u64))Fn_CInputStream_Read)(a1, (frame + 0x20), 0x4, 0x0);  // cold
                    u64 r5 = p5.x;  // cold
                    u64 y5 = p5.y;  // cold
                    u32 v23 = At<u32>(frame, 0x20);  // cold
                    u32 v24 = At<u32>(a1, 0x38);  // cold
                    m51 = v24;  // cold
                    m50 = v23;  // cold
                    m47 = r5;  // cold
                    m48 = y5;  // cold
                } else {
                    u64 v25 = At<u64>(a1, 0x20);
                    u64 v26 = At<u64>(a1, 0x8);
                    u64 t8 = (u64)((u8*)v25) + v26;
                    u32 v27 = At<u32>((void*)t8, 0x0);
                    At<void*>(a1, 0x8) = (u8*)v26 + 0x4;
                    u64 v28 = At<u64>(a1, 0x30);
                    At<void*>(a1, 0x30) = (u8*)v28 + 0x4;
                    m51 = m35;
                    m50 = v27;
                    m47 = m32;
                    m48 = (u64)t7;
                }
                u32 m53;
                if (m51 == 0) {
                    u32 t9 = (u32)__builtin_bswap32(m50);  // cold
                    m53 = t9;  // cold
                } else {
                    m53 = m50;
                }
                u64 m114;
                u64 m115;
                void* m117;
                u64 m119;
                if (m53 == v21) {
                    m114 = m47;
                    m115 = m48;
                    m117 = a2;
                    m119 = l2;
                } else {
                    u64 v29 = At<u64>(a2, 0x0);
                    u64 v30 = self->mUnk20;
                    At<u64>(frame, 0x10) = v29;
                    At<void*>(frame, 0x18) = (frame + 0x10);
                    u32 v31 = self->mUnk18;
                    u64 v32 = At<u64>(frame, 0x8);
                    At<u64>(frame, 0x20) = v29;
                    At<u64>(frame, 0x28) = 0x0;
                    At<u64>((void*)v32, 0x0) = 0x0;
                    At<u64>((void*)v32, 0x8) = 0x0;
                    u32 m90;
                    u64 m85;
                    u64 m88;
                    if (l2 == (u64)((u64)self + 0x8)) {
                        m90 = v31;
                        m85 = m47;
                        m88 = v30;
                    } else {
                        u64 m68;
                        u64 m66;
                        u64 m69;
                        u64 m65;
                        if (v31 != 0) {
                            u64 t10 = (u64)(s32)v31;
                            u64 t11 = (u64)((u64)(s64)(s32)(u32)t10 * (u64)(s64)(s32)0x330u);
                            u64 m59;
                            u64 m58;
                            u64 l3 = m47;
                            u64 l4 = v30;
                            u64 l5 = t11;
                            for (;;) {
                                Pair2 p6 = Fn_InlineBufferSet_D1Ev(l4, JUNK_X(1));
                                u64 r6 = p6.x;
                                u64 y6 = p6.y;
                                u64 t12 = (u64)(l5 - 0x330ull);
                                if (l5 != 0x330ull) {
                                    u64 nl3 = r6;
                                    u64 nl4 = (u64)((u64)l4 + 0x330);
                                    u64 nl5 = t12;
                                    l3 = nl3;
                                    l4 = nl4;
                                    l5 = nl5;
                                    continue;
                                } else {
                                    m59 = y6;
                                    m58 = r6;
                                    break;
                                }
                            }
                            u64 v33 = self->mUnk20;
                            m68 = v33;
                            m66 = m59;
                            m69 = (u64)(u64)(frame + 0x20);
                            m65 = m58;
                        } else {
                            m68 = v30;
                            m66 = m48;
                            m69 = l2;
                            m65 = m47;
                        }
                        u64 v34 = At<u64>(self, 0x10);
                        self->mUnk18 = 0x0;
                        u64 m76;
                        if ((u8*)v34 == (u8*)m68) {
                            m76 = m65;
                        } else {
                            u64 r7 = Fn_Free(m68, m66);
                            m76 = r7;
                        }
                        u64 v35 = At<u64>(frame, 0x20);
                        u64 v36 = At<u64>(frame, 0x28);
                        self->mUnk08 = v35;
                        At<u64>(self, 0x10) = 0x0;
                        if (v36 != 0) {
                            if ((u8*)v36 == (u8*)m69) {  // cold
                                At<void*>(self, 0x10) = (u8*)self + 0x8;  // cold
                            } else {
                                At<u64>(frame, 0x28) = m69;  // cold
                                At<u64>(self, 0x10) = v36;  // cold
                            }
                        } else {
                            At<u64>(frame, 0x28) = m69;
                        }
                        u32 v37 = At<u32>(frame, 0x30);
                        u32 v38 = At<u32>(frame, 0x34);
                        self->mUnk18 = v37;
                        self->mUnk1C = v38;
                        u64 v39 = At<u64>(frame, 0x38);
                        self->mUnk20 = v39;
                        m90 = v37;
                        m85 = m76;
                        m88 = v39;
                    }
                    if (m90 != 0) {
                        u64 t13 = (u64)(s32)m90;
                        u64 t14 = (u64)((u64)(s64)(s32)(u32)t13 * (u64)(s64)(s32)0x330u);
                        u64 l6 = m85;
                        u64 l7 = m88;
                        u64 l8 = t14;
                        for (;;) {
                            u64 r8 = ((u64 (*)(u64, u64))Fn_InlineBufferSet_D1Ev)(l7, JUNK_X(1));
                            u64 t15 = (u64)(l8 - 0x330ull);
                            if (l8 == 0x330ull) {
                                break;
                            } else {
                                u64 nl6 = r8;
                                u64 nl7 = (u64)((u64)l7 + 0x330);
                                u64 nl8 = t15;
                                l6 = nl6;
                                l7 = nl7;
                                l8 = nl8;
                                continue;
                            }
                        }
                    }
                    self->mUnk18 = 0x0;
                    Pair2 p9 = Fn_Init5DFFD4((u8*)self + 0x8, (u64)m53);
                    u64 r9 = p9.x;
                    u64 y9 = p9.y;
                    m114 = r9;
                    m115 = y9;
                    m117 = a2;
                    m119 = (u64)(u64)(frame + 0x20);
                }
                u64 m141;
                if (m53 == 0) {
                    m141 = m114;
                } else {
                    u64 m134;
                    u64 l9 = m114;
                    u64 l10 = m115;
                    u64 l11 = (u64)m53;
                    for (;;) {
                        u32 v40 = self->mUnk18;
                        u32 v41 = self->mUnk1C;
                        u32 m128;
                        u64 m127;
                        if ((s32)v40 >= (s32)v41) {
                            u32 t16 = (u32)(v41 << 1);  // warm 1
                            u32 t17 = (u32)((v41 == 0x0u) ? 0x4u : t16);  // warm 1
                            u64 t18 = (u64)(s32)t17;  // warm 1
                            Pair2 p10 = Fn_Init5DFFD4((u8*)self + 0x8, t18);  // warm 1
                            u64 r10 = p10.x;  // warm 1
                            u64 y10 = p10.y;  // warm 1
                            u32 v42 = self->mUnk18;  // warm 1
                            m128 = v42;  // warm 1
                            m127 = y10;  // warm 1
                        } else {
                            m128 = v40;
                            m127 = l10;
                        }
                        u64 v43 = self->mUnk20;
                        u32 t19 = (u32)(m128 + 0x1u);
                        self->mUnk18 = t19;
                        u64 t20 = (u64)(v43 + (u64)(s64)(s32)m128 * (u64)(s64)(s32)0x330u);
                        Fn_Init5DEBF4(t20, m127);
                        u64 v44 = self->mUnk20;
                        u64 v45 = (u64)(s32)self->mUnk18;
                        u64 t21 = (u64)(v44 + (u64)(s64)(s32)(u32)v45 * (u64)(s64)(s32)0x330u);
                        u64 t22 = (u64)(t21 - 0x330ull);
                        Pair2 p12 = Fn_71005DEDAC(t22, a1, m117);
                        u64 r12 = p12.x;
                        u64 y12 = p12.y;
                        u32 t23 = (u32)((u32)l11 - 0x1u);
                        if ((u32)l11 != 0x1u) {
                            u64 nl9 = r12;
                            u64 nl10 = y12;
                            u64 nl11 = (u64)t23;
                            l9 = nl9;
                            l10 = nl10;
                            l11 = nl11;
                            continue;
                        } else {
                            m134 = r12;
                            break;
                        }
                    }
                    m141 = m134;
                }
                m151 = m141;
                m157 = m119;
            }
            u32 t24 = (u32)((u32)l1 + 0x1u);
            if (t24 != t2) {
                u64 nl0 = m151;
                u64 nl1 = (u64)t24;
                u64 nl2 = m157;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                continue;
            } else {
                m164 = m151;
                break;
            }
        }
        m182 = m164;
    }
    return m182;
}
