// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CB000[] __asm__("g_71013CB000");
extern const u32 G_71013CB294 __asm__("g_71013CB294");

struct Obj1812F0 {
    u32 mUnk00;  // 0x00
    u8 mPad4[0x4];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    u64 mUnk18;  // 0x18
};

u64 Get1812F0(Obj1812F0* self, u8* a1);

// 0x71001812F0
u64 Get1812F0(Obj1812F0* self, u8* a1) {
    u64 v0 = self->mUnk08;
    u64 v1 = (u64)(s32)self->mUnk00;
    u64 t0 = (u64)(v0 + (u64)(s64)(s32)(u32)v1 * (u64)(s64)(s32)0x14u);
    u32 v2 = At<u32>(a1, 0x0);
    u64 t1 = (u64)&((f32*)(v1))[v1];
    u64 m7;
    if ((s32)(u32)v1 < (s32)0x1u) {
        m7 = v0;
    } else {
        u64 t2 = (u64)(t1 << 2);
        u64 t3 = (u64)(((unsigned __int128)(u64)t2 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
        u64 t4 = (u64)(t3 >> 4);
        u64 m1;
        u64 l0 = v0;
        u64 l1 = t4;
        for (;;) {
            u64 t5 = (u64)(l1 >> 1);
            u64 t6 = (u64)(l0 + t5 * 0x14ull);
            u64 t7 = (u64)(~t5);
            u32 v3 = At<u32>((void*)t6, 0x0);
            u64 t9 = (u64)(t5);
            if ((v3 < v2))  // warm 100
                t9 = (u64)((u64)((u64)(l1 + t7)));  // warm 100
            u64 t10 = (u64)((v3 < v2) ? (u64)(u64)((u8*)t6 + 0x14) : l0);
            if ((s64)t9 > (s64)0x0ull) {
                u64 nl0 = t10;
                u64 nl1 = t9;
                l0 = nl0;
                l1 = nl1;
                continue;
            } else {
                m1 = t10;
                break;
            }
        }
        m7 = m1;
    }
    u64 m113;
    u64 m112;
    if ((u8*)t0 == (u8*)m7) {
        u32 v4 = G_71013CB294;
        u64 m35;
        u64 m34;
        if (v2 == v4) {
            m35 = 0x0;
            m34 = 0x0;
        } else {
            u64 m15;
            if ((s32)(u32)v1 < (s32)0x1u) {
                m15 = v0;
            } else {
                u64 t11 = (u64)(t1 << 2);
                u64 t12 = (u64)(((unsigned __int128)(u64)t11 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
                u64 t13 = (u64)(t12 >> 4);
                u64 m9;
                u64 l2 = v0;
                u64 l3 = t13;
                u64 l4 = 0xCCCCCCCCCCCCCCCD;
                for (;;) {
                    u64 t14 = (u64)(l3 >> 1);
                    u64 t15 = (u64)(l2 + t14 * 0x14ull);
                    u64 t16 = (u64)(~t14);
                    u64 t17 = (u64)(l3 + t16);
                    u32 v5 = At<u32>((void*)t15, 0x0);
                    u64 t18 = (u64)((v5 < v4) ? t17 : t14);
                    u64 t19 = (u64)((v5 < v4) ? (u64)(u64)((u8*)t15 + 0x14) : l2);
                    if ((s64)t18 > (s64)0x0ull) {
                        u64 nl2 = t19;
                        u64 nl3 = t18;
                        u64 nl4 = t14;
                        l2 = nl2;
                        l3 = nl3;
                        l4 = nl4;
                        continue;
                    } else {
                        m9 = t19;
                        break;
                    }
                }
                m15 = m9;
            }
            u64 m27;
            u64 m26;
            if ((u8*)t0 == (u8*)m15) {
                m27 = 0x0;
                m26 = 0x0;
            } else {
                u32 v6 = At<u32>((void*)m15, 0x0);
                u64 m24;
                u64 m23;
                if (v4 >= v6) {
                    u64 v7 = self->mUnk18;
                    u64 m21;
                    u64 m20;
                    if (v7 != 0) {
                        u64 t20 = (u64)(m15 - v0);
                        u64 t21 = (u64)(t20 >> 2);
                        u64 t22 = (u64)(t21 * 0x6666666666666668ull);
                        u64 t23 = (u64)((u8*)v7) + t22;
                        u32 v8 = At<u32>((void*)t23, 0x0);
                        m21 = (u64)v8;
                        m20 = 0x100000000;
                    } else {
                        m21 = 0x0;
                        m20 = 0x0;
                    }
                    m24 = m21;
                    m23 = m20;
                } else {
                    m24 = 0x0;
                    m23 = 0x0;
                }
                m27 = m24;
                m26 = m23;
            }
            m35 = m27;
            m34 = m26;
        }
        m113 = m35;
        m112 = m34;
    } else {
        u32 v9 = At<u32>((void*)m7, 0x0);
        u64 m105;
        u64 m104;
        if (v2 >= v9) {
            u64 v10 = self->mUnk18;
            u64 m70;
            u64 m69;
            if (v10 == 0) {
                u32 v11 = G_71013CB294;
                u64 m62;
                u64 m61;
                if (v2 == v11) {
                    m62 = 0x0;
                    m61 = 0x0;
                } else {
                    u64 m42;
                    if ((s32)(u32)v1 < (s32)0x1u) {
                        m42 = v0;
                    } else {
                        u64 t24 = (u64)(t1 << 2);
                        u64 t25 = (u64)(((unsigned __int128)(u64)t24 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
                        u64 t26 = (u64)(t25 >> 4);
                        u64 m36;
                        u64 l5 = v0;
                        u64 l6 = t26;
                        u64 l7 = 0xCCCCCCCCCCCCCCCD;
                        for (;;) {
                            u64 t27 = (u64)(l6 >> 1);
                            u64 t28 = (u64)(l5 + t27 * 0x14ull);
                            u64 t29 = (u64)(~t27);
                            u64 t30 = (u64)(l6 + t29);
                            u32 v12 = At<u32>((void*)t28, 0x0);
                            u64 t31 = (u64)((v12 < v11) ? t30 : t27);
                            u64 t32 = (u64)((v12 < v11) ? (u64)(u64)((u8*)t28 + 0x14) : l5);
                            if ((s64)t31 > (s64)0x0ull) {
                                u64 nl5 = t32;
                                u64 nl6 = t31;
                                u64 nl7 = t27;
                                l5 = nl5;
                                l6 = nl6;
                                l7 = nl7;
                                continue;
                            } else {
                                m36 = t32;
                                break;
                            }
                        }
                        m42 = m36;
                    }
                    u64 m54;
                    u64 m53;
                    if ((u8*)t0 == (u8*)m42) {
                        m54 = 0x0;
                        m53 = 0x0;
                    } else {
                        u32 v13 = At<u32>((void*)m42, 0x0);
                        u64 m51;
                        u64 m50;
                        if (v11 >= v13) {
                            u64 v14 = self->mUnk18;
                            u64 m48;
                            u64 m47;
                            if (v14 != 0) {
                                u64 t33 = (u64)(m42 - v0);
                                u64 t34 = (u64)(t33 >> 2);
                                u64 t35 = (u64)(t34 * 0x6666666666666668ull);
                                u64 t36 = (u64)((u8*)v14) + t35;
                                u32 v15 = At<u32>((void*)t36, 0x0);
                                m48 = (u64)v15;
                                m47 = 0x100000000;
                            } else {
                                m48 = 0x0;
                                m47 = 0x0;
                            }
                            m51 = m48;
                            m50 = m47;
                        } else {
                            m51 = 0x0;
                            m50 = 0x0;
                        }
                        m54 = m51;
                        m53 = m50;
                    }
                    m62 = m54;
                    m61 = m53;
                }
                m70 = m62;
                m69 = m61;
            } else {
                u64 t37 = (u64)(m7 - v0);
                u64 t38 = (u64)(t37 >> 2);
                u64 t39 = (u64)(t38 * 0x6666666666666668ull);
                u64 t40 = (u64)((u8*)v10) + t39;
                u32 v16 = At<u32>((void*)t40, 0x0);
                m70 = (u64)v16;
                m69 = 0x100000000;
            }
            m105 = m70;
            m104 = m69;
        } else {
            u32 v17 = G_71013CB294;
            u64 m97;
            u64 m96;
            if (v2 == v17) {
                m97 = 0x0;
                m96 = 0x0;
            } else {
                u64 m77;
                if ((s32)(u32)v1 < (s32)0x1u) {
                    m77 = v0;
                } else {
                    u64 t41 = (u64)(t1 << 2);
                    u64 t42 = (u64)(((unsigned __int128)(u64)t41 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
                    u64 t43 = (u64)(t42 >> 4);
                    u64 m71;
                    u64 l8 = v0;
                    u64 l9 = t43;
                    u64 l10 = 0xCCCCCCCCCCCCCCCD;
                    for (;;) {
                        u64 t44 = (u64)(l9 >> 1);
                        u64 t45 = (u64)(l8 + t44 * 0x14ull);
                        u64 t46 = (u64)(~t44);
                        u32 v18 = At<u32>((void*)t45, 0x0);
                        u64 t48 = (u64)(t44);
                        if ((v18 < v17))  // warm 100
                            t48 = (u64)((u64)((u64)(l9 + t46)));  // warm 100
                        u64 t49 = (u64)((v18 < v17) ? (u64)(u64)((u8*)t45 + 0x14) : l8);
                        if ((s64)t48 > (s64)0x0ull) {
                            u64 nl8 = t49;
                            u64 nl9 = t48;
                            u64 nl10 = t44;
                            l8 = nl8;
                            l9 = nl9;
                            l10 = nl10;
                            continue;
                        } else {
                            m71 = t49;
                            break;
                        }
                    }
                    m77 = m71;
                }
                u64 m89;
                u64 m88;
                if ((u8*)t0 == (u8*)m77) {
                    m89 = 0x0;
                    m88 = 0x0;
                } else {
                    u32 v19 = At<u32>((void*)m77, 0x0);
                    u64 m86;
                    u64 m85;
                    if (v17 >= v19) {
                        u64 v20 = self->mUnk18;
                        u64 m83;
                        u64 m82;
                        if (v20 != 0) {
                            u64 t50 = (u64)(m77 - v0);
                            u64 t51 = (u64)(t50 >> 2);
                            u64 t52 = (u64)(t51 * 0x6666666666666668ull);
                            u64 t53 = (u64)((u8*)v20) + t52;
                            u32 v21 = At<u32>((void*)t53, 0x0);
                            m83 = (u64)v21;
                            m82 = 0x100000000;
                        } else {
                            m83 = 0x0;
                            m82 = 0x0;
                        }
                        m86 = m83;
                        m85 = m82;
                    } else {
                        m86 = 0x0;
                        m85 = 0x0;
                    }
                    m89 = m86;
                    m88 = m85;
                }
                m97 = m89;
                m96 = m88;
            }
            m105 = m97;
            m104 = m96;
        }
        m113 = m105;
        m112 = m104;
    }
    u64 t54 = (u64)(m113 | m112);
    return t54;
}
