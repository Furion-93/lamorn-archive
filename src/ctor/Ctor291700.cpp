// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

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

extern const u32 G_71013CB294 __asm__("g_71013CB294");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_71017BDB00[] __asm__("g_71017BDB00");
extern u32 G_71018BC1BC __asm__("g_71018BC1BC");
u32 Fn_710008307C(void*, void*, u64, void*) __asm__("Fn_710008307C");

struct Obj291700 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x8];
    u64 mUnk20;  // 0x20
    u8 mPad28[0xD0];
    u32 mUnkF8;  // 0xF8
    u8 mPadFC[0x4];
    u64 mUnk100;  // 0x100
    u8 mPad108[0x14C];
    u32 mUnk254;  // 0x254
    u8 mPad258[0x4D];
    u8 mUnk2A5;  // 0x2A5
};

u32 Fn_7100291700(Obj291700* self, u8* a1, u8* a2, f32 f0) __asm__("Fn_7100291700");

// 0x7100291700
u32 Fn_7100291700(Obj291700* self, u8* a1, u8* a2, f32 f0) {
    alignas(16) u8 frame[0x10];
    u32 v0 = (u32)self->mUnk2A5;
    u32 m101;
    if (v0 == 0) {
        m101 = 0x0;  // cold
    } else {
        u64 v1 = self->mUnk10;
        u64 v2 = (u64)(s32)At<u32>((void*)v1, 0x50);
        u32 m96;
        if (!((u32)v2 != 0)) {
            goto tail0;
        }
        {
            u64 v3 = At<u64>((void*)v1, 0x58);
            u64 t0 = (u64)&((u16*)(v2))[v2];
            u32 v4 = G_71018BC1BC;
            u64 t1 = (u64)(t0 << 4);
            u32 m38;
            u64 l0 = v3;
            u64 l1 = t1;
            for (;;) {
                u32 v5 = At<u32>((void*)l0, 0x0);
                if (v5 == v4) {
                    At<void*>(frame, 0x0) = G_71017BDB00;
                    u32 v6 = At<u32>(a2, 0x18);
                    At<u32>(frame, 0x8) = v6;
                    u32 r0 = Fn_710008307C(self, (u8*)a1 + 0x38, (u64)v4, (frame + 0x0));
                    if ((u32)((u32)r0 + 0x1u) == 0) {
                        m38 = 0x0;
                        break;
                    } else {
                        u32 v7 = self->mUnk254;
                        if (v7 != 0) {
                            m38 = 0x0;
                            break;
                        } else {
                            u64 v8 = (u64)(s32)self->mUnkF8;
                            if ((u32)v8 != 0) {
                                u64 v9 = self->mUnk100;  // cold
                                u64 t2 = (u64)(v9 + (v8 << 5));  // cold
                                u64 l2 = 0x0;  // cold
                                u64 l3 = v9;  // cold
                                for (;;) {  // cold
                                    u64 v10 = At<u64>((void*)l3, 0x0);
                                    u64 v11 = At<u64>((void*)l3, 0x8);
                                    u64 v12 = At<u64>((void*)l3, 0x10);
                                    u64 t3 = (u64)(v10 + (u64)((s64)v12 >> 1));
                                    u64 m0;
                                    if ((((u32)v12 >> 0) & 1) == 0) {
                                        m0 = v11;  // cold
                                    } else {
                                        u64 v13 = At<u64>((void*)t3, 0x0);  // cold
                                        u64 t4 = (u64)((u8*)v13) + v11;  // cold
                                        u64 v14 = At<u64>((void*)t4, 0x0);  // cold
                                        m0 = v14;  // cold
                                    }
                                    u64 r1 = ((u64 (*)(u64, void*))m0)(t3, a1);
                                    if ((((u32)r1 >> 0) & 1) != 0) {
                                        break;
                                    } else {
                                        if ((u8*)((u64)l3 + 0x20) == (u8*)t2) {  // cold
                                            goto tail1;  // cold
                                        } else {
                                            u64 nl2 = r1;  // cold
                                            u64 nl3 = (u64)((u64)l3 + 0x20);  // cold
                                            l2 = nl2;  // cold
                                            l3 = nl3;  // cold
                                            continue;
                                        }
                                    }
                                }
                                m38 = 0x0;  // cold
                                break;
                            } else {
                                goto tail1;
                            }
                            tail1:;
                            {
                                u64 v15 = self->mUnk20;
                                u64 v16 = At<u64>((void*)v15, 0xF0);
                                u64 v17 = (u64)(s32)At<u32>((void*)v15, 0xE8);
                                u64 m11;
                                u64 m16;
                                if ((u32)v17 == 0) {
                                    m11 = v16;
                                    goto tail3;
                                }
                                {
                                    u64 t5 = (u64)(v17 << 2);
                                    u64 l4 = v16;
                                    u64 l5 = t5;
                                    for (;;) {
                                        u32 v18 = At<u32>((void*)l4, 0x0);
                                        if (v18 == 0x81718106u) {
                                            m11 = l4;
                                            goto tail3;
                                        } else {
                                            u64 t6 = (u64)(l5 - 0x4ull);
                                            if (l5 != 0x4ull) {
                                                u64 nl4 = (u64)((u64)l4 + 0x4);
                                                u64 nl5 = t6;
                                                l4 = nl4;
                                                l5 = nl5;
                                                continue;
                                            } else {
                                                break;
                                            }
                                        }
                                    }
                                    m16 = (u64)(u64)G_71013CE3C0;
                                    goto tail4;
                                }
                                tail3:;
                                {
                                    u64 t7 = (u64)&((f32*)(v16))[v17];
                                    u64 m12;
                                    if ((u8*)m11 == (u8*)t7) {
                                        m12 = (u64)(u64)G_71013CE3C0;  // cold
                                    } else {
                                        u64 v19 = At<u64>((void*)v15, 0xB0);
                                        u64 t8 = (u64)(m11 - v16);
                                        u64 t9 = (u64)(v19 + t8);
                                        m12 = t9;
                                    }
                                    m16 = m12;
                                }
                                tail4:;
                                u32 v20 = At<u32>((void*)m16, 0x0);
                                EntityBase* ent0 = FindTypedEntityTwiceOnce((EntityWorld*)a1, v20, 0x81718106u);
                                if (!ent0) {
                                    goto tail5;
                                } else {
                                    u64 v21 = (u64)ent0;
                                    u32 v28 = (u32)At<u8>((void*)v21, 0x2E5);
                                    if (v28 != 0) {
                                        goto tail6;  // cold
                                    } else {
                                        u32 v29 = At<u32>((void*)v21, 0x140);
                                        if ((u32)(v29 + 0x1u) != 0) {
                                            goto tail7;
                                        } else {
                                            u32 v30 = At<u32>((void*)v21, 0x2D0);
                                            u32 v31 = G_71013CB294;
                                            if (v30 != v31) {
                                                goto tail7;
                                            } else {
                                                u32 v32 = At<u32>((void*)v21, 0x134);
                                                if ((u32)(v32 + 0x1u) != 0) {
                                                    goto tail6;  // cold
                                                } else {
                                                    f32 v33 = At<f32>((void*)v21, 0x144);
                                                    f32 v34 = At<f32>((void*)v21, 0x148);
                                                    if (!(v33 >= v34)) {
                                                        goto tail6;  // cold
                                                    } else {
                                                        goto tail7;
                                                    }
                                                }
                                            }
                                        }
                                        tail7:;
                                        {
                                            u64 v35 = (u64)(s32)At<u32>((void*)v21, 0x110);
                                            if ((u32)v35 != 0) {
                                                u64 v36 = At<u64>((void*)v21, 0x118);  // cold
                                                u64 t14 = (u64)(v36 + (v35 << 5));  // cold
                                                u32 m29;  // cold
                                                u64 l6 = v36;  // cold
                                                for (;;) {  // cold
                                                    u64 v37 = At<u64>((void*)l6, 0x0);  // cold
                                                    u64 v38 = At<u64>((void*)l6, 0x8);  // cold
                                                    u64 v39 = At<u64>((void*)l6, 0x10);  // cold
                                                    u64 t15 = (u64)(v37 + (u64)((s64)v39 >> 1));  // cold
                                                    u64 m23;  // cold
                                                    if ((((u32)v39 >> 0) & 1) == 0) {  // cold
                                                        m23 = v38;  // cold
                                                    } else {
                                                        u64 v40 = At<u64>((void*)t15, 0x0);  // cold
                                                        u64 t16 = (u64)((u8*)v40) + v38;  // cold
                                                        u64 v41 = At<u64>((void*)t16, 0x0);  // cold
                                                        m23 = v41;  // cold
                                                    }
                                                    u32 r4 = ((u32 (*)(u64, void*, void*, f32, f32))m23)(t15, a1, a2, JUNK_S(0), JUNK_S(1));  // cold
                                                    if ((((u32)r4 >> 0) & 1) == 0) {  // cold
                                                        m29 = r4;  // cold
                                                        break;
                                                    } else {
                                                        if ((u8*)((u64)l6 + 0x20) == (u8*)t14) {  // cold
                                                            m29 = r4;  // cold
                                                            break;
                                                        } else {
                                                            l6 = (u64)((u64)l6 + 0x20);  // cold
                                                            continue;
                                                        }
                                                    }
                                                }
                                                m38 = m29;  // cold
                                                break;
                                            } else {
                                                goto tail5;
                                            }
                                        }
                                    }
                                    tail6:;
                                    {
                                        m38 = 0x0;
                                        break;
                                    }
                                }
                                tail5:;
                                {
                                    m38 = 0x1;
                                    break;
                                }
                            }
                        }
                    }
                } else {
                    u64 t17 = (u64)(l1 - 0x30ull);
                    if (l1 == 0x30ull) {
                        goto tail0;
                    } else {
                        u64 nl0 = (u64)((u64)l0 + 0x30);
                        u64 nl1 = t17;
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    }
                }
            }
            m96 = m38;
            goto tail13;
        }
        tail0:;
        {
            u32 v42 = self->mUnk254;
            u32 m93;
            if (v42 != 0) {
                goto tail14;  // cold
            }
            {
                u64 v43 = (u64)(s32)self->mUnkF8;
                u64 m47;
                u32 m86;
                if ((u32)v43 != 0) {
                    u64 v44 = self->mUnk100;  // cold
                    u64 t18 = (u64)(v44 + (v43 << 5));  // cold
                    f32 l7 = f0;  // cold
                    u64 l8 = (u64)(u64)self;  // cold
                    u64 l9 = v44;  // cold
                    for (;;) {  // cold
                        u64 v45 = At<u64>((void*)l9, 0x0);  // cold
                        u64 v46 = At<u64>((void*)l9, 0x8);  // cold
                        u64 v47 = At<u64>((void*)l9, 0x10);  // cold
                        u64 t19 = (u64)(v45 + (u64)((s64)v47 >> 1));  // cold
                        u64 m44;  // cold
                        if ((((u32)v47 >> 0) & 1) == 0) {  // cold
                            m44 = v46;  // cold
                        } else {
                            u64 v48 = At<u64>((void*)t19, 0x0);  // cold
                            u64 t20 = (u64)((u8*)v48) + v46;  // cold
                            u64 v49 = At<u64>((void*)t20, 0x0);  // cold
                            m44 = v49;  // cold
                        }
                        Pair2 p5 = ((Pair2 (*)(u64, void*, u64))m44)(t19, a1, JUNK_X(2));  // cold
                        u64 r5 = p5.x;  // cold
                        u64 y5 = p5.y;  // cold
                        if ((((u32)r5 >> 0) & 1) != 0) {  // cold
                            goto tail14;  // cold
                        } else {
                            if ((u8*)((u64)l9 + 0x20) == (u8*)t18) {  // cold
                                m47 = y5;  // cold
                                goto tail15;  // cold
                            } else {
                                f32 nl7 = 0.0f;  // cold
                                u64 nl8 = r5;  // cold
                                u64 nl9 = (u64)((u64)l9 + 0x20);  // cold
                                l7 = nl7;  // cold
                                l8 = nl8;  // cold
                                l9 = nl9;  // cold
                                continue;
                            }
                        }
                    }
                } else {
                    m47 = (u64)(u64)a1;
                    goto tail15;
                }
                tail15:;
                {
                    u64 v50 = self->mUnk20;
                    u64 v51 = At<u64>((void*)v50, 0xF0);
                    u64 v52 = (u64)(s32)At<u32>((void*)v50, 0xE8);
                    u64 m50;
                    u64 m55;
                    if ((u32)v52 == 0) {
                        m50 = v51;
                        goto tail17;
                    }
                    {
                        u64 t21 = (u64)(v52 << 2);
                        u64 l10 = v51;
                        u64 l11 = t21;
                        for (;;) {
                            u32 v53 = At<u32>((void*)l10, 0x0);
                            if (v53 == 0x81718106u) {
                                m50 = l10;
                                goto tail17;
                            } else {
                                u64 t22 = (u64)(l11 - 0x4ull);
                                if (l11 != 0x4ull) {
                                    u64 nl10 = (u64)((u64)l10 + 0x4);
                                    u64 nl11 = t22;
                                    l10 = nl10;
                                    l11 = nl11;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                        }
                        m55 = (u64)(u64)G_71013CE3C0;
                        goto tail18;
                    }
                    tail17:;
                    {
                        u64 t23 = (u64)&((f32*)(v51))[v52];
                        u64 m51;
                        if ((u8*)m50 == (u8*)t23) {
                            m51 = (u64)(u64)G_71013CE3C0;  // cold
                        } else {
                            u64 v54 = At<u64>((void*)v50, 0xB0);
                            u64 t24 = (u64)(m50 - v51);
                            u64 t25 = (u64)(v54 + t24);
                            m51 = t25;
                        }
                        m55 = m51;
                    }
                    tail18:;
                    u32 v55 = At<u32>((void*)m55, 0x0);
                    u32 m82;
                    if ((u32)(v55 + 0x1u) == 0) {
                        goto tail19;
                    }
                    {
                        u64 t26 = (u64)((u64)v55 & 0x1FFFFull);
                        u64 t27 = (u64)((u64)(u64)a1 + (t26 << 4));
                        u64 t28 = (u64)((u8*)t27) + 0x570160ull;
                        u64 v56 = At<u64>((void*)t28, 0x0);
                        if (v56 == 0) {
                            goto tail19;
                        }
                        u32 v57 = At<u32>((void*)v56, 0x18);
                        if (v57 != v55) {
                            goto tail19;
                        }
                        u32 v58 = (u32)At<u8>((void*)v56, 0x1C);
                        u32 t29 = (u32)(v58 & 0x6u);
                        if (t29 != 0x2u) {
                            goto tail19;
                        }
                        u64 v59 = At<u64>((void*)v56, 0x0);
                        u64 v60 = At<u64>((void*)v59, 0x10);
                        u32 r6 = ((u32 (*)(u64, u64, u64))v60)(v56, m47, JUNK_X(2));
                        if ((u32)r6 != 0x81718106u) {
                            goto tail19;
                        }
                        u64 v61 = At<u64>((void*)v56, 0x0);
                        u64 v62 = At<u64>((void*)v61, 0x10);
                        u32 r7 = ((u32 (*)(u64))v62)(v56);
                        if ((u32)r7 != 0x81718106u) {
                            goto tail19;
                        }
                        u32 v63 = (u32)At<u8>((void*)v56, 0x2E5);
                        if (v63 != 0) {
                            goto tail14;  // cold
                        }
                        u32 v64 = At<u32>((void*)v56, 0x140);
                        u32 m75;
                        if ((u32)(v64 + 0x1u) != 0) {
                            goto tail21;
                        } else {
                            u32 v65 = At<u32>((void*)v56, 0x2D0);
                            u32 v66 = G_71013CB294;
                            if (v65 != v66) {
                                goto tail21;
                            } else {
                                u32 v67 = At<u32>((void*)v56, 0x134);
                                if ((u32)(v67 + 0x1u) != 0) {
                                    goto tail14;  // cold
                                } else {
                                    f32 v68 = At<f32>((void*)v56, 0x144);
                                    f32 v69 = At<f32>((void*)v56, 0x148);
                                    if (!(v68 >= v69)) {
                                        goto tail14;  // cold
                                    } else {
                                        goto tail21;
                                    }
                                }
                            }
                        }
                        tail21:;
                        {
                            u64 v70 = (u64)(s32)At<u32>((void*)v56, 0x110);
                            if (!((u32)v70 != 0)) {
                                goto tail19;
                            }
                            u64 v71 = At<u64>((void*)v56, 0x118);
                            u64 t30 = (u64)(v71 + (v70 << 5));
                            u32 m68;
                            u64 l12 = v71;
                            for (;;) {
                                u64 v72 = At<u64>((void*)l12, 0x0);
                                u64 v73 = At<u64>((void*)l12, 0x8);
                                u64 v74 = At<u64>((void*)l12, 0x10);
                                u64 t31 = (u64)(v72 + (u64)((s64)v74 >> 1));
                                u64 m62;
                                if ((((u32)v74 >> 0) & 1) == 0) {
                                    m62 = v73;
                                } else {
                                    u64 v75 = At<u64>((void*)t31, 0x0);
                                    u64 t32 = (u64)((u8*)v75) + v73;
                                    u64 v76 = At<u64>((void*)t32, 0x0);
                                    m62 = v76;
                                }
                                u32 r8 = ((u32 (*)(u64, void*, void*, f32, f32))m62)(t31, a1, a2, JUNK_S(0), JUNK_S(1));
                                if ((((u32)r8 >> 0) & 1) == 0) {
                                    m68 = r8;
                                    break;
                                } else {
                                    if ((u8*)((u64)l12 + 0x20) == (u8*)t30) {
                                        m68 = r8;
                                        break;
                                    } else {
                                        l12 = (u64)((u64)l12 + 0x20);
                                        continue;
                                    }
                                }
                            }
                            m75 = m68;
                        }
                        m82 = m75;
                        goto tail24;
                    }
                    tail19:;
                    {
                        m82 = 0x1;
                    }
                    tail24:;
                    m86 = m82;
                }
                m93 = m86;
                goto tail25;
            }
            tail14:;
            {
                m93 = 0x0;
            }
            tail25:;
            m96 = m93;
        }
        tail13:;
        m101 = m96;
    }
    u32 t33 = (u32)((u32)m101 & 0x1u);
    return t33;
}
