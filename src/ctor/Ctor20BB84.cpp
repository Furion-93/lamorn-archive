// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Elem10 {
    u8 mData[0x10];
};

struct Floats3f {
 f32 f0, f1, f2;
};

struct Floats4f {
 f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
 return *(T*)((u8*)p + off);
}

extern u8 G_71017BDA10[] __asm__("g_71017BDA10");
extern u8 G_71017BDA38[] __asm__("g_71017BDA38");
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_710182C368[] __asm__("g_710182C368") __attribute__((aligned(8)));
u64 Fn_710020A910(u64, u64, u64) __asm__("Fn_710020A910");
Floats4f Fn_710020C060(void*, u64) __asm__("Fn_710020C060");
Floats4f Fn_710020C1A0(void*, void*, u64, void*, u64, void*) __asm__("Fn_710020C1A0");
Floats4f Fn_710026DFF8(void*, u64) __asm__("Fn_710026DFF8");
Floats3f Fn_710026E1E0(void*, u64, f32, f32, f32, f32) __asm__("Fn_710026E1E0");
Floats3f Fn_71002DF2CC(u64, u64, u64, u64) __asm__("Fn_71002DF2CC");

struct Obj20BB84 {
 u8 mPad0[0x10];
 u64 mUnk10;  // 0x10
 u8 mPad18[0x8];
 u64 mUnk20;  // 0x20
};

