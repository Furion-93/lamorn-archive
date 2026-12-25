// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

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

extern u8 G_7100838898[] __asm__("g_7100838898");
extern u8 G_7100C05944[] __asm__("g_7100C05944");
extern u8 G_7100F71CBC[] __asm__("g_7100F71CBC");
extern u8 G_7100F71CD4[] __asm__("g_7100F71CD4");
extern u8 G_7100F71CEC[] __asm__("g_7100F71CEC");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
Pair2 Fn_71003AFF20(u64, void*) __asm__("Fn_71003AFF20");
u64 Fn_7100618B50(void*, u64, void*) __asm__("Fn_7100618B50");
u64 Fn_71006BAB18(void*, void*, u64) __asm__("Fn_71006BAB18");
Pair2 Fn_CallbackHolder6189A4_AddCallback(u64, void*) __asm__("_ZN20CallbackHolder6189A411AddCallbackERK14InlineCallback");
u64 Fn_FindEntity583960(u64, void*) __asm__("_Z16FindEntity583960RK8ParamSetP11EntityWorld");
Pair2 Fn_IdCallbackOwner40DB38_Add(u64, void*, u64) __asm__("_ZN21IdCallbackOwner40DB383AddERK8CallbackIFvvEEj");
Result Fn_LinkOwner837048_Append(u64, void*) __asm__("_ZN15LinkOwner8370486AppendEPK8LinkItem");
u64 Fn_SharedEntry30Vector_Erase(void*, u64, void*) __asm__("_ZN19SharedEntry30Vector5EraseEP13SharedEntry30S1_");

struct Obj6183C8 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x8];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x10];
    u64 mUnk48;  // 0x48
    u32 mUnk50;  // 0x50
};

u64 Init6183C8(Obj6183C8* self, u8* a1, f32 f0);

