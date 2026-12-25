// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710188F6D0[] __asm__("g_710188F6D0");
extern u8 G_710188F708[] __asm__("g_710188F708");
extern u8 G_7101895000[] __asm__("g_7101895000");
extern u8 G_7101895BD0[] __asm__("g_7101895BD0");
Pair2 Fn_7100393BB8(u64, u64, u64) __asm__("Fn_7100393BB8");
u64 Fn_71005B08B0(void*, u64) __asm__("Fn_71005B08B0");
u64 Fn_CInputStream_Read(void*, void*, u64, u64) __asm__("_ZN12CInputStream4ReadEPvmi") NOCAPTURE;

struct Obj392FA0 {
    u8 mData[1];
};

Pair2 Init392FA0(Obj392FA0* self, u64 a1, u8* a2, u8* a3, u64 a4, u64 a5, f32 f0);

// 0x7100392FA0
Pair2 Init392FA0(Obj392FA0* self, u64 a1, u8* a2, u8* a3, u64 a4, u64 a5, f32 f0) {
    alignas(16) u8 loc0[0x24];
    alignas(4) u8 loc24[0xC];
    At<u32>(loc0, 0x14) = (u32)a5;
    At<u64>(loc0, 0x18) = a4;
    At<void*>(loc0, 0x0) = self;
    At<u64>(loc0, 0x8) = a1;
    u64 m288;
    u64 m298;
    if ((u64)a4 == 0) {
        m288 = 0x1;
        m298 = 0x0;
    } else {
        u64 m262;
        u64 m267;
        f32 l0 = f0;
        u64 l1 = (u64)(u64)self;
        u64 l2 = 0x0;
        u64 l3 = 0x1;
        u64 l4 = (u64)(u64)G_710188F6D0;
        u64 l5 = 0x0;
        u64 l6 = 0x0;
        for (;;) {
            u32 v0 = (u32)At<u8>(a3, 0x29);
            At<u32>(loc24, 0x0) = 0x0;
            u32 m9;
            u64 m7;
            u64 m6;
            u64 m4;
            if (v0 == 0) {
                u64 r0 = Fn_CInputStream_Read(a3, (loc24 + 0x0), 0x4, 0x0);
                u32 v1 = At<u32>(loc24, 0x0);
                m9 = v1;
                m7 = (u64)(u64)G_710188F6D0;
                m6 = 0x0;
                m4 = r0;
            } else {
                u64 v2 = At<u64>(a3, 0x20);
                u64 v3 = At<u64>(a3, 0x8);
                u64 t0 = (u64)((u8*)v2) + v3;
                u32 v4 = At<u32>((void*)t0, 0x0);
                At<void*>(a3, 0x8) = (u8*)v3 + 0x4;
                u64 v5 = At<u64>(a3, 0x30);
                At<void*>(a3, 0x30) = (u8*)v5 + 0x4;
                m9 = v4;
                m7 = l4;
                m6 = l2;
                m4 = l1;
            }
            u32 v6 = At<u32>(a3, 0x38);
            u32 m12;
            if (v6 == 0) {
                u32 t1 = (u32)((u32)(m9) >> 24 | ((u32)(m9) >> 8 & 0xFF00) | ((u32)(m9) << 8 & 0xFF0000) | (u32)(m9) << 24);  // cold
                m12 = t1;  // cold
            } else {
                m12 = m9;
            }
            u32 v7 = (u32)At<u8>(a3, 0x29);
            At<u32>(loc24, 0x4) = 0x0;
            u32 m23;
            u32 m22;
            u64 m21;
            u64 m20;
            u64 m17;
            if (v7 == 0) {
                u64 r1 = Fn_CInputStream_Read(a3, (loc24 + 0x4), 0x4, 0x0);
                u32 v8 = At<u32>(loc24, 0x4);
                u32 v9 = At<u32>(a3, 0x38);
                m23 = v9;
                m22 = v8;
                m21 = (u64)(u64)G_710188F6D0;
                m20 = 0x0;
                m17 = r1;
            } else {
                u64 v10 = At<u64>(a3, 0x20);
                u64 v11 = At<u64>(a3, 0x8);
                u64 t2 = (u64)((u8*)v10) + v11;
                u32 v12 = At<u32>((void*)t2, 0x0);
                At<void*>(a3, 0x8) = (u8*)v11 + 0x4;
                u64 v13 = At<u64>(a3, 0x30);
                At<void*>(a3, 0x30) = (u8*)v13 + 0x4;
                m23 = v6;
                m22 = v12;
                m21 = m7;
                m20 = m6;
                m17 = m4;
            }
            u32 m25;
            if (m23 == 0) {
                u32 t3 = (u32)((u32)(m22) >> 24 | ((u32)(m22) >> 8 & 0xFF00) | ((u32)(m22) << 8 & 0xFF0000) | (u32)(m22) << 24);  // cold
                m25 = t3;  // cold
            } else {
                m25 = m22;
            }
            u32 v14 = (u32)At<u8>(a3, 0x29);
            At<u32>(loc24, 0x8) = 0x0;
            u32 m36;
            u32 m37;
            u64 m34;
            u64 m33;
            u64 m30;
            if (v14 == 0) {
                u64 r2 = Fn_CInputStream_Read(a3, (loc24 + 0x8), 0x4, 0x0);
                u32 v15 = At<u32>(loc24, 0x8);
                u32 v16 = At<u32>(a3, 0x38);
                m36 = v16;
                m37 = v15;
                m34 = (u64)(u64)G_710188F6D0;
                m33 = 0x0;
                m30 = r2;
            } else {
                u64 v17 = At<u64>(a3, 0x20);
                u64 v18 = At<u64>(a3, 0x8);
                u64 t4 = (u64)((u8*)v17) + v18;
                u32 v19 = At<u32>((void*)t4, 0x0);
                At<void*>(a3, 0x8) = (u8*)v18 + 0x4;
                u64 v20 = At<u64>(a3, 0x30);
                At<void*>(a3, 0x30) = (u8*)v20 + 0x4;
                m36 = m23;
                m37 = v19;
                m34 = m21;
                m33 = m20;
                m30 = m17;
            }
            u32 m38;
            if (m36 == 0) {
                u32 t5 = (u32)((u32)(m37) >> 24 | ((u32)(m37) >> 8 & 0xFF00) | ((u32)(m37) << 8 & 0xFF0000) | (u32)(m37) << 24);  // cold
                m38 = t5;  // cold
            } else {
                m38 = m37;
            }
            u32 v21 = At<u32>(a2, 0x70);
            u64 m232;
            u64 m237;
            u64 m241;
            u64 m242;
            u64 m245;
            if ((s32)v21 <= (s32)m38) {
                m232 = m30;
                m237 = m33;
                m241 = l3;
                m242 = m34;
                m245 = l6;
            } else {
                u64 v22 = At<u64>(a2, 0x78);
                u64 t6 = (u64)(v22 + ((u64)(u32)m38 << 4));
                u64 v23 = At<u64>((void*)t6, 0x8);
                u64 m212;
                u64 m217;
                u64 m221;
                u64 m222;
                u64 m225;
                if (v23 == 0) {
                    m212 = m30;
                    m217 = m33;
                    m221 = l3;
                    m222 = m34;
                    m225 = l6;
                } else {
                    u32 v24 = At<u32>(a2, 0x50);
                    u64 m192;
                    u64 m197;
                    u64 m201;
                    u64 m202;
                    u64 m205;
                    if ((s32)v24 <= (s32)m25) {
                        m192 = m30;
                        m197 = m33;
                        m201 = l3;
                        m202 = m34;
                        m205 = l6;
                    } else {
                        u64 v25 = At<u64>(a2, 0x58);
                        u64 t7 = (u64)(v25 + ((u64)(u32)m25 << 4));
                        u64 v26 = At<u64>((void*)t7, 0x8);
                        u64 m173;
                        u64 m178;
                        u64 m182;
                        u64 m183;
                        u64 m185;
                        if (v26 == 0) {
                            m173 = m30;
                            m178 = m33;
                            m182 = l3;
                            m183 = m34;
                            m185 = l6;
                        } else {
                            u32 v27 = (u32)At<u8>(G_7101895BD0, 0);
                            u64 m50;
                            u64 m47;
                            u64 m46;
                            u64 m43;
                            if (((v27 >> 0) & 1) == 0) {
                                u64 t8 = (u64)((u64)(u64)G_710188F708 + 0x64C8ull);  // warm 1
                                u64 r3 = Fn_71005B08B0(G_710188F708, t8);  // warm 1
                                At<u8>(G_7101895BD0, 0) = 0x1;  // warm 1
                                m50 = (u64)(u64)G_7101895000;  // warm 1
                                m47 = (u64)(u64)G_710188F6D0;  // warm 1
                                m46 = 0x0;  // warm 1
                                m43 = r3;  // warm 1
                            } else {
                                m50 = (u64)m38;
                                m47 = m34;
                                m46 = m33;
                                m43 = m30;
                            }
                            u64 m54;
                            u64 l7 = (u64)(u64)G_710188F708;
                            u64 l8 = 0x285;
                            u64 l9 = m50;
                            for (;;) {
                                u64 t9 = (u64)(l8 >> 1);
                                u64 t10 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l8 >> 1));
                                u64 t12 = (u64)(l7 + t9 * 0x28ull);
                                u32 v28 = At<u32>((void*)t12, 0x0);
                                u64 t13 = (u64)(t9);
                                if ((v28 < m12))  // cold
                                    t13 = (u64)((u64)((u64)(l8 + t10)));  // cold
                                u64 t14 = (u64)((v28 < m12) ? (u64)((u64)t12 + 0x28) : l7);
                                if ((s64)t13 > (s64)0x0ull) {
                                    u64 nl7 = t14;
                                    u64 nl8 = t13;
                                    u64 nl9 = t9;
                                    l7 = nl7;
                                    l8 = nl8;
                                    l9 = nl9;
                                    continue;
                                } else {
                                    m54 = t14;
                                    break;
                                }
                            }
                            u64 m154;
                            u64 m159;
                            u64 m163;
                            u64 m164;
                            u64 m166;
                            if (m54 == (u64)(u64)G_7101895BD0) {
                                goto tail0;
                            }
                            {
                                u32 v29 = At<u32>((void*)m54, 0x0);
                                u64 m76;
                                u64 m78;
                                u64 m79;
                                if (v29 > m12) {
                                    goto tail0;
                                } else {
                                    goto tail1;
                                }
                                tail1:;
                                {
                                    u32 v30 = At<u32>(loc0, 0x14);
                                    u64 m67;
                                    u64 m69;
                                    if (v30 == 0x1u) {
                                        Pair2 p4 = Fn_7100393BB8(l3, l6, v23);  // warm 1
                                        u64 r4 = p4.x;  // warm 1
                                        u64 y4 = p4.y;  // warm 1
                                        m67 = r4;  // warm 1
                                        m69 = y4;  // warm 1
                                    } else {
                                        m67 = l3;
                                        m69 = l6;
                                    }
                                    u64 v31 = At<u64>((void*)m54, 0x8);
                                    Pair2 p5 = ((Pair2 (*)(u64, u64, u64, u64))v31)(m67, m69, v23, v26);
                                    u64 r5 = p5.x;
                                    u64 y5 = p5.y;
                                    m76 = r5;
                                    m78 = r5;
                                    m79 = y5;
                                }
                                m154 = m76;
                                m159 = 0x0;
                                m163 = m78;
                                m164 = (u64)(u64)G_710188F6D0;
                                m166 = m79;
                                goto tail3;
                            }
                            tail0:;
                            {
                                u64 v32 = (u64)(s32)At<u32>((void*)m47, 0x0);
                                u64 m135;
                                u64 m140;
                                u64 m144;
                                u64 m145;
                                u64 m147;
                                if ((u32)v32 == 0) {
                                    m135 = m43;
                                    m140 = m46;
                                    m144 = l3;
                                    m145 = m47;
                                    m147 = l6;
                                } else {
                                    u64 t15 = (u64)(m47 + (v32 << 4));
                                    u64 t16 = (u64)(t15 + 0x8ull);
                                    u64 m116;
                                    u64 m121;
                                    u64 m125;
                                    u64 m126;
                                    u64 m128;
                                    u64 l10 = m46;
                                    u64 l11 = (u64)(u64)(G_710188F6D0 + 0x8);
                                    for (;;) {
                                        u64 v33 = At<u64>((void*)l11, 0x0);
                                        u64 v34 = At<u64>((void*)v33, 0x8);
                                        u32 v35 = At<u32>((void*)v33, 0x0);
                                        u64 m92;
                                        u64 m88;
                                        if (v35 == 0) {
                                            m92 = v34;
                                            m88 = l10;
                                        } else {
                                            u64 m86;
                                            u64 m82;
                                            u64 l12 = (u64)v35;
                                            u64 l13 = l10;
                                            u64 l14 = v34;
                                            for (;;) {
                                                u64 t17 = (u64)(l12 >> 1);
                                                u64 t18 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l12 >> 1));
                                                u64 t19 = (u64)(l12 + t18);
                                                u64 t20 = (u64)(l14 + t17 * 0x28ull);
                                                u32 v36 = At<u32>((void*)t20, 0x0);
                                                u64 t21 = (u64)((v36 < m12) ? t19 : t17);
                                                u64 t22 = (u64)((v36 < m12) ? (u64)((u64)t20 + 0x28) : l14);
                                                if ((s64)t21 > (s64)0x0ull) {
                                                    u64 nl12 = t21;
                                                    u64 nl13 = t17;
                                                    u64 nl14 = t22;
                                                    l12 = nl12;
                                                    l13 = nl13;
                                                    l14 = nl14;
                                                    continue;
                                                } else {
                                                    m86 = t22;
                                                    m82 = t17;
                                                    break;
                                                }
                                            }
                                            m92 = m86;
                                            m88 = m82;
                                        }
                                        u64 t23 = (u64)(v34 + (u64)(u64)(u32)v35 * (u64)(u64)(u32)0x28u);
                                        if (m92 == t23) {
                                            goto tail4;
                                        } else {
                                            u32 v37 = At<u32>((void*)m92, 0x0);
                                            if (v37 <= m12) {
                                                u32 v38 = At<u32>(loc0, 0x14);
                                                u64 m106;
                                                u64 m108;
                                                if (v38 == 0x1u) {
                                                    Pair2 p6 = Fn_7100393BB8(l3, l6, v23);  // warm 1
                                                    u64 r6 = p6.x;  // warm 1
                                                    u64 y6 = p6.y;  // warm 1
                                                    m106 = r6;  // warm 1
                                                    m108 = y6;  // warm 1
                                                } else {
                                                    m106 = l3;
                                                    m108 = l6;
                                                }
                                                u64 v39 = At<u64>((void*)m92, 0x8);
                                                Pair2 p7 = ((Pair2 (*)(u64, u64, u64, u64))v39)(m106, m108, v23, v26);
                                                u64 r7 = p7.x;
                                                u64 y7 = p7.y;
                                                m116 = r7;
                                                m121 = 0x0;
                                                m125 = r7;
                                                m126 = (u64)(u64)G_710188F6D0;
                                                m128 = y7;
                                                break;
                                            } else {
                                                goto tail4;
                                            }
                                        }
                                        tail4:;
                                        {
                                            if ((u64)((u64)l11 + 0x10) != t16) {
                                                u64 nl10 = m88;
                                                u64 nl11 = (u64)((u64)l11 + 0x10);
                                                l10 = nl10;
                                                l11 = nl11;
                                                continue;
                                            } else {
                                                m116 = m43;
                                                m121 = m88;
                                                m125 = l3;
                                                m126 = m47;
                                                m128 = l6;
                                                break;
                                            }
                                        }
                                    }
                                    m135 = m116;
                                    m140 = m121;
                                    m144 = m125;
                                    m145 = m126;
                                    m147 = m128;
                                }
                                m154 = m135;
                                m159 = m140;
                                m163 = m144;
                                m164 = m145;
                                m166 = m147;
                            }
                            tail3:;
                            m173 = m154;
                            m178 = m159;
                            m182 = m163;
                            m183 = m164;
                            m185 = m166;
                        }
                        m192 = m173;
                        m197 = m178;
                        m201 = m182;
                        m202 = m183;
                        m205 = m185;
                    }
                    m212 = m192;
                    m217 = m197;
                    m221 = m201;
                    m222 = m202;
                    m225 = m205;
                }
                m232 = m212;
                m237 = m217;
                m241 = m221;
                m242 = m222;
                m245 = m225;
            }
            u64 v40 = At<u64>(loc0, 0x18);
            if ((u64)((u64)l5 + 0x1) != v40) {
                u64 nl1 = m232;
                u64 nl2 = m237;
                u64 nl3 = m241;
                u64 nl4 = m242;
                u64 nl5 = (u64)((u64)l5 + 0x1);
                u64 nl6 = m245;
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                l4 = nl4;
                l5 = nl5;
                l6 = nl6;
                continue;
            } else {
                m262 = m241;
                m267 = m245;
                break;
            }
        }
        m288 = m262;
        m298 = m267;
    }
    u64 t24 = (u64)(-m288);
    u64 t25 = (u64)((u64)((u64)m288 - 0x1) + m298);
    u64 t26 = (u64)(t25 & t24);
    u64 m307;
    u64 m308;
    if ((u64)(t25 & t24) != 0) {
        u64 v41 = At<u64>(loc0, 0x0);  // warm 1
        u64 v42 = At<u64>(loc0, 0x8);  // warm 1
        u64 t27 = (u64)((u64)((u64)m288 - 0x1) + v42);  // warm 1
        u64 t28 = (u64)(t27 & t24);  // warm 1
        u64 t29 = (u64)((v41 > m288) ? v41 : m288);  // warm 1
        u64 t30 = (u64)(t28 + t26);  // warm 1
        m307 = t29;  // warm 1
        m308 = t30;  // warm 1
    } else {
        u64 v43 = At<u64>(loc0, 0x0);
        u64 v44 = At<u64>(loc0, 0x8);
        m307 = v43;
        m308 = v44;
    }
    return Pair2{m307, m308};
}
