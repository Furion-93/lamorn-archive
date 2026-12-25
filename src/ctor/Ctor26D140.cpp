// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

struct Elem10 {
    u8 mData[0x10];
};

struct Pair2 {
    u64 x, y;
};

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
void Fn_710026A2E4(u64, void*, u64, u64, u64) __asm__("Fn_710026A2E4");
void Fn_710026D69C(u64, void*) __asm__("Fn_710026D69C") NOCAPTURE;
void Fn_710026D6C8(void*) __asm__("_ZN7HitHalfD2Ev") NOCAPTURE;
Pair2 Fn_71002721D4(void*, void*) __asm__("Fn_71002721D4") NOCAPTURE;
Pair2 Fn_7100272234(void*, void*) __asm__("Fn_7100272234");
Result Fn_7100302A90(u64, u64, u64) __asm__("_Z11MakeHitHalf12EntityHandlemS_") NOCAPTURE;
Pair2 Fn_7100385968(u64, void*, void*) __asm__("Fn_7100385968");
Pair2 Fn_71005C7FEC(void*) __asm__("Fn_71005C7FEC") NOCAPTURE;
Pair2 Fn_7100A6F788(void*, u64) __asm__("Fn_7100A6F788");
u64 Fn_Init2725F0(u64, void*, void*, u64, u64, void*) __asm__("_Z10Init2725F0P9Obj2725F0mPhmmS1_");
Pair2 Fn_LookupValue735C70(void*, void*) __asm__("_Z17LookupValue735C70PK17LookupTable735C70PK17LookupQuery735C70") NOCAPTURE;
void Fn_Setup584334_C1ERK10D(void*, u64) __asm__("_ZN11Setup584334C1ERK10Desc584334") NOCAPTURE;
void Fn_memcpy(void*, void*, u64) __asm__("memcpy") NOCAPTURE;

struct Obj26D140 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x88];
    u32 mUnkB0;  // 0xB0
    u8 mPadB4[0xC];
    u64 mUnkC0;  // 0xC0
    u8 mPadC8[0x8];
    u64 mUnkD0;  // 0xD0
    u8 mPadD8[0x18];
    u64 mUnkF0;  // 0xF0
};

u32 Init26D140(Obj26D140* self, u8* a1, u8* a2, u64 a3, u64 a4, u8* a5);

