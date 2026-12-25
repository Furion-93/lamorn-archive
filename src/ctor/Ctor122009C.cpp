// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710056B1B0[] __asm__("g_710056B1B0");
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_71017BE9A0[] __asm__("g_71017BE9A0");
extern u8 G_71017BEA00[] __asm__("g_71017BEA00");
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
void Fn_710013FA18(void*, void*) __asm__("Fn_710013FA18");
void Fn_71002A4904(void*, void*) __asm__("Fn_71002A4904");
void Fn_7100532828(u64, void*) __asm__("Fn_7100532828");
void Fn_710056B1B4(void*, void*, void*) __asm__("Fn_710056B1B4");
u64 Fn_7100984CB4(u64, void*) __asm__("Fn_7100984CB4");
u32 Fn_710121F8C0(void*, u64, void*) __asm__("Fn_710121F8C0");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj122009C {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x18];
    u64 mUnk50;  // 0x50
    u8 mPad58[0x10];
    u32 mUnk68;  // 0x68
    f32 mUnk6C;  // 0x6C
    u32 mUnk70;  // 0x70
    u32 mUnk74;  // 0x74
    u32 mUnk78;  // 0x78
    u32 mUnk7C;  // 0x7C
    u8 mPad80[0xCC];
    f32 mUnk14C;  // 0x14C
    u8 mPad150[0x50];
    u8 mUnk1A0;  // 0x1A0
    u8 mPad1A1[0x7];
    u8 mUnk1A8;  // 0x1A8
    u8 mPad1A9[0xB];
    u32 mUnk1B4;  // 0x1B4
    f32 mUnk1B8;  // 0x1B8
    u32 mUnk1BC;  // 0x1BC
    u32 mUnk1C0;  // 0x1C0
    u32 mUnk1C4;  // 0x1C4
    u32 mUnk1C8;  // 0x1C8
    u8 mPad1CC[0xCC];
    f32 mUnk298;  // 0x298
    u8 mPad29C[0x50];
    u8 mUnk2EC;  // 0x2EC
    u8 mPad2ED[0x7];
    u8 mUnk2F4;  // 0x2F4
};

void Init122009C(Obj122009C* self, u8* a1);