Floats3f Fn_710020BB84(Obj20BB84* self, u8* a1, u64 a2, u32 a3, u64 a4, u8* a5, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_710020BB84");

// 0x710020BB84
Floats3f Fn_710020BB84(Obj20BB84* self, u8* a1, u64 a2, u32 a3, u64 a4, u8* a5, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 frame[0x1C0];
    At<u64>(frame, 0x28) = a2;
    At<u8>(frame, 0x1AC) = 0x1;
    At<void*>(frame, 0x188) = G_71017BDA10;
    At<u64>(frame, 0x190) = a4;
    At<void*>(frame, 0x198) = (frame + 0x1A0);
    At<void*>(frame, 0x1A0) = G_71017BDA38;
    u64 t0 = (u64)((u64)a2 & 0xFFFFFFFFull);
    At<u32>(frame, 0x1A8) = (u32)a3;
    At<u8>(frame, 0x1B4) = 0x0;
    At<u32>(frame, 0xE0) = 0x0;
    At<u8>(frame, 0xE4) = 0x0;
    At<u32>(frame, 0xE8) = 0x0;
    At<u64>(frame, 0x170) = 0x0;
    At<u64>(frame, 0x178) = 0x0;
    At<void*>(frame, 0x180) = (frame + 0xEC);
    Floats4f r0 = Fn_710020C1A0(self, a1, t0, (frame + 0x188), a4, (frame + 0xE0));
    At<u32>(a5, 0x0) = 0x0;
    At<u32>(a5, 0x90) = 0x0;
    At<u32>(a5, 0x8) = 0x0;
    u64 v0 = self->mUnk10;
    At<void*>(frame, 0x8) = (u8*)a5 + 0x90;
    At<u64>(frame, 0x10) = (u64)(u64)a1;
    u64 v1 = (u64)(s32)At<u32>((void*)v0, 0x50);
    u64 m140;
    f32 m128;
    f32 m129;
    f32 m130;
    f32 m131;
    if ((u32)v1 == 0) {
        m140 = 0x0;
        m128 = r0.f0;
        m129 = r0.f1;
        m130 = r0.f2;
        m131 = r0.f3;
    } else {
        u64 v2 = At<u64>((void*)v0, 0x58);
        At<void*>(frame, 0x0) = (u8*)a1 + 0x4B0080;
        u64 t1 = (u64)(v2 + (u64)(s64)(s32)(u32)v1 * (u64)(s64)(s32)0x30u);
        At<void*>(frame, 0x30) = (u8*)a1 + 0x38;
        At<void*>(frame, 0x18) = (u8*)a1 + 0x90060;
        At<u64>(frame, 0x20) = t1;
        u64 m124;
        u64 l0 = 0x0;
        u64 l1 = v2;
        for (;;) {
            u32 v3 = At<u32>((void*)l1, 0x0);
            u64 v4 = At<u64>(frame, 0x28);
            u64 m113;
            if (v3 != (u32)v4) {
                m113 = l0;
            } else {
                u32 v5 = At<u32>((void*)l1, 0x14);
                u64 m44;
                u32 m46;
                u64 m45;
                u64 m53;
                u64 m58;
                u64 m57;
                u64 m54;
                u64 m56;
                u64 m55;
                u64 m102;
                if (!((u32)(v5 + 0x1u) == 0)) {
                    u64 v33 = At<u64>(frame, 0x18);  // cold
                    u64 v34 = At<u64>((void*)v33, 0x0);  // cold
                    m44 = v34;  // cold
                    m46 = v5;  // cold
                    m45 = v34;  // cold
                    goto tail0;  // cold
                }
                {
                    u64 v6 = At<u64>((void*)l1, 0x4);
                    u64 m9;
                    u64 m10;
                    u64 m33;
                    u64 m38;
                    u64 m39;
                    if (v6 == 0) {
                        u64 v7 = At<u64>((void*)l1, 0xC);  // cold
                        if (v7 != 0) {  // cold
                            goto tail2;  // cold
                        } else {
                            goto tail4;  // warm 1
                        }
                    } else {
                        goto tail2;
                    }
                    tail2:;
                    {
                        u64 v8 = At<u64>(frame, 0x0);
                        u64 t2 = (u64)(s32)(u32)v6;
                        u64 v9 = (u64)(s32)At<u32>((void*)v8, 0x0);
                        u64 t3 = (u64)((u64)((u64)v9 - 0x1) == 0 ? 0 : t2 / (u64)((u64)v9 - 0x1));
                        u64 t4 = (u64)(t2 - t3 * (u64)((u64)v9 - 0x1));
                        u64 v10 = At<u64>(frame, 0x10);
                        u64 t5 = (u64)(v10 + (t4 << 3));
                        u64 t6 = (u64)(t5 + 0x4B0088ull);
                        u64 v11 = At<u64>((void*)t6, 0x0);
                        u64 v12 = At<u64>((void*)t6, 0x8);
                        if (v12 == v11) {
                            goto tail4;
                        }
                        u64 m5;
                        u64 l2 = v11;
                        for (;;) {
                            u64 v13 = At<u64>((void*)l2, 0x10);
                            if (v6 == v13) {
                                u64 v14 = At<u64>((void*)l1, 0xC);
                                u64 v15 = At<u64>((void*)l2, 0x18);
                                if (v14 == v15) {
                                    u64 v16 = At<u64>(frame, 0x18);  // warm 1
                                    u64 v17 = At<u64>((void*)v16, 0x0);  // warm 1
                                    if (l2 == v17) {  // warm 1
                                        m33 = l2;  // warm 1
                                        goto tail5;  // warm 1
                                    } else {
                                        u64 m2;  // warm 1
                                        u64 l3 = l2;  // warm 1
                                        for (;;) {  // warm 1
                                            u64 v18 = At<u64>((void*)l3, 0x10);  // warm 1
                                            if (v18 != v6) {  // warm 1
                                                m2 = l3;  // warm 1
                                                break;
                                            } else {
                                                u64 v19 = At<u64>((void*)l3, 0x18);  // warm 1
                                                if (v19 != v14) {  // warm 1
                                                    m2 = l3;  // warm 1
                                                    break;
                                                } else {
                                                    u64 v20 = At<u64>((void*)l3, 0x8);  // warm 1
                                                    if (v20 != v17) {  // warm 1
                                                        l3 = v20;  // warm 1
                                                        continue;
                                                    } else {
                                                        m2 = v17;  // warm 1
                                                        break;
                                                    }
                                                }
                                            }
                                        }
                                        m5 = m2;  // warm 1
                                        break;
                                    }
                                } else {
                                    m9 = l2;
                                    m10 = v12;
                                    goto tail3;
                                }
                            } else {
                                m9 = l2;
                                m10 = v12;
                                goto tail3;
                            }
                        }
                        m38 = l2;
                        m39 = m5;
                        goto tail7;
                    }
                    tail3:;
                    {
                        u64 v21 = At<u64>((void*)m9, 0x8);
                        u64 m24;
                        u64 m25;
                        if (!(v21 != m10)) {
                            goto tail10;
                        }
                        {
                            u64 m17;
                            u64 l4 = v21;
                            for (;;) {
                                u64 v22 = At<u64>((void*)l4, 0x10);
                                if (v6 == v22) {
                                    u64 v23 = At<u64>((void*)l1, 0xC);
                                    u64 v24 = At<u64>((void*)l4, 0x18);
                                    if (v23 == v24) {
                                        u64 v25 = At<u64>(frame, 0x18);  // warm 1
                                        u64 v26 = At<u64>((void*)v25, 0x0);  // warm 1
                                        if (l4 == v26) {  // warm 1
                                            m33 = l4;  // warm 1
                                            goto tail5;  // warm 1
                                        } else {
                                            u64 m12;  // warm 1
                                            u64 l5 = l4;  // warm 1
                                            for (;;) {  // warm 1
                                                u64 v27 = At<u64>((void*)l5, 0x10);  // warm 1
                                                if (v27 != v6) {  // warm 1
                                                    m12 = l5;  // warm 1
                                                    break;
                                                } else {
                                                    u64 v28 = At<u64>((void*)l5, 0x18);  // warm 1
                                                    if (v28 != v23) {  // warm 1
                                                        m12 = l5;  // warm 1
                                                        break;
                                                    } else {
                                                        u64 v29 = At<u64>((void*)l5, 0x8);  // warm 1
                                                        if (v29 != v26) {  // warm 1
                                                            l5 = v29;  // warm 1
                                                            continue;
                                                        } else {
                                                            m12 = v26;  // warm 1
                                                            break;
                                                        }
                                                    }
                                                }
                                            }
                                            m17 = m12;  // warm 1
                                            break;
                                        }
                                    } else {
                                        goto tail11;
                                    }
                                } else {
                                    goto tail11;
                                }
                                tail11:;
                                {
                                    u64 v30 = At<u64>((void*)l4, 0x8);
                                    if (v30 != m10) {
                                        l4 = v30;
                                        continue;
                                    } else {
                                        goto tail10;
                                    }
                                }
                            }
                            m24 = l4;
                            m25 = m17;
                            goto tail13;
                        }
                        tail10:;
                        {
                            goto tail4;
                        }
                        tail13:;
                        m38 = m24;
                        m39 = m25;
                        goto tail7;
                    }
                    tail4:;
                    {
                        u64 v31 = At<u64>(frame, 0x18);
                        u64 v32 = At<u64>((void*)v31, 0x0);
                        m33 = v32;
                        goto tail5;
                    }
                    tail5:;
                    {
                        m38 = m33;
                        m39 = m33;
                        goto tail7;
                    }
                    tail7:;
                    if (!(m38 == m39)) {
                        m44 = m38;
                        m46 = 0xFFFFFFFF;
                        m45 = m39;
                        goto tail0;
                    }
                    m102 = l0;
                    goto tail14;
                }
                tail0:;
                {
                    u64 l6 = m44;
                    u64 l7 = (u64)m46;
                    u64 l8 = l0;
                    for (;;) {
                        u64 m49;
                        u64 m52;
                        u64 m50;
                        u64 m51;
                        if (l6 != m45) {
                            u32 v35 = At<u32>((void*)l6, 0x20);
                            u64 v36 = At<u64>((void*)l6, 0x8);
                            m49 = (u64)v35;
                            m52 = l7;
                            m50 = v36;
                            m51 = l7;
                        } else {
                            m49 = l7;
                            m52 = 0xFFFFFFFF;
                            m50 = m45;
                            m51 = 0xFFFFFFFF;
                        }
                        m53 = m49;
                        m58 = m52;
                        m57 = l8;
                        m54 = m50;
                        m56 = m51;
                        m55 = m45;
                        goto tail1;
                    }
                }
                tail1:;
                {
                    u64 v37 = self->mUnk20;
                    u64 v38 = At<u64>(frame, 0x30);
                    u64 r1 = Fn_710020A910(v38, v37, m53);
                    u32 t7 = (u32)((u32)r1 & 0x1u);
                    u32 t8 = (u32)((u32)m57 + t7);
                    u64 m65;
                    u64 m68;
                    u64 m63;
                    u32 m67;
                    u32 m92;
                    if (m58 != 0xFFFFFFFFull) {
                        u64 l9 = m54;
                        u64 l10 = m56;
                        u64 l11 = (u64)t8;
                        for (;;) {
                            u64 m59;
                            u64 m62;
                            u64 m60;
                            u64 m61;
                            if (l9 != m55) {
                                u32 v39 = At<u32>((void*)l9, 0x20);
                                u64 v40 = At<u64>((void*)l9, 0x8);
                                m59 = (u64)v39;
                                m62 = l10;
                                m60 = v40;
                                m61 = l10;
                            } else {
                                m59 = l10;
                                m62 = 0xFFFFFFFF;
                                m60 = m55;
                                m61 = 0xFFFFFFFF;
                            }
                            u64 v41 = self->mUnk20;
                            u64 v42 = At<u64>(frame, 0x30);
                            u64 r2 = Fn_710020A910(v42, v41, m59);
                            u32 t9 = (u32)((u32)r2 & 0x1u);
                            u32 t10 = (u32)((u32)l11 + t9);
                            if (m62 != 0xFFFFFFFFull) {
                                u64 nl9 = m60;
                                u64 nl10 = m61;
                                u64 nl11 = (u64)t10;
                                l9 = nl9;
                                l10 = nl10;
                                l11 = nl11;
                                continue;
                            } else {
                                m65 = m60;
                                m68 = m62;
                                m63 = r2;
                                m67 = t10;
                                goto tail15;
                            }
                        }
                    } else {
                        m65 = m54;
                        m68 = m58;
                        m63 = r1;
                        m67 = t8;
                        goto tail15;
                    }
                    tail15:;
                    {
                        u32 m85;
                        if (m65 != m55) {
                            u32 m78;
                            u64 l12 = m63;
                            u64 l13 = m65;
                            u64 l14 = m68;
                            u64 l15 = (u64)m67;
                            for (;;) {
                                u64 m70;
                                u64 m73;
                                u64 m71;
                                u64 m72;
                                if (l13 != m55) {
                                    u32 v43 = At<u32>((void*)l13, 0x20);
                                    u64 v44 = At<u64>((void*)l13, 0x8);
                                    m70 = (u64)v43;
                                    m73 = l14;
                                    m71 = v44;
                                    m72 = l14;
                                } else {
                                    m70 = l14;
                                    m73 = 0xFFFFFFFF;
                                    m71 = m55;
                                    m72 = 0xFFFFFFFF;
                                }
                                u64 v45 = self->mUnk20;
                                u64 v46 = At<u64>(frame, 0x30);
                                u64 r3 = Fn_710020A910(v46, v45, m70);
                                u32 t11 = (u32)((u32)r3 & 0x1u);
                                u32 t12 = (u32)((u32)l15 + t11);
                                if (m73 != 0xFFFFFFFFull) {
                                    u64 nl12 = r3;
                                    u64 nl13 = m71;
                                    u64 nl14 = m72;
                                    u64 nl15 = (u64)t12;
                                    l12 = nl12;
                                    l13 = nl13;
                                    l14 = nl14;
                                    l15 = nl15;
                                    continue;
                                } else {
                                    if (m71 != m55) {
                                        u64 nl12 = r3;
                                        u64 nl13 = m71;
                                        u64 nl14 = m73;
                                        u64 nl15 = (u64)t12;
                                        l12 = nl12;
                                        l13 = nl13;
                                        l14 = nl14;
                                        l15 = nl15;
                                        continue;
                                    } else {
                                        m78 = t12;
                                        break;
                                    }
                                }
                            }
                            m85 = m78;
                        } else {
                            m85 = m67;
                        }
                        m92 = m85;
                    }
                    m102 = (u64)m92;
                    goto tail14;
                }
                tail14:;
                m113 = m102;
            }
            u64 v47 = At<u64>(frame, 0x20);
            if ((u64)((u64)l1 + 0x30) != v47) {
                u64 nl0 = m113;
                u64 nl1 = (u64)((u64)l1 + 0x30);
                l0 = nl0;
                l1 = nl1;
                continue;
            } else {
                m124 = m113;
                break;
            }
        }
        m140 = m124;
        m128 = JUNK_S(0);
        m129 = JUNK_S(1);
        m130 = JUNK_S(2);
        m131 = JUNK_S(3);
    }
    Floats3f r4 = Fn_710026E1E0(a5, (u64)(u32)m140, m128, m129, m130, m131);
    u64 xj4_0 = JUNK_X(0);
    At<u32>(frame, 0x38) = 0x0;
    u64 v48 = (u64)(s32)At<u32>(frame, 0xE0);
    At<u8>(frame, 0x3C) = 0x0;
    At<u32>(frame, 0x40) = 0x0;
    At<void*>(frame, 0xD8) = (frame + 0x44);
    At<u64>(frame, 0xC8) = 0x0;
    At<u64>(frame, 0xD0) = 0x0;
    f32 m312;
    f32 m313;
    f32 m314;
    u64 m316;
    if ((u32)v48 == 0) {
        m312 = r4.f0;
        m313 = r4.f1;
        m314 = r4.f2;
        m316 = xj4_0;
    } else {
        u64 v49 = At<u64>(frame, 0x180);
        u64 t13 = (u64)(v49 + (v48 << 2));
        u64 v50 = At<u64>(frame, 0x10);
        f32 m282;
        f32 m283;
        f32 m284;
        u64 m286;
        u64 l16 = v49;
        for (;;) {
            u32 v51 = At<u32>((void*)l16, 0x0);
            f32 m270;
            f32 m271;
            f32 m272;
            u64 m274;
            f32 m258;
            f32 m259;
            f32 m260;
            u64 m262;
            EntityBase* ent0 = FindLiveEntityRare((EntityWorld*)v50, v51);
            if (!ent0) {
                m258 = JUNK_S(0);
                m259 = JUNK_S(1);
                m260 = JUNK_S(2);
                m262 = JUNK_X(0);
            } else {
                f32 m246;
                f32 m247;
                f32 m248;
                u64 m250;
                f32 m234;
                f32 m235;
                f32 m236;
                u64 m238;
                u64 v52 = (u64)ent0;
                u64 v55 = At<u64>((void*)v52, 0x20);
                f32 m222;
                f32 m223;
                f32 m224;
                u64 m226;
                if (v55 == 0) {
                    m222 = JUNK_S(0);
                    m223 = JUNK_S(1);
                    m224 = JUNK_S(2);
                    m226 = JUNK_X(0);
                } else {
                    u64 v56 = (u64)(s32)At<u32>((void*)v55, 0xC8);
                    At<u32>(frame, 0x38) = 0x0;
                    At<u32>(frame, 0x40) = 0x0;
                    At<u32>(frame, 0xC8) = 0x0;
                    f32 m183;
                    f32 m184;
                    f32 m185;
                    f32 m186;
                    if ((u32)v56 == 0) {
                        m183 = JUNK_S(0);
                        m184 = JUNK_S(1);
                        m185 = JUNK_S(2);
                        m186 = JUNK_S(3);
                    } else {
                        u64 v57 = At<u64>((void*)v55, 0xD0);
                        u64 t18 = (u64)(v56 << 2);
                        u64 m145;
                        u64 l17 = 0x0;
                        u8* l18 = (u8*)(v57);
                        u8* e19 = (u8*)((u64)(l18 + (t18)));
                        for (;;) {
                            u32 v58 = At<u32>(l18, 0x0);
                            u64 t19 = (u64)((v58 == (u32)a3) ? l17 + 1 : l17);
                            u8* nl18 = l18 + 0x4;
                            if (nl18 != e19) {
                                u64 nl17 = t19;
                                l17 = nl17;
                                l18 = nl18;
                                continue;
                            } else {
                                m145 = t19;
                                break;
                            }
                        }
                        f32 m172;
                        f32 m173;
                        f32 m174;
                        f32 m175;
                        if (m145 != 0) {
                            Floats4f r5 = ((Floats4f (*)(void*, u64))Fn_710026E1E0)((frame + 0x38), m145);
                            u64 v59 = (u64)(s32)At<u32>((void*)v55, 0xA8);
                            f32 m163;
                            f32 m164;
                            f32 m165;
                            f32 m166;
                            if ((u32)v59 == 0) {
                                m163 = r5.f0;
                                m164 = r5.f1;
                                m165 = r5.f2;
                                m166 = r5.f3;
                            } else {
                                f32 m155;
                                f32 m156;
                                f32 m157;
                                f32 m158;
                                u64 l20 = v59;
                                u64 l21 = 0x0;
                                for (;;) {
                                    u64 v60 = At<u64>((void*)v55, 0xD0);
                                    u64 t21 = (u64)((u8*)v60) + l21;
                                    u32 v61 = At<u32>((void*)t21, 0x0);
                                    f32 m148;
                                    f32 m149;
                                    f32 m150;
                                    f32 m151;
                                    if (v61 == (u32)a3) {
                                        u64 v62 = At<u64>((void*)v55, 0xB0);
                                        u64 t22 = (u64)(v62 + l21);
                                        Floats4f r6 = Fn_710026DFF8((frame + 0x38), t22);
                                        m148 = r6.f0;
                                        m149 = r6.f1;
                                        m150 = r6.f2;
                                        m151 = r6.f3;
                                    } else {
                                        m148 = JUNK_S(0);
                                        m149 = JUNK_S(1);
                                        m150 = JUNK_S(2);
                                        m151 = JUNK_S(3);
                                    }
                                    u64 t23 = (u64)(l20 - 0x1ull);
                                    if (l20 != 0x1ull) {
                                        u64 nl20 = t23;
                                        u64 nl21 = (u64)((u64)l21 + 0x4);
                                        l20 = nl20;
                                        l21 = nl21;
                                        continue;
                                    } else {
                                        m155 = m148;
                                        m156 = m149;
                                        m157 = m150;
                                        m158 = m151;
                                        break;
                                    }
                                }
                                m163 = m155;
                                m164 = m156;
                                m165 = m157;
                                m166 = m158;
                            }
                            m172 = m163;
                            m173 = m164;
                            m174 = m165;
                            m175 = m166;
                        } else {
                            m172 = JUNK_S(0);
                            m173 = JUNK_S(1);
                            m174 = JUNK_S(2);
                            m175 = JUNK_S(3);
                        }
                        m183 = m172;
                        m184 = m173;
                        m185 = m174;
                        m186 = m175;
                    }
                    u64 v63 = (u64)(s32)At<u32>(frame, 0x38);
                    u64 v64 = (u64)(s32)At<u32>(a5, 0x0);
                    u64 t24 = (u64)(v64 + v63);
                    Floats4f r7 = ((Floats4f (*)(void*, u64))Fn_710026E1E0)(a5, t24);
                    u64 v65 = (u64)(s32)At<u32>(a5, 0x0);
                    u64 v66 = (u64)(s32)At<u32>(frame, 0x38);
                    u64 t25 = (u64)(v66 + v65);
                    u64 v67 = At<u64>(frame, 0xD8);
                    At<u32>(a5, 0x0) = (u32)t25;
                    Floats4f r8 = Fn_710020C060(a5, t25);
                    u64 xj8_0 = JUNK_X(0);
                    u32 v68 = (u32)At<u8>(a5, 0x4);
                    f32 m212;
                    f32 m213;
                    f32 m214;
                    u64 m216;
                    if (v68 != 0) {
                        u64 v69 = At<u64>(a5, 0x98);  // warm 1
                        u64 v70 = At<u64>(frame, 0x8);  // warm 1
                        u64 t26 = (u64)(v69 + (v65 << 2));  // warm 1
                        Floats3f r9 = Fn_71002DF2CC(v70, t26, v66, v67);  // warm 1
                        u64 xj9_0 = JUNK_X(0);  // warm 1
                        u64 v71 = At<u64>(a5, 0x98);  // warm 1
                        At<u64>(a5, 0xA0) = v71;  // warm 1
                        m212 = r9.f0;  // warm 1
                        m213 = r9.f1;  // warm 1
                        m214 = r9.f2;  // warm 1
                        m216 = xj9_0;  // warm 1
                    } else {
                        if (!((((u32)v65 >> 31) & 1) != 0)) {
                            if (!((u32)v66 == 0)) {
                                u32 v72 = At<u32>(a5, 0x8);
                                if (!((s32)(u32)v65 > (s32)v72)) {
                                    u64 t27 = (u64)(s32)v72;
                                    if ((u32)v65 != (u32)t27) {
                                        u64 t28 = (u64)(v65 << 2);  // warm 1
                                        u64 t29 = (u64)(t28 - (t27 << 2));  // warm 1
                                        u64 t30 = (u64)((u64)((u64)a5 + 0x8) + (t27 << 2));  // warm 1
                                        u64 l22 = t29;  // warm 1
                                        u64 l23 = t30;  // warm 1
                                        for (;;) {  // warm 1
                                            u32 v73 = At<u32>((void*)l23, 0x0);  // warm 1
                                            u64 t31 = (u64)((u8*)l23) + (v66 << 2);  // warm 1
                                            At<u32>((void*)t31, 0x0) = v73;  // warm 1
                                            if ((u64)((u64)l22 + 0x4) == 0) {  // warm 1
                                                break;
                                            } else {
                                                u64 nl22 = (u64)((u64)l22 + 0x4);  // warm 1
                                                u64 nl23 = (u64)((u64)l23 - 0x4);  // warm 1
                                                l22 = nl22;  // warm 1
                                                l23 = nl23;  // warm 1
                                                continue;
                                            }
                                        }
                                    }
                                    u64 t32 = (u64)((u64)((u64)a5 + 0xC) + (v65 << 2));
                                    u64 t33 = (u64)(v66 << 2);
                                    u64 l24 = v67;
                                    u8* l25 = (u8*)(t32);
                                    u8* e26 = (u8*)((u64)(l25 + (t33)));
                                    for (;;) {
                                        u32 v74 = At<u32>((void*)l24, 0x0);
                                        At<u32>(l25, 0x0) = v74;
                                        u8* nl25 = l25 + 0x4;
                                        if (nl25 != e26) {
                                            u64 nl24 = (u64)((u64)l24 + 0x4);
                                            l24 = nl24;
                                            l25 = nl25;
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                    u32 v75 = At<u32>(a5, 0x8);
                                    u32 t35 = (u32)(v75 + (u32)v66);
                                    At<u32>(a5, 0x8) = t35;
                                }
                            }
                        }
                        m212 = r8.f0;
                        m213 = r8.f1;
                        m214 = r8.f2;
                        m216 = xj8_0;
                    }
                    m222 = m212;
                    m223 = m213;
                    m224 = m214;
                    m226 = m216;
                }
                m234 = m222;
                m235 = m223;
                m236 = m224;
                m238 = m226;
                m246 = m234;
                m247 = m235;
                m248 = m236;
                m250 = m238;
                m258 = m246;
                m259 = m247;
                m260 = m248;
                m262 = m250;
            }
            m270 = m258;
            m271 = m259;
            m272 = m260;
            m274 = m262;
            if ((u64)((u64)l16 + 0x4) != t13) {
                l16 = (u64)((u64)l16 + 0x4);
                continue;
            } else {
                m282 = m270;
                m283 = m271;
                m284 = m272;
                m286 = m274;
                break;
            }
        }
        u64 v76 = At<u64>(frame, 0xD0);
        f32 m303;
        f32 m304;
        f32 m305;
        u64 m307;
        if (v76 != 0) {
            u64 v77 = At<u64>(G_710182C348, 0x10);  // warm 1
            u64 v78 = At<u64>(G_710182C348, 0);  // warm 1
            u64 t36 = (u64)(v76 - v78);  // warm 1
            u64 t37 = (u64)(t36 >> 17);  // warm 1
            u64 t38 = (u64)(t37 & 0x7FFFFFFFFFF8ull);  // warm 1
            u64 t39 = (u64)((u8*)v77) + t38;  // warm 1
            u64 v79 = At<u64>((void*)t39, 0x0);  // warm 1
            u64 v80 = At<u64>(G_710182C368, 0);  // warm 1
            u64 t40 = (u64)((v79 == 0x0ull) ? v80 : v79);  // warm 1
            f32 m294;  // warm 1
            f32 m295;  // warm 1
            f32 m296;  // warm 1
            u64 m298;  // warm 1
            if (t40 == 0) {  // warm 1
                m294 = m282;  // warm 1
                m295 = m283;  // warm 1
                m296 = m284;  // warm 1
                m298 = t40;  // warm 1
            } else {
                u64 v81 = At<u64>((void*)t40, 0x0);  // warm 1
                u64 v82 = At<u64>((void*)v81, 0x30);  // warm 1
                Floats3f r10 = ((Floats3f (*)(u64, u64))v82)(t40, v76);  // warm 1
                u64 xj10_0 = JUNK_X(0);  // warm 1
                m294 = r10.f0;  // warm 1
                m295 = r10.f1;  // warm 1
                m296 = r10.f2;  // warm 1
                m298 = xj10_0;  // warm 1
            }
            m303 = m294;  // warm 1
            m304 = m295;  // warm 1
            m305 = m296;  // warm 1
            m307 = m298;  // warm 1
        } else {
            m303 = m282;
            m304 = m283;
            m305 = m284;
            m307 = m286;
        }
        m312 = m303;
        m313 = m304;
        m314 = m305;
        m316 = m307;
    }
    u64 v83 = At<u64>(frame, 0x178);
    f32 m338;
    f32 m339;
    f32 m340;
    u64 m342;
    if (v83 != 0) {
        u64 v84 = At<u64>(G_710182C348, 0x10);  // warm 1
        u64 v85 = At<u64>(G_710182C348, 0);  // warm 1
        u64 t41 = (u64)(v83 - v85);  // warm 1
        u64 t42 = (u64)(t41 >> 17);  // warm 1
        u64 t43 = (u64)(t42 & 0x7FFFFFFFFFF8ull);  // warm 1
        u64 t44 = (u64)((u8*)v84) + t43;  // warm 1
        u64 v86 = At<u64>((void*)t44, 0x0);  // warm 1
        u64 v87 = At<u64>(G_710182C368, 0);  // warm 1
        u64 t45 = (u64)((v86 == 0x0ull) ? v87 : v86);  // warm 1
        f32 m329;  // warm 1
        f32 m330;  // warm 1
        f32 m331;  // warm 1
        u64 m333;  // warm 1
        if (t45 == 0) {  // warm 1
            m329 = m312;  // warm 1
            m330 = m313;  // warm 1
            m331 = m314;  // warm 1
            m333 = t45;  // warm 1
        } else {
            u64 v88 = At<u64>((void*)t45, 0x0);  // warm 1
            u64 v89 = At<u64>((void*)v88, 0x30);  // warm 1
            Floats3f r11 = ((Floats3f (*)(u64, u64))v89)(t45, v83);  // warm 1
            u64 xj11_0 = JUNK_X(0);  // warm 1
            m329 = r11.f0;  // warm 1
            m330 = r11.f1;  // warm 1
            m331 = r11.f2;  // warm 1
            m333 = xj11_0;  // warm 1
        }
        m338 = m329;  // warm 1
        m339 = m330;  // warm 1
        m340 = m331;  // warm 1
        m342 = m333;  // warm 1
    } else {
        m338 = m312;
        m339 = m313;
        m340 = m314;
        m342 = m316;
    }
    return {m338, m339, m340};
}
