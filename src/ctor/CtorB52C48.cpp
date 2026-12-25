// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_710182C348[] __asm__("g_710182C348");
extern u64 G_710182C368 __asm__("g_710182C368");
void Fn_7100B52E70(void*, u64) __asm__("Fn_7100B52E70");
u64 Fn_7100B52EA4(void*, void*) __asm__("Fn_7100B52EA4");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");

struct ObjB52C48 {
    u32 mUnk00;  // 0x00
    u8 mPad4[0x4];
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    u32 mUnk14;  // 0x14
    u64 mUnk18;  // 0x18
    u8 mUnk20;  // 0x20
};

u64 InitB52C48(ObjB52C48* self, u64 a1, u64 a2, u8* a3);

// 0x7100B52C48
u64 InitB52C48(ObjB52C48* self, u64 a1, u64 a2, u8* a3) {
    alignas(16) u8 frame[0x20];
    u32 v0 = (u32)self->mUnk20;
    u64 m87;
    if (v0 == 0) {
        u32 v1 = self->mUnk00;
        u64 t0 = (u64)(s32)v1;
        u64 v2 = self->mUnk08;
        u64 m12;
        if (v1 == 0) {
            m12 = (u64)(u64)self;
        } else {
            u64 t1 = (u64)(v2 + (t0 << 4));
            u64 m7;
            u64 l0 = (u64)(u64)self;
            u64 l1 = v2;
            for (;;) {
                u64 v3 = At<u64>((void*)l1, 0x0);
                u64 v4 = At<u64>(a3, 0x8);
                u64 v5 = (u64)(s32)At<u32>(a3, 0x0);
                u64 m4;
                if ((u32)v5 == 0) {
                    u64 t2 = (u64)(v4 + (u64)(s64)(s32)(u32)v5 * (u64)(s64)(s32)0x14u);
                    if (!(v4 == t2)) {
                        At<u32>((void*)v3, 0x8) = 0x1;
                    }
                    m4 = l0;
                } else {
                    u64 v6 = At<u64>((void*)v3, 0x0);
                    u64 v7 = At<u64>((void*)v6, 0x0);
                    u64 v8 = At<u64>((void*)v6, 0x8);
                    u64 t3 = (u64)(v5 + (v5 << 2));
                    u64 t4 = (u64)(t3 << 2);
                    u64 m0;
                    u64 l3 = v4;
                    u64 l4 = t4;
                    for (;;) {
                        u64 v9 = At<u64>((void*)l3, 0x0);
                        if (v9 == v7) {
                            u64 v10 = At<u64>((void*)l3, 0x8);
                            if ((u8*)v10 != (u8*)v8) {
                                u64 t5 = (u64)(l4 - 0x14ull);
                                if (l4 != 0x14ull) {
                                    u64 nl3 = (u64)(u64)(u8*)l3 + 0x14;
                                    u64 nl4 = t5;
                                    l3 = nl3;
                                    l4 = nl4;
                                    continue;
                                } else {
                                    m0 = v10;
                                    break;
                                }
                            } else {
                                u64 t6 = (u64)(v4 + (u64)(s64)(s32)(u32)v5 * (u64)(s64)(s32)0x14u);
                                if (l3 == t6) {
                                    m0 = v10;
                                    break;
                                } else {
                                    At<u32>((void*)v3, 0x8) = 0x1;
                                    m0 = v10;
                                    break;
                                }
                            }
                        } else {
                            u64 t7 = (u64)(l4 - 0x14ull);
                            if (l4 != 0x14ull) {
                                u64 nl3 = (u64)(u64)(u8*)l3 + 0x14;
                                u64 nl4 = t7;
                                l3 = nl3;
                                l4 = nl4;
                                continue;
                            } else {
                                m0 = v9;
                                break;
                            }
                        }
                    }
                    m4 = m0;
                }
                if ((u64)(u64)((u8*)l1 + 0x10) != t1) {
                    u64 nl0 = m4;
                    u64 nl1 = (u64)(u64)(u8*)l1 + 0x10;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    m7 = m4;
                    break;
                }
            }
            m12 = m7;
        }
        m87 = m12;
    } else {
        u32 v11 = self->mUnk14;
        u64 m26;
        if (v11 > 0x7u) {
            m26 = (u64)(u64)self;
        } else {
            u64 r0 = Fn__ZnamPKcPv(0x40, G_71013B3A56, 0x0);
            u64 v12 = self->mUnk18;
            u64 v13 = (u64)(s32)self->mUnk10;
            u64 m20;
            if ((u32)v13 != 0) {
                u64 t8 = (u64)(v13 << 3);
                u64 l5 = v12;
                u64 l6 = t8;
                u64 l7 = r0;
                for (;;) {  // warm
                    u64 v14 = At<u64>((void*)l5, 0x0);  // warm 10
                    u64 t9 = (u64)(l6 - 0x8ull);  // warm 10
                    At<u64>((void*)l7, 0x0) = v14;  // warm 10
                    if (l6 != 0x8ull) {  // warm 10
                        u64 nl5 = (u64)(u64)(u8*)l5 + 0x8;  // warm 10
                        u64 nl6 = t9;  // warm 10
                        u64 nl7 = (u64)(u64)(u8*)l7 + 0x8;  // warm 10
                        l5 = nl5;  // warm 10
                        l6 = nl6;  // warm 10
                        l7 = nl7;  // warm 10
                        continue;  // warm 10
                    } else {
                        break;  // warm 10
                    }
                }
                u64 v15 = self->mUnk18;
                m20 = v15;
            } else {
                m20 = v12;
            }
            u64 m24;
            if (m20 != 0) {
                u64 v16 = At<u64>(G_710182C348, 0x10);
                u64 v17 = At<u64>(G_710182C348, 0);
                u64 t10 = (u64)(m20 - v17);
                u64 t11 = (u64)(t10 >> 17);
                u64 t12 = (u64)(t11 & 0x7FFFFFFFFFF8ull);
                u64 t13 = (u64)((u8*)v16) + t12;
                u64 v18 = At<u64>((void*)t13, 0x0);
                u64 v19 = G_710182C368;
                u64 t14 = (u64)((v18 == 0x0ull) ? v19 : v18);
                u64 m22;
                if (t14 == 0) {
                    m22 = t14;
                } else {
                    u64 v20 = At<u64>((void*)t14, 0x0);
                    u64 v21 = At<u64>((void*)v20, 0x30);
                    u64 r1 = ((u64 (*)(u64, u64))v21)(t14, m20);
                    m22 = r1;
                }
                m24 = m22;
            } else {
                m24 = r0;
            }
            self->mUnk18 = r0;
            self->mUnk14 = 0x8;
            m26 = m24;
        }
        u32 v22 = self->mUnk00;
        u64 m83;
        if (v22 == 0) {
            m83 = m26;
        } else {
            u64 v23 = self->mUnk08;
            u64 m59;
            u64 m61;
            u64 m56;
            u64 l8 = m26;
            u64 l9 = 0x5;
            u64 l10 = 0x574D444C;
            u64 l11 = (u64)v22;
            u64 l12 = v23;
            u64 l13 = v23;
            for (;;) {
                u64 v24 = At<u64>((void*)l13, 0x0);
                u32 v25 = (u32)At<u16>((void*)v24, 0xC);
                u64 m54;
                u64 m53;
                u64 m55;
                u64 m50;
                u64 m51;
                u64 m52;
                if ((u32)((u32)l9 & (u32)~v25) != 0) {
                    m54 = l12;
                    m53 = l11;
                    m55 = l13;
                    m50 = l8;
                    m51 = l9;
                    m52 = l10;
                } else {
                    u64 v26 = (u64)(s32)At<u32>((void*)v24, 0x20);
                    u64 m48;
                    u64 m47;
                    u64 m49;
                    u64 m44;
                    u64 m45;
                    u64 m46;
                    if ((u32)v26 == 0) {
                        m48 = l12;
                        m47 = l11;
                        m49 = l13;
                        m44 = l8;
                        m45 = l9;
                        m46 = l10;
                    } else {
                        u64 v27 = At<u64>((void*)v24, 0x28);
                        u64 t15 = (u64)(v26 << 4);
                        u64 m43;
                        u64 m39;
                        u64 m40;
                        u64 m41;
                        u64 l14 = l8;
                        u64 l15 = l9;
                        u64 l16 = l10;
                        u64 l17 = v27;
                        u64 l18 = t15;
                        u64 l19 = l13;
                        for (;;) {
                            u64 v28 = At<u64>((void*)l17, 0x0);
                            u64 m37;
                            u64 m34;
                            u64 m35;
                            u64 m36;
                            u64 m38;
                            if (v28 == 0) {
                                m37 = l18;
                                m34 = l14;
                                m35 = l15;
                                m36 = l16;
                                m38 = l19;
                            } else {
                                u32 v29 = At<u32>((void*)v28, 0x8);
                                u64 m32;
                                u64 m29;
                                u64 m30;
                                u64 m31;
                                u64 m33;
                                if (v29 == (u32)l16) {
                                    At<u64>(frame, 0x8) = l18;
                                    At<u64>(frame, 0x10) = l19;
                                    Fn_7100B52E70((u8*)self + 0x10, 0x1);
                                    At<u64>(frame, 0x18) = l17;
                                    u64 r3 = Fn_7100B52EA4((u8*)self + 0x10, (frame + 0x18));
                                    u64 v30 = At<u64>(frame, 0x8);
                                    u64 v31 = At<u64>(frame, 0x10);
                                    m32 = v30;
                                    m29 = r3;
                                    m30 = 0x5;
                                    m31 = 0x574D444C;
                                    m33 = v31;
                                } else {
                                    m32 = l18;
                                    m29 = l14;
                                    m30 = l15;
                                    m31 = l16;
                                    m33 = l19;
                                }
                                m37 = m32;
                                m34 = m29;
                                m35 = m30;
                                m36 = m31;
                                m38 = m33;
                            }
                            u64 t16 = (u64)(m37 - 0x10ull);
                            if (m37 != 0x10ull) {
                                u64 nl14 = m34;
                                u64 nl15 = m35;
                                u64 nl16 = m36;
                                u64 nl17 = (u64)(u64)(u8*)l17 + 0x10;
                                u64 nl18 = t16;
                                u64 nl19 = m38;
                                l14 = nl14;
                                l15 = nl15;
                                l16 = nl16;
                                l17 = nl17;
                                l18 = nl18;
                                l19 = nl19;
                                continue;
                            } else {
                                m43 = m38;
                                m39 = m34;
                                m40 = m35;
                                m41 = m36;
                                break;
                            }
                        }
                        u64 v32 = self->mUnk08;
                        u32 v33 = self->mUnk00;
                        m48 = v32;
                        m47 = (u64)v33;
                        m49 = m43;
                        m44 = m39;
                        m45 = m40;
                        m46 = m41;
                    }
                    m54 = m48;
                    m53 = m47;
                    m55 = m49;
                    m50 = m44;
                    m51 = m45;
                    m52 = m46;
                }
                u64 t17 = (u64)(m54 + ((u64)(s32)(u32)m53 << 4));
                if ((u64)(u64)((u8*)m55 + 0x10) != t17) {
                    u64 nl8 = m50;
                    u64 nl9 = m51;
                    u64 nl10 = m52;
                    u64 nl11 = m53;
                    u64 nl12 = m54;
                    u64 nl13 = (u64)(u64)(u8*)m55 + 0x10;
                    l8 = nl8;
                    l9 = nl9;
                    l10 = nl10;
                    l11 = nl11;
                    l12 = nl12;
                    l13 = nl13;
                    continue;
                } else {
                    m59 = m53;
                    m61 = m54;
                    m56 = m50;
                    break;
                }
            }
            u64 t18 = (u64)(s32)(u32)m59;
            u64 m75;
            if ((u32)m59 == 0) {
                m75 = m56;
            } else {
                u64 t19 = (u64)(m61 + (t18 << 4));
                u64 m70;
                u64 l20 = m56;
                u64 l21 = m61;
                for (;;) {
                    u64 v34 = At<u64>((void*)l21, 0x0);
                    u64 v35 = At<u64>(a3, 0x8);
                    u64 v36 = (u64)(s32)At<u32>(a3, 0x0);
                    u64 m67;
                    if ((u32)v36 == 0) {
                        u64 t20 = (u64)(v35 + (u64)(s64)(s32)(u32)v36 * (u64)(s64)(s32)0x14u);
                        if (!(v35 == t20)) {
                            At<u32>((void*)v34, 0x8) = 0x1;
                        }
                        m67 = l20;
                    } else {
                        u64 v37 = At<u64>((void*)v34, 0x0);
                        u64 v38 = At<u64>((void*)v37, 0x0);
                        u64 v39 = At<u64>((void*)v37, 0x8);
                        u64 t21 = (u64)(v36 + (v36 << 2));
                        u64 t22 = (u64)(t21 << 2);
                        u64 m63;
                        u64 l23 = v35;
                        u64 l24 = t22;
                        for (;;) {
                            u64 v40 = At<u64>((void*)l23, 0x0);
                            if (v40 == v38) {
                                u64 v41 = At<u64>((void*)l23, 0x8);
                                if (v41 != v39) {
                                    u64 t23 = (u64)(l24 - 0x14ull);
                                    if (l24 != 0x14ull) {
                                        u64 nl23 = (u64)(u64)(u8*)l23 + 0x14;
                                        u64 nl24 = t23;
                                        l23 = nl23;
                                        l24 = nl24;
                                        continue;
                                    } else {
                                        m63 = v41;
                                        break;
                                    }
                                } else {
                                    u64 t24 = (u64)(v35 + (u64)(s64)(s32)(u32)v36 * (u64)(s64)(s32)0x14u);
                                    if (l23 == t24) {
                                        m63 = v41;
                                        break;
                                    } else {
                                        At<u32>((void*)v34, 0x8) = 0x1;
                                        m63 = v41;
                                        break;
                                    }
                                }
                            } else {
                                u64 t25 = (u64)(l24 - 0x14ull);
                                if (l24 != 0x14ull) {
                                    u64 nl23 = (u64)(u64)(u8*)l23 + 0x14;
                                    u64 nl24 = t25;
                                    l23 = nl23;
                                    l24 = nl24;
                                    continue;
                                } else {
                                    m63 = v40;
                                    break;
                                }
                            }
                        }
                        m67 = m63;
                    }
                    if ((u64)(u64)((u8*)l21 + 0x10) != t19) {
                        u64 nl20 = m67;
                        u64 nl21 = (u64)(u64)(u8*)l21 + 0x10;
                        l20 = nl20;
                        l21 = nl21;
                        continue;
                    } else {
                        m70 = m67;
                        break;
                    }
                }
                m75 = m70;
            }
            m83 = m75;
        }
        m87 = m83;
    }
    return m87;
}
