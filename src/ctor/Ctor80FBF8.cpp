// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
u64 Fn_710064F51C(u64) __asm__("Fn_710064F51C");
u64 Fn_71008101AC(u64) __asm__("Fn_71008101AC");
u64 Fn_71008101F4(void*, u64) __asm__("Fn_71008101F4");
u64 Fn_71008102F8(u64, u64) __asm__("Fn_71008102F8");
u64 Fn_7100810310(void*, u64) __asm__("Fn_7100810310");
u64 Fn_7100883C10(void*, u64) __asm__("Fn_7100883C10");
u64 Fn_FindEntity64F590(void*, u64) __asm__("_Z16FindEntity64F590RK8ParamSetP11EntityWorld");
u64 Fn_FindParamLinked7BD6FC(void*, u64) __asm__("_Z21FindParamLinked7BD6FCPK8ParamSetP11ObjectTable");
u64 Fn_HasLinkedCount7ABD80(u64, void*) __asm__("_Z20HasLinkedCount7ABD80P11ObjectTablePK8ParamSet");

struct Obj80FBF8 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
};

u64 Get80FBF8(Obj80FBF8* self, u64 a1, u8* a2);

// 0x710080FBF8
u64 Get80FBF8(Obj80FBF8* self, u64 a1, u8* a2) {
    u64 v0 = At<u64>(a2, 0xF0);
    u64 v1 = (u64)(s32)At<u32>(a2, 0xE8);
    u64 m3;
    u64 m9;
    if ((u32)v1 == 0) {
        m3 = v0;
        goto tail0;
    }
    {
        u64 t0 = (u64)(v1 << 2);
        u64 l0 = v0;
        u64 l1 = t0;
        for (;;) {
            u32 v2 = At<u32>((void*)l0, 0x0);
            if (v2 == 0x9007569Fu) {
                m3 = l0;
                goto tail0;
            } else {
                u64 t1 = (u64)(l1 - 0x4ull);
                if (l1 != 0x4ull) {
                    u64 nl0 = (u64)((u64)l0 + 0x4);
                    u64 nl1 = t1;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    break;
                }
            }
        }
        m9 = (u64)(u64)G_71013CE3C0;
        goto tail1;
    }
    tail0:;
    {
        u64 t2 = (u64)&((f32*)(v0))[v1];
        u64 m6;
        if (m3 == t2) {
            m6 = (u64)(u64)G_71013CE3C0;  // cold
        } else {
            u64 v3 = At<u64>(a2, 0xB0);
            u64 t3 = (u64)(m3 - v0);
            u64 t4 = (u64)(v3 + t3);
            m6 = t4;
        }
        m9 = m6;
    }
    tail1:;
    u32 v4 = At<u32>((void*)m9, 0x0);
    u64 m89;
    u64 m90;
    u64 m77;
    u64 m104;
    void* m54;
    void* m81;
    void* m109;
    void* m134;
    u32 m56;
    u32 m83;
    u32 m111;
    u32 m136;
    u64 m167;
    u64 m197;
    u64 m181;
    u64 m183;
    u64 m212;
    u64 m196;
    u64 m226;
    u64 m253;
    u64 m281;
    u64 m282;
    u64 m268;
    u64 m296;
    void* m159;
    void* m188;
    void* m218;
    void* m245;
    void* m274;
    void* m303;
    void* m329;
    void* m356;
    void* m383;
    void* m410;
    void* m437;
    u64 m473;
    u64 m474;
    u64 m460;
    u64 m488;
    void* m466;
    void* m495;
    void* m521;
    u64 m555;
    u32 m590;
    u64 m627;
    EntityBase* ent0 = FindTypedEntityTwiceOnce((EntityWorld*)a1, v4, 0x9007569Fu);
    if (!ent0) {
        goto tail2;  // warm 2
    } else {
        u64 v5 = (u64)ent0;
        u64 t9 = (u64)((u8*)v5) + 0x266Cull;
        u32 v12 = (u32)At<u8>((void*)t9, 0x0);
        u32 v13 = At<u32>((void*)v5, 0xF50);
        u32 t10 = (u32)(v13 - 0x1u);
        u64 v14 = self->mUnk08;
        u32 t11 = (u32)(((v12 != 0x0u) ? t10 < 0x2u : 0) ? 1 : 0);
        if (t11 != 0x1u) {
            goto tail29;
        } else {
            u32 v15 = (u32)At<u8>((void*)v14, 0x9);
            if (v15 != 0) {
                goto tail23;
            } else {
                goto tail29;
            }
        }
        tail29:;
        {
            u32 v16 = (u32)At<u8>((void*)v14, 0x15);
            if (v16 != 0) {
                if (v13 != 0x3u) {  // warm 7
                    m54 = self;  // warm 7
                    m56 = t11;  // warm 7
                    goto tail3;  // warm 7
                } else {
                    goto tail23;  // warm 8
                }
            } else {
                m54 = self;
                m56 = t11;
                goto tail3;
            }
        }
    }
    tail2:;
    {
        m54 = self;
        m56 = 0x0;
        goto tail3;
    }
    tail3:;
    {
        u64 v17 = At<u64>(a2, 0xF0);
        u64 v18 = (u64)(s32)At<u32>(a2, 0xE8);
        if ((u32)v18 == 0) {
            m89 = v17;
            m90 = v18;
            m77 = v17;
            m81 = m54;
            m83 = m56;
            goto tail4;
        }
        u64 t12 = (u64)(v18 << 2);
        u64 l2 = v17;
        u64 l3 = t12;
        for (;;) {
            u32 v19 = At<u32>((void*)l2, 0x0);
            if (v19 == 0x387CD84Eu) {
                m89 = v17;
                m90 = v18;
                m77 = l2;
                m81 = m54;
                m83 = m56;
                goto tail4;
            } else {
                u64 t13 = (u64)(l3 - 0x4ull);
                if (l3 != 0x4ull) {
                    u64 nl2 = (u64)((u64)l2 + 0x4);
                    u64 nl3 = t13;
                    l2 = nl2;
                    l3 = nl3;
                    continue;
                } else {
                    break;
                }
            }
        }
        m104 = (u64)(u64)G_71013CE3C0;
        m109 = m54;
        m111 = m56;
        goto tail5;
    }
    tail4:;
    {
        u64 t14 = (u64)&((f32*)(m89))[m90];
        u64 m91;
        if (m77 == t14) {
            m91 = (u64)(u64)G_71013CE3C0;  // warm 9
        } else {
            u64 v20 = At<u64>(a2, 0xB0);
            u64 t15 = (u64)(m77 - m89);
            u64 t16 = (u64)(v20 + t15);
            m91 = t16;
        }
        m104 = m91;
        m109 = m81;
        m111 = m83;
        goto tail5;
    }
    tail5:;
    {
        u32 v21 = At<u32>((void*)m104, 0x0);
        EntityBase* ent1 = FindTypedEntityTwiceOnce((EntityWorld*)a1, v21, 0x387CD84Eu);
        if (!ent1) {
            m134 = m109;
            m136 = m111;
            goto tail6;
        } else {
            u64 v22 = (u64)ent1;
            u32 v29 = (u32)At<u8>((void*)v22, 0x1B4);
            if (v29 != 0) {
                u64 v30 = At<u64>((void*)m109, 0x8);
                u32 v31 = (u32)At<u8>((void*)v30, 0x12);
                if (v31 == 0) {
                    u32 v32 = (u32)At<u8>((void*)v30, 0x13);
                    if (v32 == 0) {
                        m167 = v30;
                        m159 = (u8*)m109 + 0x8;
                        goto tail7;
                    } else {
                        u64 r4 = Fn_HasLinkedCount7ABD80(a1, a2);
                        if ((((u32)r4 >> 0) & 1) != 0) {
                            goto tail23;
                        } else {
                            u64 v33 = At<u64>((void*)m109, 0x8);
                            m167 = v33;
                            m159 = (u8*)m109 + 0x8;
                            goto tail7;
                        }
                    }
                } else {
                    goto tail23;
                }
            } else {
                m134 = m109;
                m136 = m111;
                goto tail6;
            }
        }
    }
    tail6:;
    {
        u64 v34 = At<u64>((void*)m134, 0x8);
        u32 v35 = (u32)At<u8>((void*)v34, 0x8);
        u32 t21 = (u32)((v35 != 0x0u) ? 1 : 0);
        u32 t22 = (u32)(t21 & ~ m136);
        if (((t22 >> 0) & 1) != 0) {
            goto tail23;
        } else {
            m167 = v34;
            m159 = (u8*)m134 + 0x8;
            goto tail7;
        }
    }
    tail7:;
    {
        u32 v36 = (u32)At<u8>((void*)m167, 0xA);
        if (v36 == 0) {
            m253 = m167;
            m245 = m159;
            goto tail10;
        } else {
            u64 v37 = At<u64>(a2, 0xF0);
            u64 v38 = (u64)(s32)At<u32>(a2, 0xE8);
            if ((u32)v38 == 0) {
                m197 = v37;
                m181 = v38;
                m183 = v37;
                m196 = m167;
                m188 = m159;
                goto tail8;
            }
            u64 t23 = (u64)(v38 << 2);
            u64 l4 = v37;
            u64 l5 = t23;
            for (;;) {
                u32 v39 = At<u32>((void*)l4, 0x0);
                if (v39 == 0xC3718879u) {
                    m197 = v37;
                    m181 = v38;
                    m183 = l4;
                    m196 = m167;
                    m188 = m159;
                    goto tail8;
                } else {
                    u64 t24 = (u64)(l5 - 0x4ull);
                    if (l5 != 0x4ull) {
                        u64 nl4 = (u64)((u64)l4 + 0x4);
                        u64 nl5 = t24;
                        l4 = nl4;
                        l5 = nl5;
                        continue;
                    } else {
                        break;
                    }
                }
            }
            m212 = (u64)(u64)G_71013CE3C0;
            m226 = m167;
            m218 = m159;
            goto tail9;
        }
    }
    tail8:;
    {
        u64 t25 = (u64)&((f32*)(m197))[m181];
        u64 m199;
        if (m183 == t25) {
            m199 = (u64)(u64)G_71013CE3C0;  // warm 10
        } else {
            u64 v40 = At<u64>(a2, 0xB0);
            u64 t26 = (u64)(m183 - m197);
            u64 t27 = (u64)(v40 + t26);
            m199 = t27;
        }
        m212 = m199;
        m226 = m196;
        m218 = m188;
        goto tail9;
    }
    tail9:;
    {
        u32 v41 = At<u32>((void*)m212, 0x0);
        if ((u32)(v41 + 0x1u) != 0) {
            goto tail23;
        } else {
            m253 = m226;
            m245 = m218;
            goto tail10;
        }
    }
    tail10:;
    {
        u32 v42 = (u32)At<u8>((void*)m253, 0xB);
        if (v42 != 0) {
            u64 v43 = At<u64>(a2, 0xF0);
            u64 v44 = (u64)(s32)At<u32>(a2, 0xE8);
            if ((u32)v44 == 0) {
                m281 = v43;  // warm 11
                m282 = v44;  // warm 11
                m268 = v43;  // warm 11
                m274 = m245;  // warm 11
                goto tail11;  // warm 11
            }
            u64 t28 = (u64)(v44 << 2);
            u64 l6 = v43;
            u64 l7 = t28;
            for (;;) {
                u32 v45 = At<u32>((void*)l6, 0x0);
                if (v45 == 0x64C9FB49u) {
                    m281 = v43;  // warm 12
                    m282 = v44;  // warm 12
                    m268 = l6;  // warm 12
                    m274 = m245;  // warm 12
                    goto tail11;  // warm 12
                } else {
                    u64 t29 = (u64)(l7 - 0x4ull);
                    if (l7 != 0x4ull) {
                        u64 nl6 = (u64)((u64)l6 + 0x4);
                        u64 nl7 = t29;
                        l6 = nl6;
                        l7 = nl7;
                        continue;
                    } else {
                        break;
                    }
                }
            }
            m296 = (u64)(u64)G_71013CE3C0;
            m303 = m245;
            goto tail12;
        } else {
            m329 = m245;
            goto tail13;
        }
    }
    tail11:;
    {
        u64 t30 = (u64)&((f32*)(m281))[m282];
        u64 m283;
        if (m268 == t30) {
            m283 = (u64)(u64)G_71013CE3C0;
        } else {
            u64 v46 = At<u64>(a2, 0xB0);
            u64 t31 = (u64)(m268 - m281);
            u64 t32 = (u64)(v46 + t31);
            m283 = t32;
        }
        m296 = m283;
        m303 = m274;
        goto tail12;
    }
    tail12:;
    {
        u32 v47 = At<u32>((void*)m296, 0x0);
        EntityBase* ent2 = FindTypedEntityTwiceOnce((EntityWorld*)a1, v47, 0x64C9FB49u);
        if (!ent2) {
            m329 = m303;
            goto tail13;
        } else {
            u64 v48 = (u64)ent2;
            u32 v55 = (u32)At<u8>((void*)v48, 0x200);
            if (v55 == 0) {
                m329 = m303;
                goto tail13;
            } else {
                goto tail23;
            }
        }
    }
    tail13:;
    {
        u64 v56 = At<u64>((void*)m329, 0x0);
        u32 v57 = (u32)At<u8>((void*)v56, 0xC);
        if (v57 != 0) {
            u64 r7 = Fn_FindParamLinked7BD6FC(a2, a1);  // warm 13
            if (r7 == 0) {  // warm 13
                m356 = m329;  // warm 13
                goto tail14;  // warm 13
            } else {
                u32 v58 = At<u32>((void*)r7, 0xCE0);  // warm 14
                if (v58 == 0x5u) {  // warm 14
                    goto tail23;  // warm 14
                } else {
                    m356 = m329;  // warm 15
                    goto tail14;  // warm 15
                }
            }
        } else {
            m356 = m329;
            goto tail14;
        }
    }
    tail14:;
    {
        u64 v59 = At<u64>((void*)m356, 0x0);
        u32 v60 = (u32)At<u8>((void*)v59, 0xD);
        if (v60 != 0) {
            u64 r8 = Fn_71008101F4(a2, a1);  // warm 16
            u64 r9 = Fn_71008101AC(r8);  // warm 16
            if (r9 == 0) {  // warm 16
                m383 = m356;  // warm 16
                goto tail15;  // warm 16
            } else {
                u32 v61 = (u32)At<u8>((void*)r9, 0x12A);  // warm 17
                if (v61 == 0) {  // warm 17
                    m383 = m356;  // warm 17
                    goto tail15;  // warm 17
                } else {
                    goto tail23;  // warm 18
                }
            }
        } else {
            m383 = m356;
            goto tail15;
        }
    }
    tail15:;
    {
        u64 v62 = At<u64>((void*)m383, 0x0);
        u32 v63 = (u32)At<u8>((void*)v62, 0xE);
        if (v63 != 0) {
            u64 r10 = Fn_7100810310(a2, a1);  // warm 19
            if (r10 == 0) {  // warm 19
                m410 = m383;  // warm 19
                goto tail16;  // warm 19
            } else {
                u64 r11 = Fn_71008102F8(r10, a1);  // warm 20
                if ((((u32)r11 >> 0) & 1) != 0) {  // warm 20
                    goto tail23;  // warm 20
                } else {
                    m410 = m383;  // warm 21
                    goto tail16;  // warm 21
                }
            }
        } else {
            m410 = m383;
            goto tail16;
        }
    }
    tail16:;
    {
        u64 v64 = At<u64>((void*)m410, 0x0);
        u32 v65 = (u32)At<u8>((void*)v64, 0xF);
        if (v65 != 0) {
            u64 r12 = Fn_FindEntity64F590(a2, a1);  // warm 22
            if (r12 == 0) {  // warm 22
                m437 = m410;  // warm 22
                goto tail17;  // warm 22
            } else {
                u64 r13 = Fn_710064F51C(r12);  // warm 23
                if ((((u32)r13 >> 0) & 1) != 0) {  // warm 23
                    goto tail23;  // warm 23
                } else {
                    m437 = m410;  // warm 24
                    goto tail17;  // warm 24
                }
            }
        } else {
            m437 = m410;
            goto tail17;
        }
    }
    tail17:;
    {
        u64 v66 = At<u64>((void*)m437, 0x0);
        u32 v67 = (u32)At<u8>((void*)v66, 0x10);
        if (v67 == 0) {
            m555 = v66;  // warm 25
            goto tail21;  // warm 25
        } else {
            u64 v68 = At<u64>(a2, 0xF0);
            u64 v69 = (u64)(s32)At<u32>(a2, 0xE8);
            if ((u32)v69 == 0) {
                m473 = v68;
                m474 = v69;
                m460 = v68;
                m466 = m437;
                goto tail18;
            }
            u64 t37 = (u64)(v69 << 2);
            u64 l8 = v68;
            u64 l9 = t37;
            for (;;) {
                u32 v70 = At<u32>((void*)l8, 0x0);
                if (v70 == 0x7BC4824Bu) {
                    m473 = v68;
                    m474 = v69;
                    m460 = l8;
                    m466 = m437;
                    goto tail18;
                } else {
                    u64 t38 = (u64)(l9 - 0x4ull);
                    if (l9 != 0x4ull) {
                        u64 nl8 = (u64)((u64)l8 + 0x4);
                        u64 nl9 = t38;
                        l8 = nl8;
                        l9 = nl9;
                        continue;
                    } else {
                        break;
                    }
                }
            }
            m488 = (u64)(u64)G_71013CE3C0;
            m495 = m437;
            goto tail19;
        }
    }
    tail18:;
    {
        u64 t39 = (u64)&((f32*)(m473))[m474];
        u64 m475;
        if (m460 == t39) {
            m475 = (u64)(u64)G_71013CE3C0;  // warm 26
        } else {
            u64 v71 = At<u64>(a2, 0xB0);
            u64 t40 = (u64)(m460 - m473);
            u64 t41 = (u64)(v71 + t40);
            m475 = t41;
        }
        m488 = m475;
        m495 = m466;
        goto tail19;
    }
    tail19:;
    {
        u32 v72 = At<u32>((void*)m488, 0x0);
        EntityBase* ent3 = FindTypedEntityTwiceOnce((EntityWorld*)a1, v72, 0x7BC4824Bu);
        if (!ent3) {
            m521 = m495;  // warm 28
            goto tail20;  // warm 28
        } else {
            u64 v73 = (u64)ent3;
            u32 v80 = (u32)At<u8>((void*)v73, 0x664);
            m590 = v80;
            goto tail22;
        }
    }
    tail20:;
    {
        u64 v81 = At<u64>((void*)m521, 0x0);
        m555 = v81;
        goto tail21;
    }
    tail21:;
    {
        u32 v82 = (u32)At<u8>((void*)m555, 0x11);
        u64 m565;
        if (v82 != 0) {
            u64 r16 = Fn_7100883C10(a2, a1);
            if (!(r16 == 0)) {
                u32 v83 = (u32)At<u8>((void*)r16, 0x230);
                m590 = v83;
                goto tail22;
            }
            m565 = r16;
        } else {
            m565 = 0x0;
        }
        m627 = m565;
        goto tail32;
    }
    tail22:;
    {
        u32 t46 = (u32)((m590 != 0x0u) ? 1 : 0);
        m627 = (u64)t46;
        goto tail32;
    }
    tail23:;
    {
        m627 = 0x1;
        goto tail32;
    }
    tail32:;
    return m627;
}
