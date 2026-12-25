// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BEE0C __asm__("g_71013BEE0C");
extern u8 G_71013BF400[] __asm__("g_71013BF400");
extern ENGINE_API u8 G_71013BFA7C[] __asm__("g_71013BFA7C");
extern u8 G_71013BFA84[] __asm__("g_71013BFA84");
extern ENGINE_API u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u32 G_7101826D70 __asm__("g_7101826D70");
u64 Fn_710020EC60(u64) __asm__("Fn_710020EC60");

struct Obj1B9490 {
    u8 mData[1];
};

struct V3 {
    f32 x, y, z;
};

V3 Fn_71001B9490(Obj1B9490* self, u8* a1) __asm__("Fn_71001B9490");

// 0x71001B9490
V3 Fn_71001B9490(Obj1B9490* self, u8* a1) {
    alignas(16) u8 frame[0x40];
    u64 v0 = At<u64>(a1, 0xF0);
    u64 v1 = (u64)(s32)At<u32>(a1, 0xE8);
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
            if (v2 == 0xFDA2465Au) {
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
            u64 v3 = At<u64>(a1, 0xB0);
            u64 t3 = (u64)(m3 - v0);
            u64 t4 = (u64)(v3 + t3);
            m6 = t4;
        }
        m9 = m6;
    }
    tail1:;
    u32 v4 = At<u32>((void*)m9, 0x0);
    u64 m25;
    u64 m506;
    if (!((u32)(v4 + 0x1u) != 0)) {
        m25 = (u64)(u64)self;
        goto tail2;
    }
    {
        u64 t5 = (u64)((u64)v4 & 0x1FFFFull);
        u64 t6 = (u64)((u64)(u64)self + (t5 << 4));
        u64 t7 = (u64)((u8*)t6) + 0x570160ull;
        u64 v5 = At<u64>((void*)t7, 0x0);
        if (v5 == 0) {
            m25 = (u64)(u64)self;
            goto tail2;
        }
        u32 v6 = At<u32>((void*)v5, 0x18);
        if (v6 != v4) {
            m25 = (u64)(u64)self;
            goto tail2;
        }
        u32 v7 = (u32)At<u8>((void*)v5, 0x1C);
        u32 t8 = (u32)(v7 & 0x6u);
        if (t8 != 0x2u) {
            m25 = (u64)(u64)self;
            goto tail2;
        }
        u64 v8 = At<u64>((void*)v5, 0x0);
        u64 v9 = At<u64>((void*)v8, 0x10);
        u64 r0 = ((u64 (*)(u64))v9)(v5);
        if ((u32)r0 != 0xFDA2465Au) {
            m25 = r0;
            goto tail2;
        }
        u64 v10 = At<u64>((void*)v5, 0x0);
        u64 v11 = At<u64>((void*)v10, 0x10);
        u64 r1 = ((u64 (*)(u64))v11)(v5);
        if ((u32)r1 != 0xFDA2465Au) {
            m25 = r1;
            goto tail2;
        }
        u64 v12 = (u64)(s32)At<u32>((void*)v5, 0xE0);
        At<u32>(frame, 0x8) = 0x0;
        At<u64>(frame, 0x0) = 0x0;
        if ((u32)v12 == 0) {
            m25 = r1;
            goto tail2;
        }
        u64 v13 = At<u64>((void*)v5, 0x180);
        u64 t9 = (u64)(v13 + (v12 << 5));
        u64 v14 = At<u64>((void*)t9, -0x20);
        u64 v15 = At<u64>((void*)t9, -0x18);
        u64 v16 = At<u64>((void*)t9, -0x10);
        u64 t10 = (u64)(v14 + (u64)((s64)v16 >> 1));
        u64 m15;
        if ((((u32)v16 >> 0) & 1) == 0) {
            m15 = v15;
        } else {
            u64 v17 = At<u64>((void*)t10, 0x0);
            u64 t11 = (u64)((u8*)v17) + v15;
            u64 v18 = At<u64>((void*)t11, 0x0);
            m15 = v18;
        }
        u64 r2 = ((u64 (*)(u64, void*, void*))m15)(t10, self, (frame + 0x0));
        m506 = r2;
        goto tail8;
    }
    tail2:;
    {
        u64 v19 = At<u64>(a1, 0xF0);
        u64 v20 = (u64)(s32)At<u32>(a1, 0xE8);
        u64 t12 = (u64)&((f32*)(v19))[v20];
        u32 v21 = (u32)At<u16>(a1, 0x8C);
        f32 m448;
        u64 m456;
        u64 m481;
        if (((v21 >> 7) & 1) != 0) {
            u64 m43;
            u64 m49;
            if ((u32)v20 == 0) {
                m43 = v19;  // cold
                goto tail10;  // cold
            }
            {
                u64 t13 = (u64)(v20 << 2);
                u64 l2 = v19;
                u64 l3 = t13;
                for (;;) {
                    u32 v22 = At<u32>((void*)l2, 0x0);
                    if (v22 == 0x97EE0FEAu) {
                        m43 = l2;  // cold
                        goto tail10;  // cold
                    } else {
                        u64 t14 = (u64)(l3 - 0x4ull);
                        if (l3 != 0x4ull) {
                            u64 nl2 = (u64)((u64)l2 + 0x4);
                            u64 nl3 = t14;
                            l2 = nl2;
                            l3 = nl3;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
                m49 = (u64)(u64)G_71013CE3C0;
                goto tail11;
            }
            tail10:;
            {
                u64 m46;
                if (m43 == t12) {
                    m46 = (u64)(u64)G_71013CE3C0;
                } else {
                    u64 v23 = At<u64>(a1, 0xB0);
                    u64 t15 = (u64)(m43 - v19);
                    u64 t16 = (u64)(v23 + t15);
                    m46 = t16;
                }
                m49 = m46;
            }
            tail11:;
            u32 v24 = At<u32>((void*)m49, 0x0);
            u64 m92;
            u64 m63;
            u64 m86;
            if ((u32)(v24 + 0x1u) == 0) {
                m63 = m25;
                goto tail12;
            }
            {
                u64 t17 = (u64)((u64)v24 & 0x1FFFFull);
                u64 t18 = (u64)((u64)(u64)self + (t17 << 4));
                u64 t19 = (u64)((u8*)t18) + 0x570160ull;
                u64 v25 = At<u64>((void*)t19, 0x0);
                if (v25 == 0) {
                    m63 = m25;
                    goto tail12;
                }
                u32 v26 = At<u32>((void*)v25, 0x18);
                if (v26 != v24) {
                    m63 = m25;
                    goto tail12;
                }
                u32 v27 = (u32)At<u8>((void*)v25, 0x1C);
                u32 t20 = (u32)(v27 & 0x6u);
                if (t20 != 0x2u) {
                    m63 = m25;
                    goto tail12;
                }
                u64 v28 = At<u64>((void*)v25, 0x0);
                u64 v29 = At<u64>((void*)v28, 0x10);
                u64 r3 = ((u64 (*)(u64))v29)(v25);
                if ((u32)r3 != 0x97EE0FEAu) {
                    m63 = r3;
                    goto tail12;
                }
                u64 v30 = At<u64>((void*)v25, 0x0);
                u64 v31 = At<u64>((void*)v30, 0x10);
                u64 r4 = ((u64 (*)(u64))v31)(v25);
                if ((u32)r4 != 0x97EE0FEAu) {
                    m63 = r4;
                    goto tail12;
                }
                m92 = v25;
                m86 = r4;
                goto tail14;
            }
            tail12:;
            {
                m92 = 0x0;
                m86 = m63;
            }
            tail14:;
            u64 t21 = (u64)((m92 == 0x0ull) ? (u64)(u64)G_71013BFA7C : (u64)((u64)m92 + 0x67C));
            f32 v32 = At<f32>((void*)t21, 0x0);
            u64 t22 = (u64)((m92 == 0x0ull) ? (u64)(u64)(G_71013BFA7C + 0x4) : (u64)((u64)m92 + 0x680));
            f32 v33 = At<f32>((void*)t22, 0x0);
            At<f32>(frame, 0x0) = v32;
            At<f32>(frame, 0x4) = v33;
            u64 t23 = (u64)((m92 == 0x0ull) ? (u64)(u64)G_71013BFA84 : (u64)((u64)m92 + 0x684));
            f32 v34 = At<f32>((void*)t23, 0x0);
            m448 = v34;
            m456 = m86;
            goto tail9;
        }
        {
            u64 m104;
            u64 m110;
            if ((u32)v20 == 0) {
                m104 = v19;
                goto tail15;
            }
            {
                u64 t24 = (u64)(v20 << 2);
                u64 l4 = v19;
                u64 l5 = t24;
                for (;;) {
                    u32 v35 = At<u32>((void*)l4, 0x0);
                    if (v35 == 0xC062FD1Au) {
                        m104 = l4;
                        goto tail15;
                    } else {
                        u64 t25 = (u64)(l5 - 0x4ull);
                        if (l5 != 0x4ull) {
                            u64 nl4 = (u64)((u64)l4 + 0x4);
                            u64 nl5 = t25;
                            l4 = nl4;
                            l5 = nl5;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
                m110 = (u64)(u64)G_71013CE3C0;
                goto tail16;
            }
            tail15:;
            {
                u64 m107;
                if (m104 == t12) {
                    m107 = (u64)(u64)G_71013CE3C0;  // cold
                } else {
                    u64 v36 = At<u64>(a1, 0xB0);
                    u64 t26 = (u64)(m104 - v19);
                    u64 t27 = (u64)(v36 + t26);
                    m107 = t27;
                }
                m110 = m107;
            }
            tail16:;
            u32 v37 = At<u32>((void*)m110, 0x0);
            u64 m124;
            u64 m430;
            if (!((u32)(v37 + 0x1u) != 0)) {
                m124 = m25;
                goto tail17;
            }
            {
                u64 t28 = (u64)((u64)v37 & 0x1FFFFull);
                u64 t29 = (u64)((u64)(u64)self + (t28 << 4));
                u64 t30 = (u64)((u8*)t29) + 0x570160ull;
                u64 v38 = At<u64>((void*)t30, 0x0);
                if (v38 == 0) {
                    m124 = m25;
                    goto tail17;
                }
                u32 v39 = At<u32>((void*)v38, 0x18);
                if (v39 != v37) {
                    m124 = m25;
                    goto tail17;
                }
                u32 v40 = (u32)At<u8>((void*)v38, 0x1C);
                u32 t31 = (u32)(v40 & 0x6u);
                if (t31 != 0x2u) {
                    m124 = m25;
                    goto tail17;
                }
                u64 v41 = At<u64>((void*)v38, 0x0);
                u64 v42 = At<u64>((void*)v41, 0x10);
                u64 r5 = ((u64 (*)(u64))v42)(v38);
                if ((u32)r5 != 0xC062FD1Au) {
                    m124 = r5;
                    goto tail17;
                }
                u64 v43 = At<u64>((void*)v38, 0x0);
                u64 v44 = At<u64>((void*)v43, 0x10);
                u64 r6 = ((u64 (*)(u64))v44)(v38);
                if ((u32)r6 != 0xC062FD1Au) {
                    m124 = r6;
                    goto tail17;
                }
                u32 v45 = (u32)At<u8>((void*)v38, 0xD26);
                if (v45 == 0) {
                    m124 = r6;
                    goto tail17;
                } else {
                    goto tail23;
                }
                tail23:;
                {
                    At<u32>(frame, 0x8) = 0x0;
                    At<u64>(frame, 0x0) = 0x0;
                }
                m430 = r6;
                goto tail25;
            }
            tail17:;
            {
                u64 v46 = At<u64>(a1, 0xF0);
                u64 v47 = (u64)(s32)At<u32>(a1, 0xE8);
                u64 m142;
                u64 m149;
                if ((u32)v47 == 0) {
                    m142 = v46;
                    goto tail26;
                }
                {
                    u64 t32 = (u64)(v47 << 2);
                    u64 l6 = v46;
                    u64 l7 = t32;
                    for (;;) {
                        u32 v48 = At<u32>((void*)l6, 0x0);
                        if (v48 == 0x21C57D2Bu) {
                            m142 = l6;
                            goto tail26;
                        } else {
                            u64 t33 = (u64)(l7 - 0x4ull);
                            if (l7 != 0x4ull) {
                                u64 nl6 = (u64)((u64)l6 + 0x4);
                                u64 nl7 = t33;
                                l6 = nl6;
                                l7 = nl7;
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                    m149 = (u64)(u64)G_71013CE3C0;
                    goto tail27;
                }
                tail26:;
                {
                    u64 t34 = (u64)&((f32*)(v46))[v47];
                    u64 m146;
                    if (m142 == t34) {
                        m146 = (u64)(u64)G_71013CE3C0;  // cold
                    } else {
                        u64 v49 = At<u64>(a1, 0xB0);
                        u64 t35 = (u64)(m142 - v46);
                        u64 t36 = (u64)(v49 + t35);
                        m146 = t36;
                    }
                    m149 = m146;
                }
                tail27:;
                u32 v50 = At<u32>((void*)m149, 0x0);
                u32 m269;
                u64 m405;
                if (!((u32)(v50 + 0x1u) == 0)) {
                    m269 = v50;
                    goto tail28;
                }
                {
                    u64 v51 = At<u64>(a1, 0xD0);
                    u64 v52 = (u64)(s32)At<u32>(a1, 0xC8);
                    u64 m159;
                    u64 m165;
                    if ((u32)v52 == 0) {
                        m159 = v51;
                        goto tail29;
                    }
                    {
                        u64 t37 = (u64)(v52 << 2);
                        u64 l8 = v51;
                        u64 l9 = t37;
                        for (;;) {
                            u32 v53 = At<u32>((void*)l8, 0x0);
                            if (v53 == 0xFBBDACDu) {
                                m159 = l8;
                                goto tail29;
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
                        m165 = (u64)(u64)G_71013CE3C0;
                        goto tail30;
                    }
                    tail29:;
                    {
                        u64 t39 = (u64)&((f32*)(v51))[v52];
                        u64 m162;
                        if (m159 != t39) {
                            u64 v54 = At<u64>(a1, 0xB0);
                            u64 t40 = (u64)(m159 - v51);
                            u64 t41 = (u64)(v54 + t40);
                            m162 = t41;
                        } else {
                            m162 = (u64)(u64)G_71013CE3C0;
                        }
                        m165 = m162;
                    }
                    tail30:;
                    u32 v55 = At<u32>((void*)m165, 0x0);
                    u64 m249;
                    if ((u32)(v55 + 0x1u) != 0) {
                        m269 = v55;
                        goto tail28;
                    } else {
                        goto tail31;
                    }
                    tail31:;
                    {
                        u64 v56 = At<u64>(a1, 0xD0);
                        u64 v57 = (u64)(s32)At<u32>(a1, 0xC8);
                        u64 m174;
                        u64 m181;
                        if ((u32)v57 == 0) {
                            m174 = v56;
                            goto tail33;
                        }
                        {
                            u64 t42 = (u64)(v57 << 2);
                            u64 l10 = v56;
                            u64 l11 = t42;
                            for (;;) {
                                u32 v58 = At<u32>((void*)l10, 0x0);
                                if (v58 == 0xD54E9E4Fu) {
                                    m174 = l10;
                                    goto tail33;
                                } else {
                                    u64 t43 = (u64)(l11 - 0x4ull);
                                    if (l11 != 0x4ull) {
                                        u64 nl10 = (u64)((u64)l10 + 0x4);
                                        u64 nl11 = t43;
                                        l10 = nl10;
                                        l11 = nl11;
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                            }
                            m181 = (u64)(u64)G_71013CE3C0;
                            goto tail34;
                        }
                        tail33:;
                        {
                            u64 t44 = (u64)&((f32*)(v56))[v57];
                            u64 m178;
                            if (m174 != t44) {
                                u64 v59 = At<u64>(a1, 0xB0);
                                u64 t45 = (u64)(m174 - v56);
                                u64 t46 = (u64)(v59 + t45);
                                m178 = t46;
                            } else {
                                m178 = (u64)(u64)G_71013CE3C0;
                            }
                            m181 = m178;
                        }
                        tail34:;
                        u32 v60 = At<u32>((void*)m181, 0x0);
                        u64 m201;
                        u64 m225;
                        if (!((u32)(v60 + 0x1u) != 0)) {
                            m201 = m124;
                            goto tail35;
                        }
                        {
                            u64 t47 = (u64)((u64)v60 & 0x1FFFFull);
                            u64 t48 = (u64)((u64)(u64)self + (t47 << 4));
                            u64 t49 = (u64)((u8*)t48) + 0x570160ull;
                            u64 v61 = At<u64>((void*)t49, 0x0);
                            u64 m190;
                            if (v61 == 0) {
                                goto tail36;
                            }
                            {
                                u32 v62 = At<u32>((void*)v61, 0x18);
                                if (v62 != v60) {
                                    goto tail36;
                                }
                                u32 v63 = (u32)At<u8>((void*)v61, 0x1C);
                                u32 t50 = (u32)(v63 & 0x6u);
                                if (t50 != 0x2u) {
                                    goto tail36;
                                }
                                m190 = v61;
                                goto tail38;
                            }
                            tail36:;
                            {
                                m190 = 0x0;
                            }
                            tail38:;
                            u64 r7 = Fn_710020EC60(m190);
                            if (r7 == 0) {
                                m201 = r7;
                                goto tail35;
                            }
                            u64 v64 = At<u64>((void*)r7, 0x0);
                            u64 v65 = At<u64>((void*)v64, 0x10);
                            u64 r8 = ((u64 (*)(u64))v65)(r7);
                            if ((u32)r8 != 0xD54E9E4Fu) {
                                m201 = r8;
                                goto tail35;
                            }
                            u64 v66 = At<u64>((void*)r7, 0x68);
                            At<u64>(frame, 0x0) = v66;
                            u32 v67 = At<u32>((void*)r7, 0x70);
                            At<u32>(frame, 0x8) = v67;
                            m225 = r8;
                            goto tail40;
                        }
                        tail35:;
                        {
                            At<u32>(frame, 0x8) = 0x0;
                            At<u64>(frame, 0x0) = 0x0;
                            m225 = m201;
                        }
                        tail40:;
                        m249 = m225;
                    }
                    m405 = m249;
                    goto tail41;
                }
                tail28:;
                {
                    u32 t51 = (u32)(m269 & 0x1FFFFu);
                    u64 t52 = (u64)((u64)(u64)self + ((u64)(u32)t51 << 4));
                    u64 t53 = (u64)((u8*)t52) + 0x570160ull;
                    u64 v68 = At<u64>((void*)t53, 0x0);
                    u64 m288;
                    u64 m381;
                    if (v68 == 0) {
                        m288 = m124;  // cold
                        goto tail42;  // cold
                    }
                    {
                        u32 v69 = At<u32>((void*)v68, 0x18);
                        if (v69 != m269) {
                            m288 = m124;  // cold
                            goto tail42;  // cold
                        }
                        u32 v70 = (u32)At<u8>((void*)v68, 0x1C);
                        u32 t54 = (u32)(v70 & 0x6u);
                        if (t54 != 0x2u) {
                            m288 = m124;  // cold
                            goto tail42;  // cold
                        }
                        u64 v71 = At<u64>((void*)v68, 0x0);
                        u64 v72 = At<u64>((void*)v71, 0x18);
                        u64 r9 = ((u64 (*)(u64))v72)(v68);
                        if ((u32)r9 != 0xFBBDACDu) {
                            m288 = r9;  // cold
                            goto tail42;  // cold
                        }
                        u64 v73 = At<u64>((void*)v68, 0x0);
                        u64 v74 = At<u64>((void*)v73, 0x80);
                        u64 r10 = ((u64 (*)(u64, void*))v74)(v68, self);
                        if (r10 == 0) {
                            m288 = r10;  // cold
                            goto tail42;  // cold
                        }
                        u64 v75 = At<u64>((void*)r10, 0x84);
                        At<u64>(frame, 0x0) = v75;
                        u32 v76 = At<u32>((void*)r10, 0x8C);
                        f32 v77 = At<f32>(frame, 0x0);
                        At<u32>(frame, 0x8) = v76;
                        f32 t55 = __builtin_fabsf(v77);
                        f32 v78 = G_71013BEE0C;
                        f32 m276;
                        if (!(t55 < v78)) {
                            m276 = t55;
                        } else {
                            f32 v79 = At<f32>(frame, 0x4);
                            f32 t56 = __builtin_fabsf(v79);
                            f32 m273;
                            if (!(t56 < v78)) {
                                m273 = t55;
                            } else {
                                f32 v80 = At<f32>(frame, 0x8);
                                f32 t57 = __builtin_fabsf(v80);
                                f32 m271;
                                if (!(t57 < v78)) {
                                    m271 = t55;
                                } else {
                                    u64 v81 = At<u64>((void*)r10, 0x78);
                                    At<u64>(frame, 0x0) = v81;
                                    u32 v82 = At<u32>((void*)r10, 0x80);
                                    f32 v83 = At<f32>(frame, 0x0);
                                    At<u32>(frame, 0x8) = v82;
                                    f32 t58 = __builtin_fabsf(v83);
                                    m271 = t58;
                                }
                                m273 = m271;
                            }
                            m276 = m273;
                        }
                        if (!(!(m276 < v78))) {
                            f32 v84 = At<f32>(frame, 0x8);
                            f32 t59 = __builtin_fabsf(v84);
                            if (!(!(t59 < v78))) {
                                f64 v85 = At<f64>((void*)r10, 0x28);
                                f64 v86 = At<f64>((void*)r10, 0x30);
                                f64 v87 = At<f64>((void*)r10, 0x120);
                                f64 v88 = At<f64>((void*)r10, 0x128);
                                f64 v89 = At<f64>((void*)r10, 0x50);
                                f64 v90 = At<f64>((void*)r10, 0x58);
                                u32 v91 = G_7101826D70;
                                f64 t60 = v86 - v88;
                                f64 v92 = At<f64>((void*)r10, 0x38);
                                f64 t61 = v90 - v88;
                                f64 t62 = v85 - v87;
                                f64 t63 = v89 - v87;
                                f64 v93 = At<f64>((void*)r10, 0x130);
                                u32 t64 = (u32)((v91 == 0x0u) ? 1 : 0);
                                f64 v94 = At<f64>((void*)r10, 0x60);
                                u64 t65 = (u64)((u64)(u64)G_71013BF400 + ((u64)(u32)t64 << 2));
                                f32 t66 = (f32)t60;
                                f32 t67 = (f32)t61;
                                f64 t68 = v92 - v93;
                                f64 t69 = v94 - v93;
                                v4f t70 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                                f32 t71 = (f32)t62;
                                f32 t72 = (f32)t63;
                                f32 v95 = At<f32>((void*)t65, 0x0);
                                v4f t73 = vsetq_lane_f32(v95, t70, 0);
                                f32 t74 = t66 - t67;
                                f32 t75 = (f32)t68;
                                f32 t76 = (f32)t69;
                                f32 t77 = t71 - t72;
                                f32 t78 = t75 - t76;
                                v4f t79 = vcombine_f32(vget_low_f32(vrecpeq_f32(t73)), vdup_n_f32(0));
                                f32 t80 = t77 * vgetq_lane_f32(t79, 0);
                                f32 t81 = t74 * vgetq_lane_f32(t79, 0);
                                At<f32>(frame, 0x0) = t80;
                                At<f32>(frame, 0x4) = t81;
                                f32 t82 = t78 * vgetq_lane_f32(t79, 0);
                                m448 = t82;
                                m456 = r10;
                                goto tail9;
                            }
                        }
                        m381 = r10;
                        goto tail46;
                    }
                    tail42:;
                    {
                        u64 v96 = At<u64>(a1, 0xD0);
                        u64 v97 = (u64)(s32)At<u32>(a1, 0xC8);
                        u64 m306;
                        u64 m313;
                        if ((u32)v97 == 0) {
                            m306 = v96;
                            goto tail47;
                        }
                        {
                            u64 t83 = (u64)(v97 << 2);
                            u64 l12 = v96;
                            u64 l13 = t83;
                            for (;;) {
                                u32 v98 = At<u32>((void*)l12, 0x0);
                                if (v98 == 0xD54E9E4Fu) {
                                    m306 = l12;
                                    goto tail47;
                                } else {
                                    u64 t84 = (u64)(l13 - 0x4ull);
                                    if (l13 != 0x4ull) {
                                        u64 nl12 = (u64)((u64)l12 + 0x4);
                                        u64 nl13 = t84;
                                        l12 = nl12;
                                        l13 = nl13;
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                            }
                            m313 = (u64)(u64)G_71013CE3C0;
                            goto tail48;
                        }
                        tail47:;
                        {
                            u64 t85 = (u64)&((f32*)(v96))[v97];
                            u64 m310;
                            if (m306 != t85) {
                                u64 v99 = At<u64>(a1, 0xB0);
                                u64 t86 = (u64)(m306 - v96);
                                u64 t87 = (u64)(v99 + t86);
                                m310 = t87;
                            } else {
                                m310 = (u64)(u64)G_71013CE3C0;
                            }
                            m313 = m310;
                        }
                        tail48:;
                        u32 v100 = At<u32>((void*)m313, 0x0);
                        u64 m333;
                        u64 m357;
                        if (!((u32)(v100 + 0x1u) != 0)) {
                            m333 = m288;
                            goto tail49;
                        }
                        {
                            u64 t88 = (u64)((u64)v100 & 0x1FFFFull);
                            u64 t89 = (u64)((u64)(u64)self + (t88 << 4));
                            u64 t90 = (u64)((u8*)t89) + 0x570160ull;
                            u64 v101 = At<u64>((void*)t90, 0x0);
                            u64 m322;
                            if (v101 == 0) {
                                goto tail50;
                            }
                            {
                                u32 v102 = At<u32>((void*)v101, 0x18);
                                if (v102 != v100) {
                                    goto tail50;
                                }
                                u32 v103 = (u32)At<u8>((void*)v101, 0x1C);
                                u32 t91 = (u32)(v103 & 0x6u);
                                if (t91 != 0x2u) {
                                    goto tail50;
                                }
                                m322 = v101;
                                goto tail52;
                            }
                            tail50:;
                            {
                                m322 = 0x0;
                            }
                            tail52:;
                            u64 r11 = Fn_710020EC60(m322);
                            if (r11 == 0) {
                                m333 = r11;
                                goto tail49;
                            }
                            u64 v104 = At<u64>((void*)r11, 0x0);
                            u64 v105 = At<u64>((void*)v104, 0x10);
                            u64 r12 = ((u64 (*)(u64))v105)(r11);
                            if ((u32)r12 != 0xD54E9E4Fu) {
                                m333 = r12;
                                goto tail49;
                            }
                            u64 v106 = At<u64>((void*)r11, 0x68);
                            At<u64>(frame, 0x0) = v106;
                            u32 v107 = At<u32>((void*)r11, 0x70);
                            At<u32>(frame, 0x8) = v107;
                            m357 = r12;
                            goto tail54;
                        }
                        tail49:;
                        {
                            At<u32>(frame, 0x8) = 0x0;
                            At<u64>(frame, 0x0) = 0x0;
                            m357 = m333;
                        }
                        tail54:;
                        m381 = m357;
                    }
                    tail46:;
                    m405 = m381;
                }
                tail41:;
                m430 = m405;
            }
            tail25:;
            m481 = m430;
            goto tail55;
        }
        tail9:;
        {
            At<f32>(frame, 0x8) = m448;
            m481 = m456;
        }
        tail55:;
        m506 = m481;
    }
    tail8:;
    f32 v108 = At<f32>(frame, 0x0);
    f32 v109 = At<f32>(frame, 0x4);
    f32 v110 = At<f32>(frame, 0x8);
    return V3{v108, v109, v110};
}