// 0x710026D140
u32 Init26D140(Obj26D140* self, u8* a1, u8* a2, u64 a3, u64 a4, u8* a5) {
    alignas(16) u8 loc0[0x10];
    alignas(16) u8 loc10[0x14B0];
    u64 v0 = self->mUnkC0;
    u32 v1 = At<u32>(a2, 0x4);
    u64 v2 = (u64)(s32)At<u32>((void*)v0, 0x10);
    u32 m17;
    if ((u32)v2 == 0) {
        goto tail0;
    }
    {
        u64 v3 = At<u64>((void*)v0, 0x18);
        u64 t0 = (u64)(v2 << 3);
        u32 m5;
        u64 l0 = t0;
        u64 l1 = v3;
        for (;;) {
            u64 v4 = At<u64>((void*)l1, 0x0);
            u64 t1 = (u64)(v4 + 0x1598ull);
            u32 v5 = (u32)At<u8>((void*)t1, 0x24);
            if ((v5 != 0x0u) ? (u32)(v1 + 0x1u) == 0 : 1) {
                goto tail1;
            } else {
                u32 v6 = At<u32>((void*)v4, 0x1590);
                if (v6 == v1) {
                    u32 v7 = (u32)At<u8>((void*)t1, 0x0);
                    m5 = v7;
                    break;
                } else {
                    u32 v8 = At<u32>((void*)v4, 0x1594);
                    if (v8 == v1) {
                        u32 v9 = (u32)At<u8>((void*)t1, 0x0);  // cold
                        m5 = v9;  // cold
                        break;  // cold
                    } else {
                        goto tail1;
                    }
                }
            }
            tail1:;
            {
                u64 t2 = (u64)(l0 - 0x8ull);
                if (l0 != 0x8ull) {
                    u64 nl0 = t2;
                    u64 nl1 = (u64)((u64)l1 + 0x8);
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    goto tail0;
                }
            }
        }
        m17 = m5;
        goto tail3;
    }
    tail0:;
    {
        m17 = 0xFE;
    }
    tail3:;
    u64 v10 = At<u64>(a5, 0x120);
    At<u32>(loc10, 0xE58) = v1;
    At<u8>(loc10, 0xE5C) = (u8)m17;
    u64 v11 = (u64)(s32)At<u32>(a5, 0x0);
    u64 m19;
    u64 m167;
    u64 m153;
    u64 m155;
    u64 m166;
    u64 m182;
    u32 m133;
    u32 m160;
    u32 m188;
    u32 m88;
    u32 m131;
    u32 m159;
    u32 m187;
    u32 m212;
    u32 m238;
    u32 m264;
    u32 m353;
    u64 m87;
    u64 m99;
    u64 m124;
    u64 m152;
    u64 m180;
    u64 m205;
    u64 m231;
    u64 m257;
    u64 m284;
    u64 m323;
    u64 m337;
    u64 m387;
    u64 m414;
    void* m550;
    u64 m532;
    u64 m545;
    u32 m265;
    u32 m570;
    u64 m240;
    u64 m267;
    u64 m572;
    u32 m213;
    u32 m239;
    u32 m266;
    u32 m293;
    u32 m325;
    u32 m346;
    u32 m396;
    u32 m423;
    u32 m535;
    u32 m548;
    u32 m571;
    u32 m636;
    if ((u32)v11 != 0) {
        u64 t3 = (u64)(v11 << 3);  // cold
        u64 l2 = v10;  // cold
        u64 l3 = t3;  // cold
        for (;;) {  // cold
            u32 v12 = At<u32>((void*)l2, 0x0);  // cold
            u32 v13 = (u32)At<u8>((void*)l2, 0x4);  // cold
            if ((v12 == v1) ? v13 == m17 : 0) {  // cold
                m19 = l2;  // cold
                goto tail4;  // cold
            } else {
                u64 t4 = (u64)(l3 - 0x8ull);  // warm 1
                if (l3 == 0x8ull) {  // warm 1
                    goto tail5;  // warm 1
                } else {
                    u64 nl2 = (u64)((u64)l2 + 0x8);  // warm 1
                    u64 nl3 = t4;  // warm 1
                    l2 = nl2;  // warm 1
                    l3 = nl3;  // warm 1
                    continue;
                }
            }
        }
    } else {
        m19 = v10;
        goto tail4;
    }
    tail4:;
    {
        u64 t5 = (u64)&((u64*)(v10))[v11];
        if (t5 != m19) {
            goto tail24;  // warm 1
        } else {
            goto tail5;
        }
    }
    tail5:;
    {
        At<u64>(loc0, 0x0) = a4;
        At<u64>(loc0, 0x8) = a3;
        if (!(m17 == 0xFEu)) {
            u64 v14 = self->mUnkF0;
            if (v14 == 0) {
                m99 = (u64)(u64)a1;
                goto tail9;
            } else {
                u64 m29;
                u64 l4 = 0x0;
                u64 l5 = v14;
                for (;;) {
                    u32 v15 = (u32)At<u8>((void*)l5, 0x1C);
                    u64 t6 = (u64)((v15 < m17) ? l4 : l5);
                    u64 t7 = (u64)((v15 < m17) ? (u64)((u64)l5 + 0x8) : l5);
                    u64 v16 = At<u64>((void*)t7, 0x0);
                    if (v16 != 0) {
                        u64 nl4 = t6;
                        u64 nl5 = v16;
                        l4 = nl4;
                        l5 = nl5;
                        continue;
                    } else {
                        m29 = t6;
                        break;
                    }
                }
                if (m29 == 0) {
                    m99 = (u64)(u64)a1;
                    goto tail9;
                } else {
                    u32 v17 = (u32)At<u8>((void*)m29, 0x1C);
                    if (v17 > m17) {
                        m99 = (u64)(u64)a1;
                        goto tail9;
                    } else {
                        u64 v18 = self->mUnkD0;
                        if (v18 == 0) {
                            m99 = (u64)(u64)a1;
                            goto tail9;
                        } else {
                            u32 v19 = At<u32>((void*)m29, 0x20);
                            u64 t8 = (u64)(v18 + (u64)(u64)(u32)v19 * (u64)(u64)(u32)0x538u);
                            u64 v20 = At<u64>((void*)t8, 0x28);
                            u32 v21 = At<u32>((void*)v20, 0x1B8);
                            if (v21 != 0) {
                                u64 v22 = At<u64>((void*)v20, 0x1C0);  // warm 1
                                Fn_Setup584334_C1ERK10D((loc10 + 0xE64), v22);  // warm 1
                                At<u8>(loc10, 0x644) = 0x1;  // warm 1
                                u64 v23 = (u64)(s32)At<u32>(loc10, 0xE64);  // warm 1
                                At<u32>(loc10, 0x0) = (u32)v23;  // warm 1
                                if (!((u32)v23 == 0)) {  // warm 1
                                    u64 t9 = (u64)(v23 << 2);  // warm 1
                                    Fn_memcpy((loc10 + 0x4), (loc10 + 0xE68), t9);  // warm 1
                                }
                                goto tail6;  // warm 1
                            } else {
                                m99 = (u64)(u64)a1;
                                goto tail9;
                            }
                        }
                    }
                }
            }
        }
        m133 = 0x0;
        m131 = 0x0;
        m124 = (u64)(u64)a1;
        goto tail10;
    }
    tail6:;
    {
        u32 v24 = (u32)At<u16>(loc10, 0xE84);
        At<u16>(loc10, 0x20) = (u16)v24;
        u64 v25 = (u64)(s32)At<u32>(loc10, 0xE88);
        At<u32>(loc10, 0x24) = (u32)v25;
        if (!((u32)v25 == 0)) {
            u64 t10 = (u64)&((u16*)(v25))[v25];
            u64 t11 = (u64)(t10 << 3);
            Fn_memcpy((loc10 + 0x28), (loc10 + 0xE8C), t11);
        }
        goto tail7;
    }
    tail7:;
    {
        u64 v26 = At<u64>(loc10, 0x148C);
        At<u64>(loc10, 0x628) = v26;
        u64 v27 = At<u64>(loc10, 0x1494);
        u64 v28 = At<u64>(loc10, 0x149C);
        u32 v29 = (u32)At<u8>(loc10, 0x14A4);
        At<u64>(loc10, 0x630) = v27;
        At<u64>(loc10, 0x638) = v28;
        At<u8>(loc10, 0x640) = (u8)v29;
        Pair2 p3 = Fn_71005C7FEC((loc10 + 0xE64));
        u64 r3 = p3.x;
        u64 y3 = p3.y;
        u32 v30 = (u32)At<u8>(loc10, 0x644);
        if (v30 == 0) {
            m99 = y3;
            goto tail9;
        } else {
            u64 v31 = At<u64>(loc0, 0x8);
            Pair2 p4 = Fn_LookupValue735C70((loc10 + 0x0), (u8*)v31 + 0x80);
            u64 r4 = p4.x;
            u64 y4 = p4.y;
            u32 v32 = (u32)At<u8>(loc10, 0x644);
            u32 t12 = (u32)(((u32)r4 != 0x1u) ? 1 : 0);
            u64 m76;
            if (v32 == 0) {
                m76 = y4;
            } else {
                Pair2 p5 = Fn_71005C7FEC((loc10 + 0x0));
                u64 r5 = p5.x;
                u64 y5 = p5.y;
                m76 = y5;
            }
            m88 = t12;
            m87 = m76;
            goto tail8;
        }
    }
    tail8:;
    {
        m133 = 0x1;
        m131 = m88;
        m124 = m87;
        goto tail10;
    }
    tail9:;
    {
        m133 = 0x0;
        m131 = 0x0;
        m124 = m99;
        goto tail10;
    }
    tail10:;
    {
        u64 v33 = self->mUnk20;
        u64 v34 = At<u64>((void*)v33, 0xD0);
        u64 v35 = (u64)(s32)At<u32>((void*)v33, 0xC8);
        if ((u32)v35 == 0) {
            m167 = v34;  // warm 1
            m153 = v35;  // warm 1
            m155 = v34;  // warm 1
            m166 = v33;  // warm 1
            m160 = m133;  // warm 1
            m159 = m131;  // warm 1
            m152 = m124;  // warm 1
            goto tail11;  // warm 1
        }
        u64 t13 = (u64)(v35 << 2);
        u64 l6 = v34;
        u64 l7 = t13;
        for (;;) {
            u32 v36 = At<u32>((void*)l6, 0x0);
            if (v36 == 0xBDE4AB05u) {
                m167 = v34;  // warm 1
                m153 = v35;  // warm 1
                m155 = l6;  // warm 1
                m166 = v33;  // warm 1
                m160 = m133;  // warm 1
                m159 = m131;  // warm 1
                m152 = m124;  // warm 1
                goto tail11;  // warm 1
            } else {
                u64 t14 = (u64)(l7 - 0x4ull);
                if (l7 != 0x4ull) {
                    u64 nl6 = (u64)((u64)l6 + 0x4);
                    u64 nl7 = t14;
                    l6 = nl6;
                    l7 = nl7;
                    continue;
                } else {
                    break;
                }
            }
        }
        m182 = (u64)(u64)G_71013CE3C0;
        m188 = m133;
        m187 = m131;
        m180 = m124;
        goto tail12;
    }
    tail11:;
    {
        u64 t15 = (u64)&((f32*)(m167))[m153];
        u64 m168;
        if ((u8*)m155 != (u8*)t15) {
            u64 v37 = At<u64>((void*)m166, 0xB0);
            u64 t16 = (u64)(m155 - m167);
            u64 t17 = (u64)(v37 + t16);
            m168 = t17;
        } else {
            m168 = (u64)(u64)G_71013CE3C0;
        }
        m182 = m168;
        m188 = m160;
        m187 = m159;
        m180 = m152;
        goto tail12;
    }
    tail12:;
    {
        u32 v38 = At<u32>((void*)m182, 0x0);
        if ((u32)(v38 + 0x1u) == 0) {
            m212 = m187;  // warm 1
            m205 = m180;  // warm 1
            m213 = m188;  // warm 1
            goto tail13;  // warm 1
        } else {
            u64 t18 = (u64)((u64)v38 & 0x1FFFFull);
            u64 t19 = (u64)((Stride<16>*)(u64)a1 + t18);
            u64 t20 = (u64)((u8*)t19) + 0x570160ull;
            u64 v39 = At<u64>((void*)t20, 0x0);
            if (v39 == 0) {
                m238 = m187;  // warm 1
                m231 = m180;  // warm 1
                m240 = v39;  // warm 1
                m239 = m188;  // warm 1
                goto tail14;  // warm 1
            } else {
                u32 v40 = At<u32>((void*)v39, 0x18);
                if (v40 != v38) {
                    m212 = m187;  // warm 1
                    m205 = m180;  // warm 1
                    m213 = m188;  // warm 1
                    goto tail13;  // warm 1
                } else {
                    u32 v41 = (u32)At<u8>((void*)v39, 0x1C);
                    u32 t21 = (u32)(v41 & 0x6u);
                    if (t21 != 0x2u) {
                        m212 = m187;  // warm 1
                        m205 = m180;  // warm 1
                        m213 = m188;  // warm 1
                        goto tail13;  // warm 1
                    } else {
                        u64 v42 = At<u64>((void*)v39, 0x0);
                        u64 v43 = At<u64>((void*)v42, 0x10);
                        Pair2 p6 = ((Pair2 (*)(u64))v43)(v39);
                        u64 r6 = p6.x;
                        u64 y6 = p6.y;
                        if ((u32)r6 != 0xBDE4AB05u) {
                            m212 = m187;  // warm 1
                            m205 = y6;  // warm 1
                            m213 = m188;  // warm 1
                            goto tail13;  // warm 1
                        } else {
                            u32 v44 = (u32)At<u8>((void*)v39, 0x1C);
                            u32 t22 = (u32)(v44 & 0xF8u);
                            u32 t23 = (u32)((t22 != 0xD8u) ? 1 : 0);
                            u32 t24 = (u32)((t22 == 0xD8u) ? m188 : 0x0u + 1);
                            u64 t25 = (u64)((t22 != 0xD8u) ? 0x0ull : v39);
                            if (((t24 >> 0) & 1) == 0) {
                                u64 v45 = At<u64>(loc0, 0x8);  // warm 1
                                Pair2 p7 = Fn_7100385968(v39, a1, (u8*)v45 + 0x80);  // warm 1
                                u64 r7 = p7.x;  // warm 1
                                u64 y7 = p7.y;  // warm 1
                                if ((((u32)r7 >> 0) & 1) == 0) {  // warm 1
                                    m284 = y7;  // warm 1
                                    m293 = m188;  // warm 1
                                    goto tail16;  // warm 1
                                } else {
                                    m570 = 0x0;  // warm 1
                                    m572 = v39;  // warm 1
                                    m571 = m188;  // warm 1
                                    goto tail23;  // warm 1
                                }
                            } else {
                                m264 = m187;
                                m257 = y6;
                                m265 = t23;
                                m267 = t25;
                                m266 = m188;
                                goto tail15;
                            }
                        }
                    }
                }
            }
        }
    }
    tail13:;
    {
        m238 = m212;
        m231 = m205;
        m240 = 0x0;
        m239 = m213;
        goto tail14;
    }
    tail14:;
    {
        m264 = m238;
        m257 = m231;
        m265 = 0x1;
        m267 = m240;
        m266 = m239;
        goto tail15;
    }
    tail15:;
    {
        if (m264 != 0) {
            m570 = m265;  // warm 1
            m572 = m267;  // warm 1
            m571 = m266;  // warm 1
            goto tail23;  // warm 1
        } else {
            m284 = m257;
            m293 = m266;
            goto tail16;
        }
    }
    tail16:;
    {
        if (!(m17 == 0xFEu)) {
            u64 v46 = (u64)(s32)At<u32>(a5, 0x0);
            u32 v47 = (u32)At<u8>(a5, 0x4);
            if (!((u32)(u64)((u64)v46 + 0x1) < 0x21u)) {
                if (v47 == 0) {
                    At<u8>(a5, 0x4) = 0x1;  // warm 1
                    Pair2 p8 = Fn_7100272234((u8*)a5 + 0x110, (u8*)v46 + 0x1);  // warm 1
                    u64 r8 = p8.x;  // warm 1
                    u64 y8 = p8.y;  // warm 1
                    u64 v48 = (u64)(s32)At<u32>(a5, 0x8);  // warm 1
                    u64 m314;  // warm 1
                    if ((u32)v48 == 0) {  // warm 1
                        m314 = y8;  // warm 1
                    } else {
                        u64 t26 = (u64)(v48 << 3);  // warm 1
                        u64 m307;  // warm 1
                        u64 l8 = (u64)((u64)a5 + 0xC);  // warm 1
                        u64 l9 = t26;  // warm 1
                        for (;;) {  // warm 1
                            Pair2 p9 = Fn_7100A6F788((u8*)a5 + 0x110, l8);  // warm 1
                            u64 r9 = p9.x;  // warm 1
                            u64 y9 = p9.y;  // warm 1
                            u64 t27 = (u64)(l9 - 0x8ull);  // warm 1
                            if (l9 != 0x8ull) {  // warm 1
                                u64 nl8 = (u64)((u64)l8 + 0x8);  // warm 1
                                u64 nl9 = t27;  // warm 1
                                l8 = nl8;  // warm 1
                                l9 = nl9;  // warm 1
                                continue;
                            } else {
                                m307 = y9;  // warm 1
                                break;
                            }
                        }
                        m314 = m307;  // warm 1
                    }
                    m323 = m314;  // warm 1
                    m325 = m293;  // warm 1
                    goto tail17;  // warm 1
                }
            }
            m353 = v47;
            m337 = (u64)((u64)v46 + 0x1);
            m346 = m293;
            goto tail18;
        }
        m414 = m284;
        m423 = m293;
        goto tail20;
    }
    tail17:;
    {
        u64 v49 = At<u64>(a5, 0x118);
        At<u64>(a5, 0x120) = v49;
        u32 v50 = (u32)At<u8>(a5, 0x4);
        m353 = v50;
        m337 = m323;
        m346 = m325;
        goto tail18;
    }
    tail18:;
    {
        u64 m364;
        if (m353 != 0) {
            Pair2 p10 = Fn_71002721D4((u8*)a5 + 0x110, (loc10 + 0xE58));  // warm 1
            u64 r10 = p10.x;  // warm 1
            u64 y10 = p10.y;  // warm 1
            u64 v51 = At<u64>(a5, 0x118);  // warm 1
            At<u64>(a5, 0x120) = v51;  // warm 1
            m364 = y10;  // warm 1
        } else {
            u64 v52 = At<u64>(loc10, 0xE58);
            u64 v53 = (u64)(s32)At<u32>(a5, 0x8);
            u64 t28 = (u64)((u64)((u64)a5 + 0x8) + (v53 << 3));
            At<u64>((void*)t28, 0x4) = v52;
            u32 v54 = At<u32>(a5, 0x8);
            u32 t29 = (u32)(v54 + 0x1u);
            At<u32>(a5, 0x8) = t29;
            m364 = m337;
        }
        m387 = m364;
        m396 = m346;
        goto tail19;
    }
    tail19:;
    {
        u32 v55 = At<u32>(a5, 0x0);
        u32 t30 = (u32)(v55 + 0x1u);
        At<u32>(a5, 0x0) = t30;
        m414 = m387;
        m423 = m396;
        goto tail20;
    }
    tail20:;
    {
        u32 v56 = self->mUnkB0;
        EntityBase* ent0 = FindTypedEntityOnce((EntityWorld*)a1, v56, 0x4A8D8E14u);
        if (ent0) {
            u64 v57 = (u64)ent0;
            u32 v62 = At<u32>(a2, 0x4);
            if ((u32)(v62 + 0x1u) == 0) {
                m532 = v57;  // warm 1
                m535 = m423;  // warm 1
                goto tail21;  // warm 1
            }
            u64 t35 = (u64)((u64)v62 & 0x1FFFFull);
            u64 t37 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t35];
            u64 v63 = At<u64>((void*)t37, 0x0);
            if (v63 == 0) {
                m532 = v57;  // warm 1
                m535 = m423;  // warm 1
                goto tail21;  // warm 1
            }
            u32 v64 = At<u32>((void*)v63, 0x18);
            if (v64 != v62) {
                m532 = v57;  // warm 1
                m535 = m423;  // warm 1
                goto tail21;  // warm 1
            }
            u32 v65 = (u32)At<u8>((void*)v63, 0x1C);
            u32 t38 = (u32)(v65 & 0x6u);
            if (t38 != 0x2u) {
                m532 = v57;  // warm 1
                m535 = m423;  // warm 1
                goto tail21;  // warm 1
            }
            u64 v66 = At<u64>((void*)v63, 0x0);
            u64 v67 = At<u64>((void*)v66, 0x18);
            u64 r12 = ((u64 (*)(u64))v67)(v63);
            if ((u32)r12 != 0x3F069BE4u) {
                m532 = v57;  // warm 1
                m535 = m423;  // warm 1
                goto tail21;  // warm 1
            }
            m550 = (u8*)a2 + 0x4;
            m545 = v57;
            m548 = m423;
            goto tail22;
        }
        m636 = m423;
        goto tail25;
    }
    tail21:;
    {
        m550 = G_71013CE3C0;
        m545 = m532;
        m548 = m535;
        goto tail22;
    }
    tail22:;
    {
        u32 v68 = At<u32>((void*)m550, 0x0);
        u32 v69 = At<u32>(a2, 0x0);
        new ((loc10 + 0x0)) Result(Fn_7100302A90((u64)v69, 0x20, (u64)v68));
        Fn_710026D69C(m545, (loc10 + 0x0));
        Fn_710026D6C8((loc10 + 0x0));
        m636 = m548;
        goto tail25;
    }
    tail23:;
    {
        u64 v70 = self->mUnkC0;
        u64 v71 = At<u64>(loc0, 0x0);
        u64 v72 = At<u64>(loc0, 0x8);
        u64 r16 = Fn_Init2725F0(v70, a1, a2, v72, v71, a5);
        if (!((u32)r16 != 0x1u)) {
            u32 v73 = At<u32>(a2, 0x90);
            u32 t39 = (u32)((v73 == 0x1u) ? m570 : 0x0u + 1);
            if (!(((t39 >> 0) & 1) != 0)) {
                u32 v74 = At<u32>(a2, 0x0);
                Fn_710026A2E4(m572, a1, (u64)v74, v72, v71);
            }
            goto tail24;
        }
        m636 = m571;
        goto tail25;
    }
    tail24:;
    {
        m636 = 0x1;
        goto tail25;
    }
    tail25:;
    return m636;
}
