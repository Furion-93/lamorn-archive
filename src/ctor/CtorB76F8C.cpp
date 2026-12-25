// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7100C4ACE8[] __asm__("g_7100C4ACE8");
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
Pair2 Fn_7100B775AC(void*, u64) __asm__("Fn_7100B775AC");
Pair2 Fn_CallbackHolder3B00CC_AddCallback(u64, void*) __asm__("_ZN20CallbackHolder3B00CC11AddCallbackERK14InlineCallback") NOCAPTURE;
Pair2 Fn_FireConnection(void*, void*, u64, void*, void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo") NOCAPTURE;
u64 Fn__ZnamPKcPv(u64, void*, u32) __asm__("_ZnamPKcPv");

struct ObjB76F8C {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x4];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x13];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x50];
    u64 mUnk88;  // 0x88
    u8 mPad90[0xB0];
    u32 mUnk140;  // 0x140
    u32 mUnk144;  // 0x144
    u64 mUnk148;  // 0x148
    u64 mUnk150;  // 0x150
    u8 mPad158[0x58];
    u64 mUnk1B0;  // 0x1B0
    u8 mPad1B8[0x40];
    u32 mUnk1F8;  // 0x1F8
    u8 mUnk1FC;  // 0x1FC
};

u64 GetB76F8C(ObjB76F8C* self, u8* a1, u8* a2);