// 0x71006183C8
u64 Init6183C8(Obj6183C8* self, u8* a1, f32 f0) {
    alignas(8) u8 loc8[0x28];
    u64 v0 = self->mUnk10;
    u32 v1 = At<u32>((void*)v0, 0x50);
    u64 m25;
    u64 m24;
    if (v1 != 0) {
        u64 v2 = At<u64>((void*)v0, 0x58);
        u64 m10;
        u64 m9;
        u64 l1 = (u64)(u64)self;
        u64 l2 = v2;
        u64 l5 = (u64)v1;
        u64 l6 = v2;
        for (;;) {
            u32 v3 = (u32)At<u8>((void*)l2, 0x28);
            u64 m6;
            u64 m7;
            u64 m2;
            u64 m1;
            if (((v3 >> 1) & 1) == 0) {
                u64 r0 = Fn_SharedEntry30Vector_Erase((u8*)v0 + 0x40, l2, (u8*)l2 + 0x30);  // warm 300
                u64 v4 = At<u64>((void*)v0, 0x58);  // warm 300
                u32 v5 = At<u32>((void*)v0, 0x50);  // warm 300
                m6 = (u64)v5;  // warm 300
                m7 = v4;  // warm 300
                m2 = r0;  // warm 300
                m1 = r0;  // warm 300
            } else {
                m6 = l5;
                m7 = l6;
                m2 = (u64)((u64)l2 + 0x30);
                m1 = l1;
            }
            u64 t0 = (u64)(m7 + (u64)(s64)(s32)(u32)m6 * (u64)(s64)(s32)0x30u);
            if (m2 == t0) {
                m10 = m2;
                m9 = m1;
                break;
            } else {
                u64 nl1 = m1;
                u64 nl2 = m2;
                u64 nl5 = m6;
                u64 nl6 = m7;
                l1 = nl1;
                l2 = nl2;
                l5 = nl5;
                l6 = nl6;
                continue;
            }
        }
        m25 = m10;
        m24 = m9;
    } else {
        m25 = (u64)(u64)a1;
        m24 = (u64)(u64)self;
    }
    u64 v6 = self->mUnk20;
    u64 v7 = At<u64>((void*)v6, 0xF0);
    u64 v8 = (u64)(s32)At<u32>((void*)v6, 0xE8);
    u64 m42;
    u64 m50;
    if ((u32)v8 == 0) {
        m42 = v7;
        goto tail0;
    }
    {
        u64 t1 = (u64)(v8 << 2);
        u64 l7 = v7;
        u64 l8 = t1;
        for (;;) {
            u32 v9 = At<u32>((void*)l7, 0x0);
            if (v9 == 0xBCA078F7u) {
                m42 = l7;
                goto tail0;
            } else {
                u64 t2 = (u64)(l8 - 0x4ull);
                if (l8 != 0x4ull) {
                    u64 nl7 = (u64)((u64)l7 + 0x4);
                    u64 nl8 = t2;
                    l7 = nl7;
                    l8 = nl8;
                    continue;
                } else {
                    break;
                }
            }
        }
        m50 = (u64)(u64)G_71013CE3C0;
        goto tail1;
    }
    tail0:;
    {
        u64 t3 = (u64)&((f32*)(v7))[v8];
        u64 m47;
        if ((u8*)m42 == (u8*)t3) {
            m47 = (u64)(u64)G_71013CE3C0;
        } else {
            u64 v10 = At<u64>((void*)v6, 0xB0);
            u64 t4 = (u64)(m42 - v7);
            u64 t5 = (u64)(v10 + t4);
            m47 = t5;
        }
        m50 = m47;
    }
    tail1:;
    u32 v11 = At<u32>((void*)m50, 0x0);
    self->mUnk50 = v11;
    if ((u32)(v11 + 0x1u) == 0) {
        return Fn_71006BAB18((u8*)a1 + 0x38, self, 0x0);
    } else {
        At<u8>(loc8, 0x18) = 0x0;
        At<void*>(loc8, 0x10) = (u8*)self + 0x54;
        At<u32>(loc8, 0x8) = 0x986AD9EA;
        u64 l9 = (u64)(u64)(loc8 + 0x8);
        u64 l10 = 0x986AD9EA;
        for (;;) {
            u64 v12 = At<u64>((void*)l9, 0x8);
            if (!((u32)l10 == 0)) {
                u64 v13 = At<u64>((void*)v6, 0xF0);
                u64 v14 = (u64)(s32)At<u32>((void*)v6, 0xE8);
                u64 m58;
                u64 m63;
                if ((u32)v14 == 0) {
                    m58 = v13;
                    goto tail2;
                }
                {
                    u64 t6 = (u64)(v14 << 2);
                    u64 l12 = v13;
                    u64 l13 = t6;
                    for (;;) {
                        u32 v15 = At<u32>((void*)l12, 0x0);
                        if (v15 == (u32)l10) {
                            m58 = l12;
                            goto tail2;
                        } else {
                            u64 t7 = (u64)(l13 - 0x4ull);
                            if (l13 != 0x4ull) {
                                u64 nl12 = (u64)((u64)l12 + 0x4);
                                u64 nl13 = t7;
                                l12 = nl12;
                                l13 = nl13;
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                    m63 = (u64)(u64)G_71013CE3C0;
                    goto tail3;
                }
                tail2:;
                {
                    u64 t8 = (u64)&((f32*)(v13))[v14];
                    u64 m61;
                    if (m58 == t8) {
                        m61 = (u64)(u64)G_71013CE3C0;
                    } else {
                        u64 t9 = (u64)(m58 - v13);
                        u64 v16 = At<u64>((void*)v6, 0xB0);
                        u64 t10 = (u64)(v16 + t9);
                        m61 = t10;
                    }
                    m63 = m61;
                }
                tail3:;
                u32 v17 = At<u32>((void*)m63, 0x0);
                At<u32>((void*)v12, 0x0) = v17;
            }
            u32 v18 = (u32)At<u8>((void*)l9, 0x10);
            if (v18 != 0) {
                if (l9 == (u64)(u64)((loc8 + 0x8))) {
                    break;
                } else {
                    u32 v19 = At<u32>((void*)v12, 0x0);
                    if ((u32)(v19 + 0x1u) != 0) {
                        goto tail4;
                    } else {
                        break;
                    }
                }
            } else {
                if (l9 == (u64)(u64)((loc8 + 0x8))) {
                    break;
                } else {
                    goto tail4;
                }
            }
            tail4:;
            {
                u32 v20 = At<u32>((void*)l9, 0x18);
                u64 nl9 = (u64)((u64)l9 + 0x18);
                u64 nl10 = (u64)v20;
                l9 = nl9;
                l10 = nl10;
                continue;
            }
        }
        u64 v21 = self->mUnk20;
        u64 v22 = At<u64>((void*)v21, 0xF0);
        u64 v23 = (u64)(s32)At<u32>((void*)v21, 0xE8);
        u64 m85;
        u64 m91;
        if ((u32)v23 == 0) {
            m85 = v22;
            goto tail6;
        }
        {
            u64 t11 = (u64)(v23 << 2);
            u64 l14 = v22;
            u64 l15 = t11;
            for (;;) {
                u32 v24 = At<u32>((void*)l14, 0x0);
                if (v24 == 0x8F6C4769u) {
                    m85 = l14;
                    goto tail6;
                } else {
                    u64 t12 = (u64)(l15 - 0x4ull);
                    if (l15 != 0x4ull) {
                        u64 nl14 = (u64)((u64)l14 + 0x4);
                        u64 nl15 = t12;
                        l14 = nl14;
                        l15 = nl15;
                        continue;
                    } else {
                        break;
                    }
                }
            }
            m91 = (u64)(u64)G_71013CE3C0;
            goto tail7;
        }
        tail6:;
        {
            u64 t13 = (u64)&((f32*)(v22))[v23];
            u64 m88;
            if ((u8*)m85 == (u8*)t13) {
                m88 = (u64)(u64)G_71013CE3C0;
            } else {
                u64 v25 = At<u64>((void*)v21, 0xB0);
                u64 t14 = (u64)(m85 - v22);
                u64 t15 = (u64)(v25 + t14);
                m88 = t15;
            }
            m91 = m88;
        }
        tail7:;
        u32 v26 = At<u32>((void*)m91, 0x0);
        u64 m193;
        u64 m192;
        u64 m166;
        u64 m165;
        EntityBase* ent0 = FindLiveEntity((EntityWorld*)a1, v26);
        if (!ent0) {
            m166 = m25;
            m165 = m24;
        } else {
            u64 m139;
            u64 m138;
            u64 m112;
            u64 m111;
            u64 v27 = (u64)ent0;
            u64 v30 = At<u64>((void*)v27, 0x0);
            u64 v31 = At<u64>((void*)v30, 0x10);
            Pair2 p2 = ((Pair2 (*)(u64, u64))v31)(v27, m25);
            u64 r2 = p2.x;
            u64 y2 = p2.y;
            u64 m102;
            u64 m101;
            if ((u32)r2 != 0x8F6C4769u) {
                m102 = y2;
                m101 = r2;
            } else {
                At<void*>(loc8, 0x8) = self;
                At<void*>(loc8, 0x10) = G_7100C05944;
                At<u64>(loc8, 0x18) = 0x0;
                At<u64>(loc8, 0x20) = 0x0;
                Pair2 p3 = Fn_IdCallbackOwner40DB38_Add(v27, (loc8 + 0x8), 0x1);
                u64 r3 = p3.x;
                u64 y3 = p3.y;
                m102 = y3;
                m101 = r3;
            }
            m112 = m102;
            m111 = m101;
            m139 = m112;
            m138 = m111;
            m166 = m139;
            m165 = m138;
        }
        m193 = m166;
        m192 = m165;
        u64 v32 = At<u64>((void*)v21, 0xF0);
        u64 v33 = (u64)(s32)At<u32>((void*)v21, 0xE8);
        u64 m215;
        u64 m221;
        if ((u32)v33 == 0) {
            m215 = v32;
            goto tail8;
        }
        {
            u64 t20 = (u64)(v33 << 2);
            u64 l16 = v32;
            u64 l17 = t20;
            for (;;) {
                u32 v34 = At<u32>((void*)l16, 0x0);
                if (v34 == 0xEFED81F1u) {
                    m215 = l16;
                    goto tail8;
                } else {
                    u64 t21 = (u64)(l17 - 0x4ull);
                    if (l17 != 0x4ull) {
                        u64 nl16 = (u64)((u64)l16 + 0x4);
                        u64 nl17 = t21;
                        l16 = nl16;
                        l17 = nl17;
                        continue;
                    } else {
                        break;
                    }
                }
            }
            m221 = (u64)(u64)G_71013CE3C0;
            goto tail9;
        }
        tail8:;
        {
            u64 t22 = (u64)&((f32*)(v32))[v33];
            u64 m218;
            if ((u8*)m215 == (u8*)t22) {
                m218 = (u64)(u64)G_71013CE3C0;
            } else {
                u64 v35 = At<u64>((void*)v21, 0xB0);
                u64 t23 = (u64)(m215 - v32);
                u64 t24 = (u64)(v35 + t23);
                m218 = t24;
            }
            m221 = m218;
        }
        tail9:;
        u32 v36 = At<u32>((void*)m221, 0x0);
        u64 m323;
        u64 m322;
        u64 m296;
        u64 m295;
        EntityBase* ent1 = FindLiveEntity((EntityWorld*)a1, v36);
        if (!ent1) {
            m296 = m193;
            m295 = m192;
        } else {
            u64 m269;
            u64 m268;
            u64 m242;
            u64 m241;
            u64 v37 = (u64)ent1;
            u64 v40 = At<u64>((void*)v37, 0x0);
            u64 v41 = At<u64>((void*)v40, 0x10);
            Pair2 p4 = ((Pair2 (*)(u64, u64))v41)(v37, m193);
            u64 r4 = p4.x;
            u64 y4 = p4.y;
            u64 m232;
            u64 m231;
            if ((u32)r4 != 0xEFED81F1u) {
                m232 = y4;
                m231 = r4;
            } else {
                At<void*>(loc8, 0x8) = self;
                At<void*>(loc8, 0x10) = G_7100F71CD4;
                At<u64>(loc8, 0x18) = 0x0;
                At<u64>(loc8, 0x20) = 0x0;
                Pair2 p5 = Fn_CallbackHolder6189A4_AddCallback(v37, (loc8 + 0x8));
                u64 r5 = p5.x;
                u64 y5 = p5.y;
                m232 = y5;
                m231 = r5;
            }
            m242 = m232;
            m241 = m231;
            m269 = m242;
            m268 = m241;
            m296 = m269;
            m295 = m268;
        }
        m323 = m296;
        m322 = m295;
        u64 v42 = At<u64>((void*)v21, 0xF0);
        u64 v43 = (u64)(s32)At<u32>((void*)v21, 0xE8);
        u64 m345;
        u64 m351;
        if ((u32)v43 == 0) {
            m345 = v42;
            goto tail10;
        }
        {
            u64 t29 = (u64)(v43 << 2);
            u64 l18 = v42;
            u64 l19 = t29;
            for (;;) {
                u32 v44 = At<u32>((void*)l18, 0x0);
                if (v44 == 0x7DB10F4Cu) {
                    m345 = l18;
                    goto tail10;
                } else {
                    u64 t30 = (u64)(l19 - 0x4ull);
                    if (l19 != 0x4ull) {
                        u64 nl18 = (u64)((u64)l18 + 0x4);
                        u64 nl19 = t30;
                        l18 = nl18;
                        l19 = nl19;
                        continue;
                    } else {
                        break;
                    }
                }
            }
            m351 = (u64)(u64)G_71013CE3C0;
            goto tail11;
        }
        tail10:;
        {
            u64 t31 = (u64)&((f32*)(v42))[v43];
            u64 m348;
            if (m345 == t31) {
                m348 = (u64)(u64)G_71013CE3C0;
            } else {
                u64 v45 = At<u64>((void*)v21, 0xB0);
                u64 t32 = (u64)(m345 - v42);
                u64 t33 = (u64)(v45 + t32);
                m348 = t33;
            }
            m351 = m348;
        }
        tail11:;
        u32 v46 = At<u32>((void*)m351, 0x0);
        u64 m453;
        u64 m452;
        u64 m426;
        u64 m425;
        EntityBase* ent2 = FindLiveEntity((EntityWorld*)a1, v46);
        if (!ent2) {
            m426 = m323;
            m425 = m322;
        } else {
            u64 m399;
            u64 m398;
            u64 m372;
            u64 m371;
            u64 v47 = (u64)ent2;
            u64 v50 = At<u64>((void*)v47, 0x0);
            u64 v51 = At<u64>((void*)v50, 0x10);
            Pair2 p6 = ((Pair2 (*)(u64, u64))v51)(v47, m323);
            u64 r6 = p6.x;
            u64 y6 = p6.y;
            u64 m362;
            u64 m361;
            if ((u32)r6 != 0x7DB10F4Cu) {
                m362 = y6;
                m361 = r6;
            } else {
                At<void*>(loc8, 0x8) = self;
                At<void*>(loc8, 0x10) = G_7100F71CBC;
                At<u64>(loc8, 0x18) = 0x0;
                At<u64>(loc8, 0x20) = 0x0;
                Pair2 p7 = Fn_71003AFF20(v47, (loc8 + 0x8));
                u64 r7 = p7.x;
                u64 y7 = p7.y;
                m362 = y7;
                m361 = r7;
            }
            m372 = m362;
            m371 = m361;
            m399 = m372;
            m398 = m371;
            m426 = m399;
            m425 = m398;
        }
        m453 = m426;
        m452 = m425;
        u64 v52 = At<u64>((void*)v21, 0xF0);
        u64 v53 = (u64)(s32)At<u32>((void*)v21, 0xE8);
        u64 m475;
        u64 m481;
        if ((u32)v53 == 0) {
            m475 = v52;
            goto tail12;
        }
        {
            u64 t38 = (u64)(v53 << 2);
            u64 l20 = v52;
            u64 l21 = t38;
            for (;;) {
                u32 v54 = At<u32>((void*)l20, 0x0);
                if (v54 == 0x986AD9EAu) {
                    m475 = l20;
                    goto tail12;
                } else {
                    u64 t39 = (u64)(l21 - 0x4ull);
                    if (l21 != 0x4ull) {
                        u64 nl20 = (u64)((u64)l20 + 0x4);
                        u64 nl21 = t39;
                        l20 = nl20;
                        l21 = nl21;
                        continue;
                    } else {
                        break;
                    }
                }
            }
            m481 = (u64)(u64)G_71013CE3C0;
            goto tail13;
        }
        tail12:;
        {
            u64 t40 = (u64)&((f32*)(v52))[v53];
            u64 m478;
            if (m475 == t40) {
                m478 = (u64)(u64)G_71013CE3C0;
            } else {
                u64 v55 = At<u64>((void*)v21, 0xB0);
                u64 t41 = (u64)(m475 - v52);
                u64 t42 = (u64)(v55 + t41);
                m478 = t42;
            }
            m481 = m478;
        }
        tail13:;
        u32 v56 = At<u32>((void*)m481, 0x0);
        u64 m582;
        if ((u32)(v56 + 0x1u) == 0) {
            m582 = m452;
        } else {
            u64 t43 = (u64)((u64)v56 & 0x1FFFFull);
            u64 t44 = (u64)((u64)(u64)a1 + (t43 << 4));
            u64 t45 = (u64)((u8*)t44) + 0x570160ull;
            u64 v57 = At<u64>((void*)t45, 0x0);
            u64 m555;
            if (v57 == 0) {
                m555 = m452;
            } else {
                u32 v58 = At<u32>((void*)v57, 0x18);
                u64 m528;
                if (v58 != v56) {
                    m528 = m452;
                } else {
                    u32 v59 = (u32)At<u8>((void*)v57, 0x1C);
                    u32 t46 = (u32)(v59 & 0x6u);
                    u64 m501;
                    if (t46 != 0x2u) {
                        m501 = m452;
                    } else {
                        u64 v60 = At<u64>((void*)v57, 0x0);
                        u64 v61 = At<u64>((void*)v60, 0x10);
                        u64 r8 = ((u64 (*)(u64, u64))v61)(v57, m453);
                        u64 m491;
                        if ((u32)r8 != 0x986AD9EAu) {
                            m491 = r8;
                        } else {
                            At<void*>(loc8, 0x8) = self;
                            At<void*>(loc8, 0x10) = G_7100838898;
                            At<u64>(loc8, 0x18) = 0x0;
                            At<u64>(loc8, 0x20) = 0x0;
                            u64 r9 = Fn_7100618B50((u8*)v57 + 0x280, 0x7D9EA232, (loc8 + 0x8));
                            m491 = r9;
                        }
                        m501 = m491;
                    }
                    m528 = m501;
                }
                m555 = m528;
            }
            m582 = m555;
        }
        u64 v62 = self->mUnk30;
        u32 v63 = (u32)At<u8>((void*)v62, 0xA);
        u64 m637;
        if (v63 != 0) {
            u64 r10 = Fn_FindEntity583960(v21, a1);
            u64 m626;
            if (r10 == 0) {
                m626 = r10;
            } else {
                At<void*>(loc8, 0x8) = self;
                At<void*>(loc8, 0x10) = G_7100F71CEC;
                At<u64>(loc8, 0x18) = 0x0;
                At<u64>(loc8, 0x20) = 0x0;
                new ((loc8 + 0x0)) Result(Fn_LinkOwner837048_Append(r10, (loc8 + 0x8)));
                u64 v64 = At<u64>(loc8, 0x0);
                At<u64>(loc8, 0x0) = 0x0;
                u64 v65 = self->mUnk48;
                u64 m619;
                if (v65 == v64) {
                    m619 = v65;
                } else {
                    self->mUnk48 = v64;
                    u64 m612;
                    if (v65 == 0) {
                        m612 = v65;
                    } else {
                        u64 v66 = At<u64>((void*)v65, 0x0);
                        u64 v67 = At<u64>((void*)v66, 0x8);
                        ((void (*)(u64))v67)(v65);
                        u64 v68 = At<u64>(loc8, 0x0);
                        u64 m606;
                        if (v68 == 0) {
                            m606 = v68;
                        } else {
                            At<u64>(loc8, 0x0) = 0x0;
                            u64 v69 = At<u64>((void*)v68, 0x0);
                            u64 v70 = At<u64>((void*)v69, 0x8);
                            u64 r13 = ((u64 (*)(u64))v70)(v68);
                            m606 = r13;
                        }
                        m612 = m606;
                    }
                    m619 = m612;
                }
                m626 = m619;
            }
            m637 = m626;
        } else {
            m637 = m582;
        }
        return m637;
    }
}