// 0x710122009C
void Init122009C(Obj122009C* self, u8* a1) {
    alignas(8) u8 loc8[0x8];
    alignas(16) u8 loc10[0x20];
    u64 v0 = self->mUnk20;
    u64 v1 = At<u64>((void*)v0, 0xF0);
    u64 v2 = (u64)(s32)At<u32>((void*)v0, 0xE8);
    u64 m2;
    u64 m7;
    if ((u32)v2 == 0) {
        m2 = v1;
        goto tail0;
    }
    {
        u64 t0 = (u64)(v2 << 2);
        u64 l0 = v1;
        u64 l1 = t0;
        for (;;) {
            u32 v3 = At<u32>((void*)l0, 0x0);
            if (v3 == 0xE7D5ED8Bu) {
                m2 = l0;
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
        m7 = (u64)(u64)G_71013CE3C0;
        goto tail1;
    }
    tail0:;
    {
        u64 t2 = (u64)&((f32*)(v1))[v2];
        u64 m3;
        if ((u8*)m2 == (u8*)t2) {
            m3 = (u64)(u64)G_71013CE3C0;
        } else {
            u64 v4 = At<u64>((void*)v0, 0xB0);
            u64 t3 = (u64)(m2 - v1);
            u64 t4 = (u64)(v4 + t3);
            m3 = t4;
        }
        m7 = m3;
    }
    tail1:;
    u32 v5 = At<u32>((void*)m7, 0x0);
    EntityBase* ent0 = FindTypedEntityEven((EntityWorld*)a1, v5, 0xE7D5ED8Bu);
    if (ent0) {
        u64 v6 = (u64)ent0;
        u64 r0 = 0xE7D5ED8Bu;
        u64 v11 = At<u64>((void*)v6, 0x208);
        u64 v12 = At<u64>((void*)v11, 0x0);
        u64 v13 = At<u64>((void*)v12, 0x8);
        u64 v14 = self->mUnk30;
        u32 v15 = At<u32>((void*)v14, 0x18);
        u32 m14;
        if ((s32)v15 < (s32)0x1u) {
            m14 = 0x811C9DC5;
        } else {
            u64 v16 = At<u64>((void*)v14, 0x8);
            u32 m12;
            u64 l2 = v16;
            u64 l3 = (u64)v15;
            u64 l4 = 0x811C9DC5;
            for (;;) {
                u32 v17 = (u32)At<u8>((void*)l2, 0x0);
                u32 t9 = (u32)((u32)l3 - 0x1u);
                u32 t10 = (u32)((u32)l4 ^ v17);
                u32 t11 = (u32)(t10 * 0x1000193u);
                if ((u32)l3 != 0x1u) {
                    u64 nl2 = (u64)((u64)l2 + 0x1);
                    u64 nl3 = (u64)t9;
                    u64 nl4 = (u64)t11;
                    l2 = nl2;
                    l3 = nl3;
                    l4 = nl4;
                    continue;
                } else {
                    m12 = t11;
                    break;
                }
            }
            m14 = m12;
        }
        u64 v18 = At<u64>((void*)v13, 0x8);
        u64 v19 = At<u64>((void*)v18, 0x10);
        u64 v20 = At<u64>((void*)v19, 0x10);
        u64 v21 = At<u64>((void*)v20, 0x8);
        u32 v22 = (u32)At<u16>((void*)v21, 0x0);
        u64 m20;
        u32 m23;
        if ((u64)v22 == 0) {
            m20 = r0;
            m23 = 0xFFFFFFFF;
        } else {
            u64 m15;
            u32 m19;
            u64 l5 = (u64)v22;
            u64 l6 = (u64)((u64)v20 + 0x10);
            u64 l7 = (u64)((u64)v21 + 0x8);
            for (;;) {
                u32 v23 = At<u32>((void*)l7, 0x0);
                if (v23 == m14) {
                    u32 v24 = At<u32>((void*)l6, 0x0);
                    u32 t12 = (u32)(v24 & 0xFF1FFFFFu);
                    u32 t13 = (u32)(t12 | 0x400000u);
                    u32 t14 = (u32)(((u32)(v24 + 0x1u) == 0) ? 0xFFFFFFFFu : t13);
                    m15 = l5;
                    m19 = t14;
                    break;
                } else {
                    u64 t15 = (u64)(l5 - 0x1ull);
                    if (l5 != 0x1ull) {
                        u64 nl5 = t15;
                        u64 nl6 = (u64)((u64)l6 + 0x4);
                        u64 nl7 = (u64)((u64)l7 + 0x4);
                        l5 = nl5;
                        l6 = nl6;
                        l7 = nl7;
                        continue;
                    } else {
                        m15 = t15;
                        m19 = 0xFFFFFFFF;
                        break;
                    }
                }
            }
            m20 = m15;
            m23 = m19;
        }
        u32 v25 = At<u32>((void*)v14, 0x30);
        u32 m29;
        u64 m27;
        if ((s32)v25 < (s32)0x1u) {
            m29 = 0x811C9DC5;
            m27 = m20;
        } else {
            u64 v26 = At<u64>((void*)v14, 0x20);
            u32 m26;
            u32 m24;
            u64 l8 = (u64)v25;
            u64 l9 = 0x811C9DC5;
            u64 l10 = v26;
            for (;;) {
                u32 v27 = (u32)At<u8>((void*)l10, 0x0);
                u32 t16 = (u32)((u32)l8 - 0x1u);
                u32 t17 = (u32)((u32)l9 ^ v27);
                u32 t18 = (u32)(t17 * 0x1000193u);
                if ((u32)l8 != 0x1u) {
                    u64 nl8 = (u64)t16;
                    u64 nl9 = (u64)t18;
                    u64 nl10 = (u64)((u64)l10 + 0x1);
                    l8 = nl8;
                    l9 = nl9;
                    l10 = nl10;
                    continue;
                } else {
                    m26 = t18;
                    m24 = t16;
                    break;
                }
            }
            m29 = m26;
            m27 = (u64)m24;
        }
        u32 m38;
        if (v22 == 0) {
            m38 = 0xFFFFFFFF;
        } else {
            u32 m34;
            u8* l11 = (u8*)v21 + 0x8;
            u64 l13 = (u64)((u64)v20 + 0x10);
            u8* e12 = (u8*)((u64)(l11 + ((u64)v22) * 0x4));
            for (;;) {
                u32 v28 = At<u32>(l11, 0x0);
                if (v28 == m29) {
                    u32 v29 = At<u32>((void*)l13, 0x0);
                    u32 t19 = (u32)(v29 & 0xFF1FFFFFu);
                    u32 t20 = (u32)(t19 | 0x400000u);
                    u32 t21 = (u32)(((u32)(v29 + 0x1u) == 0) ? 0xFFFFFFFFu : t20);
                    m34 = t21;
                    break;
                } else {
                    u8* nl11 = l11 + 0x4;
                    if ((u8*)nl11 != (u8*)e12) {
                        u64 nl13 = (u64)((u64)l13 + 0x4);
                        l11 = nl11;
                        l13 = nl13;
                        continue;
                    } else {
                        m34 = 0xFFFFFFFF;
                        break;
                    }
                }
            }
            m38 = m34;
        }
        u32 m44;
        if ((s32)v15 < (s32)0x1u) {
            m44 = 0x811C9DC5;
        } else {
            u64 v30 = At<u64>((void*)v14, 0x8);
            u32 m40;
            u64 l14 = (u64)v15;
            u64 l15 = v30;
            u64 l16 = 0x811C9DC5;
            for (;;) {
                u32 v31 = (u32)At<u8>((void*)l15, 0x0);
                u32 t23 = (u32)((u32)l14 - 0x1u);
                u32 t24 = (u32)((u32)l16 ^ v31);
                u32 t25 = (u32)(t24 * 0x1000193u);
                if ((u32)l14 != 0x1u) {
                    u64 nl14 = (u64)t23;
                    u64 nl15 = (u64)((u64)l15 + 0x1);
                    u64 nl16 = (u64)t25;
                    l14 = nl14;
                    l15 = nl15;
                    l16 = nl16;
                    continue;
                } else {
                    m40 = t25;
                    break;
                }
            }
            m44 = m40;
        }
        u64 v32 = At<u64>((void*)v18, 0x18);
        u64 v33 = At<u64>((void*)v32, 0x18);
        u64 v34 = At<u64>((void*)v33, 0x8);
        u32 v35 = (u32)At<u16>((void*)v34, 0x0);
        u32 m53;
        if ((u64)v35 == 0) {
            m53 = 0xFFFFFFFF;
        } else {
            u32 m49;
            u64 l17 = m27;
            u64 l18 = (u64)((u64)v33 + 0x10);
            u64 l19 = (u64)((u64)v34 + 0x8);
            u64 l20 = (u64)v35;
            for (;;) {
                u32 v36 = At<u32>((void*)l19, 0x0);
                if (v36 == m44) {
                    u32 v37 = At<u32>((void*)l18, 0x0);
                    m49 = v37;
                    break;
                } else {
                    u64 t26 = (u64)(l20 - 0x1ull);
                    if (l20 != 0x1ull) {
                        u64 nl17 = (u64)v36;
                        u64 nl18 = (u64)((u64)l18 + 0x4);
                        u64 nl19 = (u64)((u64)l19 + 0x4);
                        u64 nl20 = t26;
                        l17 = nl17;
                        l18 = nl18;
                        l19 = nl19;
                        l20 = nl20;
                        continue;
                    } else {
                        m49 = 0xFFFFFFFF;
                        break;
                    }
                }
            }
            m53 = m49;
        }
        u32 m58;
        if ((s32)v25 < (s32)0x1u) {
            m58 = 0x811C9DC5;
        } else {
            u64 v38 = At<u64>((void*)v14, 0x20);
            u32 m55;
            u64 l21 = (u64)v25;
            u64 l22 = 0x811C9DC5;
            u64 l23 = v38;
            for (;;) {
                u32 v39 = (u32)At<u8>((void*)l23, 0x0);
                u32 t27 = (u32)((u32)l21 - 0x1u);
                u32 t28 = (u32)((u32)l22 ^ v39);
                u32 t29 = (u32)(t28 * 0x1000193u);
                if ((u32)l21 != 0x1u) {
                    u64 nl21 = (u64)t27;
                    u64 nl22 = (u64)t29;
                    u64 nl23 = (u64)((u64)l23 + 0x1);
                    l21 = nl21;
                    l22 = nl22;
                    l23 = nl23;
                    continue;
                } else {
                    m55 = t29;
                    break;
                }
            }
            m58 = m55;
        }
        u32 m68;
        if (v35 == 0) {
            m68 = 0xFFFFFFFF;
        } else {
            u32 m64;
            u64 l24 = (u64)((u64)v33 + 0x10);
            u64 l25 = (u64)((u64)v34 + 0x8);
            u64 l26 = (u64)v35;
            for (;;) {
                u32 v40 = At<u32>((void*)l25, 0x0);
                if (v40 == m58) {
                    u32 v41 = At<u32>((void*)l24, 0x0);
                    m64 = v41;
                    break;
                } else {
                    u64 t30 = (u64)(l26 - 0x1ull);
                    if (l26 != 0x1ull) {
                        u64 nl24 = (u64)((u64)l24 + 0x4);
                        u64 nl25 = (u64)((u64)l25 + 0x4);
                        u64 nl26 = t30;
                        l24 = nl24;
                        l25 = nl25;
                        l26 = nl26;
                        continue;
                    } else {
                        m64 = 0xFFFFFFFF;
                        break;
                    }
                }
            }
            m68 = m64;
        }
        u32 v42 = At<u32>((void*)v14, 0x48);
        u32 m72;
        if ((s32)v42 < (s32)0x1u) {
            m72 = 0x811C9DC5;
        } else {
            u64 v43 = At<u64>((void*)v14, 0x38);
            u32 m69;
            u64 l27 = 0x811C9DC5;
            u64 l28 = (u64)v42;
            u64 l29 = v43;
            for (;;) {
                u32 v44 = (u32)At<u8>((void*)l29, 0x0);
                u32 t31 = (u32)((u32)l28 - 0x1u);
                u32 t32 = (u32)((u32)l27 ^ v44);
                u32 t33 = (u32)(t32 * 0x1000193u);
                if ((u32)l28 != 0x1u) {
                    u64 nl27 = (u64)t33;
                    u64 nl28 = (u64)t31;
                    u64 nl29 = (u64)((u64)l29 + 0x1);
                    l27 = nl27;
                    l28 = nl28;
                    l29 = nl29;
                    continue;
                } else {
                    m69 = t33;
                    break;
                }
            }
            m72 = m69;
        }
        u32 m83;
        if (v35 == 0) {
            m83 = 0xFFFFFFFF;
        } else {
            u32 m79;
            u64 l30 = (u64)((u64)v33 + 0x10);
            u64 l31 = (u64)((u64)v34 + 0x8);
            u64 l32 = (u64)v35;
            for (;;) {
                u32 v45 = At<u32>((void*)l31, 0x0);
                if (v45 == m72) {
                    u32 v46 = At<u32>((void*)l30, 0x0);
                    m79 = v46;
                    break;
                } else {
                    u64 t34 = (u64)(l32 - 0x1ull);
                    if (l32 != 0x1ull) {
                        u64 nl30 = (u64)((u64)l30 + 0x4);
                        u64 nl31 = (u64)((u64)l31 + 0x4);
                        u64 nl32 = t34;
                        l30 = nl30;
                        l31 = nl31;
                        l32 = nl32;
                        continue;
                    } else {
                        m79 = 0xFFFFFFFF;
                        break;
                    }
                }
            }
            m83 = m79;
        }
        u32 v47 = At<u32>((void*)v14, 0x60);
        u32 m90;
        if ((s32)v47 < (s32)0x1u) {
            m90 = 0x811C9DC5;
        } else {
            u64 v48 = At<u64>((void*)v14, 0x50);
            u32 m86;
            u64 l33 = (u64)v47;
            u64 l34 = v48;
            u64 l35 = 0x811C9DC5;
            for (;;) {
                u32 v49 = (u32)At<u8>((void*)l34, 0x0);
                u32 t35 = (u32)((u32)l33 - 0x1u);
                u32 t36 = (u32)((u32)l35 ^ v49);
                u32 t37 = (u32)(t36 * 0x1000193u);
                if ((u32)l33 != 0x1u) {
                    u64 nl33 = (u64)t35;
                    u64 nl34 = (u64)((u64)l34 + 0x1);
                    u64 nl35 = (u64)t37;
                    l33 = nl33;
                    l34 = nl34;
                    l35 = nl35;
                    continue;
                } else {
                    m86 = t37;
                    break;
                }
            }
            m90 = m86;
        }
        u32 m98;
        if (v35 == 0) {
            m98 = 0xFFFFFFFF;
            goto tail2;
        }
        {
            u64 l36 = (u64)((u64)v33 + 0x10);
            u64 l37 = (u64)((u64)v34 + 0x8);
            u64 l38 = (u64)v35;
            for (;;) {
                u32 v50 = At<u32>((void*)l37, 0x0);
                if (v50 == m90) {
                    u32 v51 = At<u32>((void*)l36, 0x0);
                    m98 = v51;
                    goto tail2;
                } else {
                    u64 t38 = (u64)(l38 - 0x1ull);
                    if (l38 != 0x1ull) {
                        u64 nl36 = (u64)((u64)l36 + 0x4);
                        u64 nl37 = (u64)((u64)l37 + 0x4);
                        u64 nl38 = t38;
                        l36 = nl36;
                        l37 = nl37;
                        l38 = nl38;
                        continue;
                    } else {
                        At<u32>(loc8, 0x4) = 0xFFFFFFFF;
                        break;
                    }
                }
            }
            goto tail3;
        }
        tail2:;
        {
            At<u32>(loc8, 0x4) = m98;
        }
        tail3:;
        u64 v52 = self->mUnk20;
        u32 r1 = Fn_710121F8C0(a1, v52, (u8*)v14 + 0x78);
        u64 v53 = self->mUnk20;
        At<u32>(loc8, 0x0) = (u32)r1;
        u32 r2 = Fn_710121F8C0(a1, v53, (u8*)v14 + 0x78);
        u64 v54 = self->mUnk20;
        u64 r3 = Fn_7100984CB4(v54, a1);
        f32 m106;
        f32 m105;
        if (r3 == 0) {
            m106 = 0.0f;
            m105 = 0.0f;
        } else {
            u64 v55 = At<u64>((void*)r3, 0x30);
            f32 v56 = At<f32>((void*)v55, 0x40);
            f32 v57 = At<f32>((void*)v55, 0x80);
            m106 = v56;
            m105 = v57;
        }
        u64 v58 = At<u64>((void*)v13, 0x8);
        u64 v59 = self->mUnk30;
        u64 v60 = At<u64>((void*)v58, 0x18);
        f32 v61 = At<f32>((void*)v59, 0x160);
        u64 v62 = At<u64>((void*)v60, 0x18);
        u64 v63 = At<u64>((void*)v62, 0x8);
        u32 v64 = (u32)At<u16>((void*)v63, 0x0);
        u32 m113;
        if ((u64)v64 == 0) {
            m113 = 0xFFFFFFFF;
        } else {
            u32 m110;
            u64 l39 = (u64)((u64)v63 + 0x8);
            u64 l40 = (u64)v64;
            u64 l41 = (u64)((u64)v62 + 0x10);
            for (;;) {
                u32 v65 = At<u32>((void*)l39, 0x0);
                if (v65 == 0xA09012EFu) {
                    u32 v66 = At<u32>((void*)l41, 0x0);
                    m110 = v66;
                    break;
                } else {
                    u64 t39 = (u64)(l40 - 0x1ull);
                    if (l40 != 0x1ull) {
                        u64 nl39 = (u64)((u64)l39 + 0x4);
                        u64 nl40 = t39;
                        u64 nl41 = (u64)((u64)l41 + 0x4);
                        l39 = nl39;
                        l40 = nl40;
                        l41 = nl41;
                        continue;
                    } else {
                        m110 = 0xFFFFFFFF;
                        break;
                    }
                }
            }
            m113 = m110;
        }
        u32 v67 = At<u32>(loc8, 0x0);
        self->mUnk6C = v61;
        self->mUnk14C = m106;
        self->mUnk70 = m23;
        self->mUnk74 = m53;
        self->mUnk78 = m83;
        self->mUnk7C = m113;
        self->mUnk1A0 = 0x0;
        self->mUnk1A8 = 0x0;
        self->mUnk68 = v67;
        f32 v68 = At<f32>((void*)v59, 0x164);
        u64 v69 = At<u64>((void*)v13, 0x8);
        u64 v70 = At<u64>((void*)v69, 0x18);
        u64 v71 = At<u64>((void*)v70, 0x18);
        u64 v72 = At<u64>((void*)v71, 0x8);
        u32 v73 = (u32)At<u16>((void*)v72, 0x0);
        u32 m120;
        u32 m121;
        if ((u64)v73 == 0) {
            u32 v74 = At<u32>(loc8, 0x4);
            m120 = v74;
            m121 = 0xFFFFFFFF;
        } else {
            u32 v75 = At<u32>(loc8, 0x4);
            u32 m117;
            u64 l42 = (u64)v73;
            u64 l43 = (u64)((u64)v71 + 0x10);
            u64 l44 = (u64)((u64)v72 + 0x8);
            for (;;) {
                u32 v76 = At<u32>((void*)l44, 0x0);
                if (v76 == 0x98A68961u) {
                    u32 v77 = At<u32>((void*)l43, 0x0);
                    m117 = v77;
                    break;
                } else {
                    u64 t40 = (u64)(l42 - 0x1ull);
                    if (l42 != 0x1ull) {
                        u64 nl42 = t40;
                        u64 nl43 = (u64)((u64)l43 + 0x4);
                        u64 nl44 = (u64)((u64)l44 + 0x4);
                        l42 = nl42;
                        l43 = nl43;
                        l44 = nl44;
                        continue;
                    } else {
                        m117 = 0xFFFFFFFF;
                        break;
                    }
                }
            }
            m120 = v75;
            m121 = m117;
        }
        self->mUnk1B4 = (u32)r2;
        self->mUnk1B8 = v68;
        self->mUnk298 = m105;
        self->mUnk1BC = m38;
        self->mUnk1C0 = m68;
        self->mUnk1C4 = m120;
        self->mUnk1C8 = m121;
        self->mUnk2EC = 0x0;
        self->mUnk2F4 = 0x0;
    }
    u64 v78 = self->mUnk20;
    u64 v79 = At<u64>((void*)v78, 0xF0);
    u64 v80 = (u64)(s32)At<u32>((void*)v78, 0xE8);
    u64 m159;
    u64 m164;
    if ((u32)v80 == 0) {
        m159 = v79;
        goto tail4;
    }
    {
        u64 t41 = (u64)(v80 << 2);
        u64 l45 = v79;
        u64 l46 = t41;
        for (;;) {
            u32 v81 = At<u32>((void*)l45, 0x0);
            if (v81 == 0x21C57D2Bu) {
                m159 = l45;
                goto tail4;
            } else {
                u64 t42 = (u64)(l46 - 0x4ull);
                if (l46 != 0x4ull) {
                    u64 nl45 = (u64)((u64)l45 + 0x4);
                    u64 nl46 = t42;
                    l45 = nl45;
                    l46 = nl46;
                    continue;
                } else {
                    break;
                }
            }
        }
        m164 = (u64)(u64)G_71013CE3C0;
        goto tail5;
    }
    tail4:;
    {
        u64 t43 = (u64)&((f32*)(v79))[v80];
        u64 m160;
        if ((u8*)m159 == (u8*)t43) {
            m160 = (u64)(u64)G_71013CE3C0;
        } else {
            u64 v82 = At<u64>((void*)v78, 0xB0);
            u64 t44 = (u64)(m159 - v79);
            u64 t45 = (u64)(v82 + t44);
            m160 = t45;
        }
        m164 = m160;
    }
    tail5:;
    u32 v83 = At<u32>((void*)m164, 0x0);
    void* m231;
    void* m224;
    EntityBase* ent1 = FindTypedEntityEven((EntityWorld*)a1, v83, 0x21C57D2Bu);
    if (!ent1) {
        m224 = a1;
    } else {
        void* m217;
        void* m210;
        void* m203;
        u64 v84 = (u64)ent1;
        At<void*>(loc10, 0x0) = self;
        At<void*>(loc10, 0x8) = G_710056B1B0;
        At<u64>(loc10, 0x10) = 0x0;
        At<u64>(loc10, 0x18) = 0x0;
        Fn_7100532828(v84, (loc10 + 0x0));
        u64 r6 = Fn__ZnwmPKcPv(0x40, G_71013B3A56, 0x0);
        At<u32>((void*)r6, 0x18) = 0x0;
        At<void*>((void*)r6, 0x0) = G_71017BE9A0;
        At<u32>((void*)r6, 0x8) = 0x1;
        At<void*>((void*)r6, 0x10) = G_71017BEA00;
        At<u8>((void*)r6, 0x1C) = 0x0;
        At<u32>((void*)r6, 0x20) = 0x0;
        At<void*>((void*)r6, 0x38) = (u8*)r6 + 0x24;
        At<u64>((void*)r6, 0x28) = 0x0;
        At<u64>((void*)r6, 0x30) = 0x0;
        u32 v89 = At<u32>((void*)v84, 0x18);
        At<u32>((void*)r6, 0x18) = 0x1;
        At<u32>((void*)r6, 0x20) = 0x1;
        At<u32>((void*)r6, 0x24) = v89;
        u64 v90 = At<u64>(self, 0x48);
        u64 v91 = (u64)Got_7101822E08;
        u64 m176;
        if (v90 == (u64)((u64)r6 + 0x10)) {
            m176 = r6;
        } else {
            u64 v92 = self->mUnk50;
            u32 m169;
            for (;;) {
                u32 t50 = __atomic_load_n((u32*)((u8*)v92 + 0x8), __ATOMIC_ACQUIRE);
                u32 t51 = (u32)(t50 - 0x1u);
                u32 t52 = t50;
                u32 t53 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v92 + 0x8), &t52, t51, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t53 != 0) {
                    continue;
                } else {
                    m169 = t51;
                    break;
                }
            }
            if ((s32)m169 <= (s32)0x0u) {
                u64 v93 = self->mUnk50;
                u64 v94 = At<u64>((void*)v93, 0x0);
                u64 v95 = At<u64>((void*)v94, 0x8);
                ((void (*)(u64))v95)(v93);
            }
            At<void*>(self, 0x48) = (u8*)r6 + 0x10;
            self->mUnk50 = r6;
            for (;;) {
                u32 t54 = __atomic_load_n((u32*)((u8*)v91 + 0x8), __ATOMIC_ACQUIRE);
                u32 t55 = (u32)(t54 + 0x1u);
                u32 t56 = t54;
                u32 t57 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v91 + 0x8), &t56, t55, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t57 != 0) {
                    continue;
                } else {
                    break;
                }
            }
            m176 = v91;
        }
        u32 m180;
        for (;;) {
            u32 t58 = __atomic_load_n((u32*)((u8*)m176 + 0x8), __ATOMIC_ACQUIRE);
            u32 t59 = (u32)(t58 - 0x1u);
            u32 t60 = t58;
            u32 t61 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)m176 + 0x8), &t60, t59, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t61 != 0) {
                continue;
            } else {
                m180 = t59;
                break;
            }
        }
        if ((s32)m180 <= (s32)0x0u) {
            u64 v96 = At<u64>((void*)m176, 0x0);
            u64 v97 = At<u64>((void*)v96, 0x8);
            ((void (*)(u64))v97)(m176);
        }
        u64 t62 = (u64)(a1) + 0x6F02B8ull;
        u64 v98 = At<u64>((void*)t62, 0x0);
        void* m185;
        if (v98 == 0) {
            goto tail6;
        }
        {
            u32 v99 = At<u32>((void*)v84, 0x140);
            if ((u32)(v99 + 0x1u) == 0) {
                goto tail6;
            }
            u64 t63 = (u64)((u64)v99 & 0x7FFull);
            u64 t64 = (u64)&((u64*)(v98))[t63];
            u64 v100 = At<u64>((void*)t64, 0x10);
            if (v100 == 0) {
                goto tail6;
            }
            u32 v101 = At<u32>((void*)v100, 0x0);
            if (v101 != v99) {
                goto tail6;
            }
            u64 v102 = At<u64>((void*)v100, 0x198);
            u64 v103 = At<u64>((void*)v100, 0x1A0);
            At<u64>(loc10, 0x0) = v102;
            At<u64>(loc10, 0x8) = v103;
            m185 = (u8*)v103 + 0x8;
            goto tail9;
        }
        tail6:;
        {
            At<u64>(loc10, 0x0) = 0x0;
            At<u64>(loc10, 0x8) = v91;
            m185 = (u8*)v91 + 0x8;
        }
        tail9:;
        for (;;) {
            u32 t65 = __atomic_load_n((u32*)((u8*)m185), __ATOMIC_ACQUIRE);
            u32 t66 = (u32)(t65 + 0x1u);
            u32 t67 = t65;
            u32 t68 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)m185), &t67, t66, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t68 != 0) {
                continue;
            } else {
                break;
            }
        }
        Fn_710056B1B4(self, a1, (loc10 + 0x0));
        u64 v104 = At<u64>(loc10, 0x8);
        u32 m190;
        for (;;) {
            u32 t69 = __atomic_load_n((u32*)((u8*)v104 + 0x8), __ATOMIC_ACQUIRE);
            u32 t70 = (u32)(t69 - 0x1u);
            u32 t71 = t69;
            u32 t72 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v104 + 0x8), &t71, t70, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t72 != 0) {
                continue;
            } else {
                m190 = t70;
                break;
            }
        }
        if ((s32)m190 <= (s32)0x0u) {
            u64 v105 = At<u64>(loc10, 0x8);
            u64 v106 = At<u64>((void*)v105, 0x0);
            u64 v107 = At<u64>((void*)v106, 0x8);
            ((void (*)(u64))v107)(v105);
        }
        m203 = a1;
        m210 = m203;
        m217 = m210;
        m224 = m217;
    }
    m231 = m224;
    Fn_71002A4904(self, m231);
    Fn_710013FA18(self, m231);
}