// 0x7100B76F8C
u64 GetB76F8C(ObjB76F8C* self, u8* a1, u8* a2) {
    alignas(16) u8 frame[0xB0];
    u32 v0 = (u32)self->mUnk1FC;
    u32 v1 = self->mUnk1F8;
    u64 m1045;
    if ((v0 == 0x0u) ? v1 != 0x0u : 1) {
        m1045 = (u64)(u64)self;
    } else {
        u64 v2 = At<u64>(a2, 0x20);
        u64 v3 = (u64)(s32)self->mUnk140;
        u64 t0 = (u64)((v2 == 0x0ull) ? (u64)(u64)G_71013CE3C0 : (u64)((u64)v2 + 0x18));
        u64 v4 = self->mUnk148;
        u64 m0;
        u64 m29;
        u64 m17;
        void* m38;
        u64 m40;
        u64 m36;
        void* m45;
        u64 m47;
        u64 m42;
        u64 m46;
        u64 m101;
        u64 m100;
        u64 m88;
        u64 m138;
        u64 m139;
        u64 m141;
        u64 m154;
        u64 m170;
        u64 m18;
        u64 m63;
        u64 m87;
        u64 m111;
        u64 m137;
        u64 m167;
        u32 m396;
        u64 m376;
        u64 m418;
        u32 m148;
        u32 m178;
        u32 m335;
        u32 m388;
        u32 m429;
        u64 m417;
        u64 m389;
        u64 m430;
        u64 m509;
        u64 m496;
        void* m575;
        u32 m544;
        u32 m574;
        u32 m629;
        u32 m69;
        u32 m93;
        u32 m117;
        u32 m145;
        u32 m175;
        u32 m304;
        u32 m332;
        u32 m386;
        u32 m427;
        u32 m506;
        u32 m535;
        u32 m565;
        u32 m619;
        u32 m147;
        u32 m177;
        u32 m306;
        u32 m334;
        u32 m387;
        u32 m428;
        u32 m507;
        u32 m536;
        u32 m566;
        u32 m620;
        u32 m618;
        u32 m508;
        u32 m537;
        u32 m567;
        u32 m621;
        void* m302;
        void* m330;
        void* m384;
        void* m425;
        void* m504;
        void* m533;
        void* m563;
        void* m616;
        void* m694;
        u64 m297;
        u64 m323;
        u64 m497;
        u64 m526;
        u64 m556;
        u64 m609;
        u64 m687;
        u32 m831;
        u64 m62;
        u64 m86;
        u64 m110;
        u64 m136;
        u64 m166;
        u64 m296;
        u64 m322;
        u64 m525;
        u64 m555;
        u64 m608;
        u64 m686;
        u64 m820;
        void* m828;
        u64 m858;
        u64 m859;
        u64 m855;
        void* m857;
        u64 m821;
        u64 m856;
        u64 m897;
        u64 m896;
        u64 m953;
        u64 m981;
        void* m904;
        void* m961;
        void* m980;
        u64 m987;
        u64 m978;
        u64 m1013;
        if ((u32)v3 != 0) {
            u32 v5 = At<u32>((void*)t0, 0x0);
            u64 t1 = (u64)(v3 + (v3 << 2));
            u64 t2 = (u64)(t1 << 2);
            u8* l0 = (u8*)(v4);
            u8* e1 = (u8*)((u64)(l0 + (t2)));
            for (;;) {
                u32 v6 = At<u32>(l0, 0x8);
                if (v6 == v5) {
                    m0 = (u64)l0;
                    goto tail0;
                } else {
                    u8* nl0 = l0 + 0x14;
                    if (nl0 == e1) {
                        goto tail1;
                    } else {
                        l0 = nl0;
                        continue;
                    }
                }
            }
        } else {
            m0 = v4;
            goto tail0;
        }
        tail0:;
        {
            u64 t4 = (u64)(v4 + (u64)(s64)(s32)(u32)v3 * (u64)(s64)(s32)0x14u);
            if (!(m0 != t4)) {
                goto tail1;
            }
            m1013 = (u64)(u64)self;
            goto tail24;
        }
        tail1:;
        {
            u64 v7 = self->mUnk30;
            u32 v8 = At<u32>((void*)v7, 0x3C);
            if (!(v8 != 0x1344B4AAu)) {
                m29 = v7;
                m17 = (u64)(u64)self;
                m18 = (u64)((u64)v7 + 0x3C);
                goto tail2;
            }
            u64 v9 = At<u64>(a2, 0x0);
            u64 v10 = At<u64>((void*)v9, 0xD0);
            Pair2 p0 = ((Pair2 (*)(void*, void*))v10)(a2, (u8*)v7 + 0x3C);
            u64 r0 = p0.x;
            u64 y0 = p0.y;
            if (!((((u32)r0 >> 0) & 1) == 0)) {
                u64 v11 = self->mUnk30;
                m29 = v11;
                m17 = r0;
                m18 = y0;
                goto tail2;
            }
            m1013 = r0;
            goto tail24;
        }
        tail2:;
        {
            u64 v12 = self->mUnk1B0;
            if (v12 == 0) {
                m63 = m18;
                m69 = 0x0;
                m62 = m17;
                goto tail5;
            } else {
                u64 l2 = m17;
                u64 l3 = v12;
                for (;;) {
                    u64 v13 = At<u64>((void*)l3, 0x10);
                    if (v13 != 0) {
                        u64 v14 = At<u64>((void*)l3, 0x18);
                        u64 v15 = At<u64>((void*)l3, 0x20);
                        u64 v16 = At<u64>((void*)l3, 0x28);
                        u64 t5 = (u64)(v14 + (u64)((s64)v16 >> 1));
                        u64 m31;
                        if ((((u32)v16 >> 0) & 1) == 0) {
                            m31 = v15;
                        } else {
                            u64 v17 = At<u64>((void*)t5, 0x0);
                            u64 t6 = (u64)((u8*)v17) + v15;
                            u64 v18 = At<u64>((void*)t6, 0x0);
                            m31 = v18;
                        }
                        m45 = (u8*)m29 + 0x3C;
                        m47 = m31;
                        m42 = t5;
                        m46 = v13;
                        goto tail4;
                    } else {
                        break;
                    }
                }
                u64 v19 = At<u64>((void*)l3, 0x18);
                u64 v20 = At<u64>((void*)l3, 0x20);
                u64 v21 = At<u64>((void*)l3, 0x28);
                u64 t7 = (u64)(v19 + (u64)((s64)v21 >> 1));
                u64 m34;
                if ((((u32)v21 >> 0) & 1) == 0) {
                    m34 = v20;
                } else {
                    u64 v22 = At<u64>((void*)t7, 0x0);
                    u64 t8 = (u64)((u8*)v22) + v20;
                    u64 v23 = At<u64>((void*)t8, 0x0);
                    m34 = v23;
                }
                m38 = (u8*)m29 + 0x3C;
                m40 = m34;
                m36 = t7;
                goto tail3;
            }
        }
        tail3:;
        {
            Pair2 p1 = ((Pair2 (*)(u64, void*, void*, void*, u32))m40)(m36, a1, a2, m38, 0x0);
            u64 r1 = p1.x;
            u64 y1 = p1.y;
            if ((u32)((u32)r1 + 0x1u) != 0) {
                m63 = y1;
                m69 = (u32)r1;
                m62 = r1;
                goto tail5;
            }
            m1013 = r1;
            goto tail24;
        }
        tail4:;
        {
            ((void (*)(u64, void*, void*, void*, u32))m47)(m42, a1, a2, m45, 0x0);
            u64 l4 = m46;
            for (;;) {
                u64 v24 = At<u64>((void*)l4, 0x10);
                if (v24 != 0) {
                    u64 v25 = At<u64>((void*)l4, 0x18);
                    u64 v26 = At<u64>((void*)l4, 0x20);
                    u64 v27 = At<u64>((void*)l4, 0x28);
                    u64 t9 = (u64)(v25 + (u64)((s64)v27 >> 1));
                    u64 m49;
                    if ((((u32)v27 >> 0) & 1) == 0) {
                        m49 = v26;
                    } else {
                        u64 v28 = At<u64>((void*)t9, 0x0);
                        u64 t10 = (u64)((u8*)v28) + v26;
                        u64 v29 = At<u64>((void*)t10, 0x0);
                        m49 = v29;
                    }
                    ((void (*)(u64, void*, void*, void*, u32))m49)(t9, a1, a2, m45, 0x0);
                    l4 = v24;
                    continue;
                } else {
                    break;
                }
            }
            u64 v30 = At<u64>((void*)l4, 0x18);
            u64 v31 = At<u64>((void*)l4, 0x20);
            u64 v32 = At<u64>((void*)l4, 0x28);
            u64 t11 = (u64)(v30 + (u64)((s64)v32 >> 1));
            u64 m52;
            if ((((u32)v32 >> 0) & 1) == 0) {
                m52 = v31;
            } else {
                u64 v33 = At<u64>((void*)t11, 0x0);
                u64 t12 = (u64)((u8*)v33) + v31;
                u64 v34 = At<u64>((void*)t12, 0x0);
                m52 = v34;
            }
            Pair2 p4 = ((Pair2 (*)(u64, void*, void*, void*, u32))m52)(t11, a1, a2, m45, 0x0);
            u64 r4 = p4.x;
            u64 y4 = p4.y;
            if ((u32)((u32)r4 + 0x1u) != 0) {
                m63 = y4;
                m69 = (u32)r4;
                m62 = r4;
                goto tail5;
            }
            m1013 = r4;
            goto tail24;
        }
        tail5:;
        {
            u64 v35 = At<u64>(a2, 0x20);
            u32 v36 = (u32)At<u8>((void*)v35, 0x1C);
            u32 t13 = (u32)(v36 & 0xF8u);
            if (!(t13 != 0xD8u)) {
                u64 v37 = self->mUnk148;
                u64 v38 = (u64)(s32)self->mUnk140;
                if ((u32)v38 != 0) {
                    u32 v39 = At<u32>((void*)v35, 0x18);
                    u64 t14 = (u64)(v38 + (v38 << 2));
                    u64 t15 = (u64)(t14 << 2);
                    u8* l5 = (u8*)(v37);
                    u8* e6 = (u8*)((u64)(l5 + (t15)));
                    for (;;) {
                        u32 v40 = At<u32>(l5, 0x8);
                        if (v40 == v39) {
                            m101 = v38;
                            m100 = v37;
                            m88 = (u64)l5;
                            m87 = m63;
                            m93 = m69;
                            m86 = m62;
                            goto tail6;
                        } else {
                            if (l5 + 0x14 == e6) {
                                m111 = m63;
                                m117 = m69;
                                m110 = m62;
                                goto tail7;
                            } else {
                                u8* nl5 = l5 + 0x14;
                                l5 = nl5;
                                continue;
                            }
                        }
                    }
                } else {
                    m101 = v38;
                    m100 = v37;
                    m88 = v37;
                    m87 = m63;
                    m93 = m69;
                    m86 = m62;
                    goto tail6;
                }
            }
            m1013 = m62;
            goto tail24;
        }
        tail6:;
        {
            u64 t17 = (u64)(m100 + (u64)(s64)(s32)(u32)m101 * (u64)(s64)(s32)0x14u);
            if (!(m88 != t17)) {
                m111 = m87;
                m117 = m93;
                m110 = m86;
                goto tail7;
            }
            m1013 = m86;
            goto tail24;
        }
        tail7:;
        {
            u32 v41 = At<u32>(a2, 0x18);
            At<u32>(frame, 0x6C) = v41;
            if ((u32)(v41 + 0x1u) == 0) {
                m304 = m117;
                m306 = v41;
                m302 = a1;
                m297 = m111;
                m296 = m110;
                goto tail10;
            } else {
                u64 t18 = (u64)((u64)v41 & 0x1FFFFull);
                u64 t19 = (u64)(t18 << 4);
                u64 t20 = (u64)((u8*)a1 + 0x570160) + t19;
                u64 v42 = At<u64>((void*)t20, 0x0);
                if (v42 == 0) {
                    m304 = m117;
                    m306 = v41;
                    m302 = a1;
                    m297 = m111;
                    m296 = m110;
                    goto tail10;
                } else {
                    u32 v43 = At<u32>((void*)v42, 0x18);
                    if (v43 != v41) {
                        m304 = m117;
                        m306 = v41;
                        m302 = a1;
                        m297 = m111;
                        m296 = m110;
                        goto tail10;
                    } else {
                        u32 v44 = (u32)At<u8>((void*)v42, 0x1C);
                        u32 t21 = (u32)(v44 & 0x6u);
                        if (t21 != 0x2u) {
                            m304 = m117;
                            m306 = v41;
                            m302 = a1;
                            m297 = m111;
                            m296 = m110;
                            goto tail10;
                        } else {
                            u64 v45 = At<u64>((void*)v42, 0x20);
                            if (v45 == 0) {
                                m304 = m117;
                                m306 = v41;
                                m302 = a1;
                                m297 = m111;
                                m296 = m110;
                                goto tail10;
                            } else {
                                u32 v46 = (u32)At<u16>((void*)v45, 0x8C);
                                u64 v47 = At<u64>((void*)v45, 0xF0);
                                u64 v48 = (u64)(s32)At<u32>((void*)v45, 0xE8);
                                if ((u32)v48 == 0) {
                                    m138 = v47;
                                    m139 = v48;
                                    m141 = v47;
                                    m154 = v45;
                                    m137 = m111;
                                    m148 = v46;
                                    m145 = m117;
                                    m147 = v41;
                                    m136 = m110;
                                    goto tail8;
                                }
                                u64 t22 = (u64)(v48 << 2);
                                u64 l7 = v47;
                                u64 l8 = t22;
                                for (;;) {
                                    u32 v49 = At<u32>((void*)l7, 0x0);
                                    if (v49 == 0x7DB10F4Cu) {
                                        m138 = v47;
                                        m139 = v48;
                                        m141 = l7;
                                        m154 = v45;
                                        m137 = m111;
                                        m148 = v46;
                                        m145 = m117;
                                        m147 = v41;
                                        m136 = m110;
                                        goto tail8;
                                    } else {
                                        u64 t23 = (u64)(l8 - 0x4ull);
                                        if (l8 != 0x4ull) {
                                            u64 nl7 = (u64)((u64)l7 + 0x4);
                                            u64 nl8 = t23;
                                            l7 = nl7;
                                            l8 = nl8;
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                }
                                m170 = (u64)(u64)G_71013CE3C0;
                                m167 = m111;
                                m178 = v46;
                                m175 = m117;
                                m177 = v41;
                                m166 = m110;
                                goto tail9;
                            }
                        }
                    }
                }
            }
        }
        tail8:;
        {
            u64 t24 = (u64)&((f32*)(m138))[m139];
            u64 m156;
            if (m141 == t24) {
                m156 = (u64)(u64)G_71013CE3C0;
            } else {
                u64 v50 = At<u64>((void*)m154, 0xB0);
                u64 t25 = (u64)(m141 - m138);
                u64 t26 = (u64)(v50 + t25);
                m156 = t26;
            }
            m170 = m156;
            m167 = m137;
            m178 = m148;
            m175 = m145;
            m177 = m147;
            m166 = m136;
            goto tail9;
        }
        tail9:;
        {
            u32 v51 = At<u32>((void*)m170, 0x0);
            u64 m272;
            u64 m271;
            if ((u32)(v51 + 0x1u) == 0) {
                m272 = m167;
                m271 = m166;
            } else {
                u64 t27 = (u64)((u64)v51 & 0x1FFFFull);
                u64 t28 = (u64)(t27 << 4);
                u64 t29 = (u64)((u8*)a1 + 0x570160) + t28;
                u64 v52 = At<u64>((void*)t29, 0x0);
                u64 m248;
                u64 m247;
                if (v52 == 0) {
                    m248 = m167;
                    m247 = m166;
                } else {
                    u32 v53 = At<u32>((void*)v52, 0x18);
                    u64 m224;
                    u64 m223;
                    if (v53 != v51) {
                        m224 = m167;
                        m223 = m166;
                    } else {
                        u32 v54 = (u32)At<u8>((void*)v52, 0x1C);
                        u32 t30 = (u32)(v54 & 0x6u);
                        u64 m200;
                        u64 m199;
                        if (t30 != 0x2u) {
                            m200 = m167;
                            m199 = m166;
                        } else {
                            u64 v55 = At<u64>((void*)v52, 0x0);
                            u64 v56 = At<u64>((void*)v55, 0x10);
                            Pair2 p5 = ((Pair2 (*)(u64, u64))v56)(v52, m167);
                            u64 r5 = p5.x;
                            u64 y5 = p5.y;
                            u64 m190;
                            u64 m189;
                            if ((u32)r5 != 0x7DB10F4Cu) {
                                m190 = y5;
                                m189 = r5;
                            } else {
                                At<void*>(frame, 0x8) = self;
                                At<void*>(frame, 0x10) = G_7100C4ACE8;
                                At<u64>(frame, 0x18) = 0x0;
                                At<u64>(frame, 0x20) = 0x0;
                                Pair2 p6 = Fn_CallbackHolder3B00CC_AddCallback(v52, (frame + 0x8));
                                u64 r6 = p6.x;
                                u64 y6 = p6.y;
                                m190 = y6;
                                m189 = r6;
                            }
                            m200 = m190;
                            m199 = m189;
                        }
                        m224 = m200;
                        m223 = m199;
                    }
                    m248 = m224;
                    m247 = m223;
                }
                m272 = m248;
                m271 = m247;
            }
            m335 = m178;
            m332 = m175;
            m334 = m177;
            m330 = a1;
            m323 = m272;
            m322 = m271;
            goto tail11;
        }
        tail10:;
        {
            m335 = 0x0;
            m332 = m304;
            m334 = m306;
            m330 = m302;
            m323 = m297;
            m322 = m296;
            goto tail11;
        }
        tail11:;
        {
            u32 v57 = self->mUnk140;
            u32 t31 = (u32)(v57 + 0x1u);
            u32 v58 = self->mUnk144;
            if (!(t31 <= v58)) {
                if (!((((u32)(v58 + 0x5u) < v58) && (u32)(v58 + 0x5u) != 0))) {
                    u64 t32 = (u64)(s32)v58;
                    u64 t33 = (u64)(t32 + 0x4ull);
                    u32 m367;
                    u64 m352;
                    if (t33 == 0) {
                        m367 = v57;
                        m352 = 0x0;
                    } else {
                        u64 t34 = (u64)(t33 + (t33 << 2));
                        u64 t35 = (u64)(t34 << 2);
                        u64 r7 = Fn__ZnamPKcPv(t35, G_71013B3A56, 0x0);
                        u32 v59 = self->mUnk140;
                        m367 = v59;
                        m352 = r7;
                    }
                    m396 = m367;
                    m376 = m352;
                    m388 = m335;
                    m389 = t33;
                    m386 = m332;
                    m387 = m334;
                    m384 = m330;
                    goto tail12;
                }
            }
            m544 = v58;
            m535 = m332;
            m536 = m334;
            m537 = m335;
            m533 = m330;
            m526 = m323;
            m525 = m322;
            goto tail15;
        }
        tail12:;
        {
            u64 v60 = self->mUnk148;
            u64 m402;
            u64 m401;
            if (m396 != 0) {
                u64 t36 = (u64)(s32)m396;
                u64 t37 = (u64)(t36 + (t36 << 2));
                u64 t38 = (u64)(t37 << 2);
                u64 l9 = v60;
                u64 l10 = m376;
                u64 l11 = t38;
                for (;;) {
                    u64 v61 = At<u64>((void*)l9, 0x0);
                    u64 v62 = At<u64>((void*)l9, 0x8);
                    u64 t39 = (u64)(l11 - 0x14ull);
                    u32 v63 = At<u32>((void*)l9, 0x10);
                    At<u32>((void*)l10, 0x10) = v63;
                    At<u64>((void*)l10, 0x0) = v61;
                    At<u64>((void*)l10, 0x8) = v62;
                    if (l11 != 0x14ull) {
                        u64 nl9 = (u64)((u64)l9 + 0x14);
                        u64 nl10 = (u64)((u64)l10 + 0x14);
                        u64 nl11 = t39;
                        l9 = nl9;
                        l10 = nl10;
                        l11 = nl11;
                        continue;
                    } else {
                        break;
                    }
                }
                u64 v64 = self->mUnk148;
                m402 = v64;
                m401 = m376;
            } else {
                m402 = v60;
                m401 = m376;
            }
            m418 = m402;
            m429 = m388;
            m417 = m401;
            m430 = m389;
            m427 = m386;
            m428 = m387;
            m425 = m384;
            goto tail13;
        }
        tail13:;
        {
            u64 m471;
            u32 m480;
            u64 m472;
            if (m418 != 0) {
                u64 v65 = At<u64>(G_710182C348, 0x10);
                u64 v66 = At<u64>(G_710182C348, 0);
                u64 t40 = (u64)(m418 - v66);
                u64 t41 = (u64)(t40 >> 17);
                u64 t42 = (u64)(t41 & 0x7FFFFFFFFFF8ull);
                u64 t43 = (u64)((u8*)v65) + t42;
                u64 v67 = At<u64>((void*)t43, 0x0);
                u64 v68 = At<u64>(G_710182C348, 0x20);
                u64 t44 = (u64)((v67 == 0x0ull) ? v68 : v67);
                u64 m446;
                u32 m455;
                u64 m447;
                if (t44 == 0) {
                    m446 = m417;
                    m455 = m429;
                    m447 = m418;
                } else {
                    u64 v69 = At<u64>((void*)t44, 0x0);
                    At<u32>(frame, 0x68) = m429;
                    u64 v70 = At<u64>((void*)v69, 0x30);
                    Pair2 p8 = ((Pair2 (*)(u64, u64))v70)(t44, m418);
                    u64 r8 = p8.x;
                    u64 y8 = p8.y;
                    u32 v71 = At<u32>(frame, 0x68);
                    m446 = m417;
                    m455 = v71;
                    m447 = y8;
                }
                m471 = m446;
                m480 = m455;
                m472 = m447;
            } else {
                m471 = m417;
                m480 = m429;
                m472 = m418;
            }
            m509 = m430;
            m496 = m471;
            m506 = m427;
            m507 = m428;
            m508 = m480;
            m504 = m425;
            m497 = m472;
            goto tail14;
        }
        tail14:;
        {
            self->mUnk148 = m496;
            self->mUnk144 = (u32)m509;
            m544 = (u32)m509;
            m535 = m506;
            m536 = m507;
            m537 = m508;
            m533 = m504;
            m526 = m497;
            m525 = m496;
            goto tail15;
        }
        tail15:;
        {
            u64 v72 = At<u64>(a2, 0x20);
            void* m546;
            if (v72 != 0) {
                m546 = (u8*)v72 + 0x18;
            } else {
                m546 = G_71013CE3C0;
            }
            m575 = m546;
            m574 = m544;
            m565 = m535;
            m566 = m536;
            m567 = m537;
            m563 = m533;
            m556 = m526;
            m555 = m525;
            goto tail16;
        }
        tail16:;
        {
            u32 v73 = At<u32>((void*)m575, 0x0);
            u32 v74 = self->mUnk140;
            u32 m599;
            u64 m585;
            u64 m584;
            if ((s32)v74 >= (s32)m574) {
                u32 t45 = (u32)(m574 << 1);
                u32 t46 = (u32)((m574 == 0x0u) ? 0x4u : t45);
                u64 t47 = (u64)(s32)t46;
                Pair2 p9 = Fn_7100B775AC((u8*)self + 0x140, t47);
                u64 r9 = p9.x;
                u64 y9 = p9.y;
                u32 v75 = self->mUnk140;
                m599 = v75;
                m585 = y9;
                m584 = r9;
            } else {
                m599 = v74;
                m585 = m556;
                m584 = m555;
            }
            m629 = m599;
            m619 = m565;
            m620 = m566;
            m618 = v73;
            m621 = m567;
            m616 = m563;
            m609 = m585;
            m608 = m584;
            goto tail17;
        }
        tail17:;
        {
            u64 v76 = self->mUnk148;
            u32 t48 = (u32)(m629 + 0x1u);
            self->mUnk140 = t48;
            u64 t49 = (u64)(v76 + (u64)(s64)(s32)m629 * (u64)(s64)(s32)0x14u);
            At<u32>((void*)t49, 0x0) = m619;
            At<u32>((void*)t49, 0x4) = m620;
            At<u32>((void*)t49, 0x8) = m618;
            At<u16>((void*)t49, 0xC) = (u16)m621;
            At<u32>((void*)t49, 0x10) = 0x0;
            u32 v77 = (u32)self->mUnk1C;
            u32 t50 = (u32)(v77 & 0xF8u);
            u64 m663;
            u64 m662;
            if (t50 != 0xD8u) {
                m663 = m609;
                m662 = m608;
            } else {
                u64 v78 = self->mUnk88;
                u64 m639;
                u64 m638;
                if (v78 == 0) {
                    m639 = m609;
                    m638 = v78;
                } else {
                    u64 v79 = At<u64>((void*)v78, 0x0);
                    u64 v80 = At<u64>((void*)v79, 0x10);
                    Pair2 p10 = ((Pair2 (*)(u64, void*, u32))v80)(v78, (u8*)self + 0x80, 0x1);
                    u64 r10 = p10.x;
                    u64 y10 = p10.y;
                    m639 = y10;
                    m638 = r10;
                }
                m663 = m639;
                m662 = m638;
            }
            m694 = m616;
            m687 = m663;
            m686 = m662;
            goto tail18;
        }
        tail18:;
        {
            u32 v81 = At<u32>(frame, 0x6C);
            u64 m795;
            u64 m796;
            if ((u32)(v81 + 0x1u) == 0) {
                m795 = m686;
                m796 = m687;
            } else {
                u64 t51 = (u64)((u64)v81 & 0x1FFFFull);
                u64 t52 = (u64)((u64)(u64)m694 + (t51 << 4));
                u64 t53 = (u64)((u8*)t52) + 0x570160ull;
                u64 v82 = At<u64>((void*)t53, 0x0);
                u64 m771;
                u64 m772;
                if (v82 == 0) {
                    m771 = m686;
                    m772 = m687;
                } else {
                    u32 v83 = At<u32>((void*)v82, 0x18);
                    u64 m747;
                    u64 m748;
                    if (v83 != v81) {
                        m747 = m686;
                        m748 = m687;
                    } else {
                        u32 v84 = (u32)At<u8>((void*)v82, 0x1C);
                        u32 t54 = (u32)(v84 & 0x6u);
                        u64 m723;
                        u64 m724;
                        if (t54 != 0x2u) {
                            m723 = m686;
                            m724 = m687;
                        } else {
                            u64 v85 = At<u64>((void*)v82, 0x0);
                            u64 v86 = At<u64>((void*)v85, 0x18);
                            Pair2 p11 = ((Pair2 (*)(u64, u64))v86)(v82, m687);
                            u64 r11 = p11.x;
                            u64 y11 = p11.y;
                            u64 m712;
                            u64 m713;
                            if ((u32)r11 != 0x3F069BE4u) {
                                m712 = r11;
                                m713 = y11;
                            } else {
                                u64 v87 = self->mUnk30;
                                u64 v88 = At<u64>((void*)v82, 0x0);
                                u64 v89 = At<u64>((void*)v88, 0xF0);
                                Pair2 p12 = ((Pair2 (*)(u64, void*, void*, u32, void*))v89)(v82, m694, self, 0x0, (u8*)v87 + 0x3C);
                                u64 r12 = p12.x;
                                u64 y12 = p12.y;
                                m712 = r12;
                                m713 = y12;
                            }
                            m723 = m712;
                            m724 = m713;
                        }
                        m747 = m723;
                        m748 = m724;
                    }
                    m771 = m747;
                    m772 = m748;
                }
                m795 = m771;
                m796 = m772;
            }
            m831 = v81;
            m820 = m795;
            m828 = m694;
            m821 = m796;
            goto tail19;
        }
        tail19:;
        {
            At<u32>(frame, 0x8) = m831;
            At<u8>(frame, 0x3C) = 0x0;
            At<u64>(frame, 0x40) = 0x0;
            At<void*>(frame, 0x48) = G_7101825338;
            __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            u64 v90 = self->mUnk10;
            u64 v91 = (u64)(s32)At<u32>((void*)v90, 0x30);
            if (!((u32)v91 == 0)) {
                u64 v92 = At<u64>((void*)v90, 0x38);
                u64 t59 = (u64)(v91 << 6);
                u64 l12 = m820;
                u64 l13 = v92;
                u64 l14 = t59;
                for (;;) {
                    u32 v93 = At<u32>((void*)l13, 0x0);
                    u64 m848;
                    u64 m849;
                    if (v93 == 0x6C428446u) {
                        Pair2 p13 = Fn_FireConnection(self, m828, l13, (frame + 0x40), (frame + 0x8));
                        u64 r13 = p13.x;
                        u64 y13 = p13.y;
                        m848 = r13;
                        m849 = y13;
                    } else {
                        m848 = l12;
                        m849 = 0x0;
                    }
                    m858 = l13;
                    m859 = l14;
                    m855 = m848;
                    m857 = m828;
                    m856 = m849;
                    goto tail20;
                }
            }
            m897 = m821;
            m896 = m820;
            m904 = m828;
            goto tail21;
        }
        tail20:;
        {
            u64 t60 = (u64)(m859 - 0x40ull);
            u64 m884;
            u64 m883;
            if (m859 != 0x40ull) {
                u64 m876;
                u64 m875;
                u64 l15 = m855;
                u64 l16 = (u64)((u64)m858 + 0x40);
                u64 l17 = t60;
                for (;;) {
                    u32 v94 = At<u32>((void*)l16, 0x0);
                    u64 m868;
                    u64 m869;
                    if (v94 == 0x6C428446u) {
                        Pair2 p14 = Fn_FireConnection(self, m857, l16, (frame + 0x40), (frame + 0x8));
                        u64 r14 = p14.x;
                        u64 y14 = p14.y;
                        m868 = r14;
                        m869 = y14;
                    } else {
                        m868 = l15;
                        m869 = 0x0;
                    }
                    u64 t61 = (u64)(l17 - 0x40ull);
                    if (l17 != 0x40ull) {
                        u64 nl15 = m868;
                        u64 nl16 = (u64)((u64)l16 + 0x40);
                        u64 nl17 = t61;
                        l15 = nl15;
                        l16 = nl16;
                        l17 = nl17;
                        continue;
                    } else {
                        m876 = m869;
                        m875 = m868;
                        break;
                    }
                }
                m884 = m876;
                m883 = m875;
            } else {
                m884 = m856;
                m883 = m855;
            }
            m897 = m884;
            m896 = m883;
            m904 = m857;
            goto tail21;
        }
        tail21:;
        {
            u64 v95 = At<u64>(frame, 0x48);
            u32 m920;
            u32 t63 = __atomic_sub_fetch((u32*)((u8*)v95 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m920 = t63;
            u64 m929;
            if ((s32)m920 <= (s32)0x0u) {
                u64 v96 = At<u64>(frame, 0x48);
                u64 v97 = At<u64>((void*)v96, 0x0);
                u64 v98 = At<u64>((void*)v97, 0x8);
                u64 r15 = ((u64 (*)(u64, u64))v98)(v96, m897);
                m929 = r15;
            } else {
                m929 = m896;
            }
            m953 = m929;
            m961 = m904;
            goto tail22;
        }
        tail22:;
        {
            u64 v99 = self->mUnk150;
            if (!(v99 == 0)) {
                u64 l18 = m953;
                u64 l19 = v99;
                for (;;) {
                    u64 v100 = At<u64>((void*)l19, 0x18);
                    u64 v101 = At<u64>((void*)l19, 0x20);
                    u64 v102 = At<u64>((void*)l19, 0x28);
                    u64 t66 = (u64)(v100 + (u64)((s64)v102 >> 1));
                    u64 m976;
                    if ((((u32)v102 >> 0) & 1) == 0) {
                        m976 = v101;
                    } else {
                        u64 v103 = At<u64>((void*)t66, 0x0);
                        u64 t67 = (u64)((u8*)v103) + v101;
                        u64 v104 = At<u64>((void*)t67, 0x0);
                        m976 = v104;
                    }
                    m981 = l19;
                    m980 = m961;
                    m987 = m976;
                    m978 = t66;
                    goto tail23;
                }
            }
            m1013 = m953;
            goto tail24;
        }
        tail23:;
        {
            u64 v105 = At<u64>((void*)m981, 0x10);
            u64 r16 = ((u64 (*)(u64, void*, void*, void*))m987)(m978, m980, (frame + 0x6C), self);
            u64 m1002;
            if (v105 != 0) {
                u64 m995;
                u64 l20 = v105;
                for (;;) {
                    u64 v106 = At<u64>((void*)l20, 0x18);
                    u64 v107 = At<u64>((void*)l20, 0x20);
                    u64 v108 = At<u64>((void*)l20, 0x28);
                    u64 t68 = (u64)(v106 + (u64)((s64)v108 >> 1));
                    u64 m989;
                    if ((((u32)v108 >> 0) & 1) == 0) {
                        m989 = v107;
                    } else {
                        u64 v109 = At<u64>((void*)t68, 0x0);
                        u64 t69 = (u64)((u8*)v109) + v107;
                        u64 v110 = At<u64>((void*)t69, 0x0);
                        m989 = v110;
                    }
                    u64 v111 = At<u64>((void*)l20, 0x10);
                    u64 r17 = ((u64 (*)(u64, void*, void*, void*))m989)(t68, m980, (frame + 0x6C), self);
                    if (v111 != 0) {
                        l20 = v111;
                        continue;
                    } else {
                        m995 = r17;
                        break;
                    }
                }
                m1002 = m995;
            } else {
                m1002 = r16;
            }
            m1013 = m1002;
            goto tail24;
        }
        tail24:;
        m1045 = m1013;
    }
    return m1045;
}
