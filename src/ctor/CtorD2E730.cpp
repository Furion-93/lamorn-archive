// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
// Status M: equiv --real --no-step-in --native 0x7100F44F30,0x710122CFE4,0x7100F419FC (tools/synth/InitD2E730.py,
// 15 states, real GetTypeId functions run natively) 0 different, 97 % / 98 %; only notes on leftover float
// registers at the +0x88 entity's vcall (the original passes its unchanged inputs). Break tests (list count
// +1 -> +2, the +0x94 entity's type id) caught.
#include "types.h"
#include "game/EntityLookup.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Elem10 {
    u8 mData[0x10];
};

struct Pair2 {
    u64 x, y;
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710088A6B8[] __asm__("g_710088A6B8");
extern u8 G_7100D2EBD4[] __asm__("g_7100D2EBD4");
extern u8 G_710136B8EC[] __asm__("g_710136B8EC");
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_71017C1878[] __asm__("g_71017C1878");
Pair2 Fn_71003AFF20(u64, void*, f32, f32, f32, f32) __asm__("Fn_71003AFF20") NOCAPTURE;
void Fn_71005FE218(u64, void*, u64, f32, f32, f32, f32) __asm__("Fn_71005FE218") NOCAPTURE;
u64 Fn_71006BAB18(void*, void*, u64) __asm__("Fn_71006BAB18");
u64 Fn_SharedEntry30Vector_Erase(void*, u64, void*) __asm__("_ZN19SharedEntry30Vector5EraseEP13SharedEntry30S1_");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct ObjD2E730 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x8];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x58];
    u64 mUnk80;  // 0x80
    u32 mUnk88;  // 0x88
    u32 mUnk8C;  // 0x8C
    u32 mUnk90;  // 0x90
    u32 mUnk94;  // 0x94
};

u64 InitD2E730(ObjD2E730* self, u8* a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x7100D2E730
u64 InitD2E730(ObjD2E730* self, u8* a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 frame[0x20];
    u64 v0 = self->mUnk10;
    u32 v1 = At<u32>((void*)v0, 0x50);
    f32 m14;
    f32 m15;
    f32 m16;
    f32 m17;
    f32 m18;
    f32 m19;
    f32 m20;
    f32 m21;
    u64 m23;
    if (v1 != 0) {
        u64 v2 = At<u64>((void*)v0, 0x58);  // cold
        f32 m7;  // cold
        u64 m9;  // cold
        f32 l0 = f0;  // cold
        u64 l1 = (u64)(u64)self;  // cold
        u64 l2 = v2;  // cold
        u64 l3 = 0x0;  // cold
        u64 l4 = (u64)v1;  // cold
        u64 l5 = v2;  // cold
        for (;;) {  // cold
            u32 v3 = (u32)At<u8>((void*)l2, 0x28);  // cold
            u64 m5;  // cold
            u64 m6;  // cold
            u64 m2;  // cold
            f32 m0;  // cold
            u64 m1;  // cold
            u64 m4;  // cold
            if (((v3 >> 1) & 1) == 0) {  // cold
                u64 r0 = Fn_SharedEntry30Vector_Erase((u8*)v0 + 0x40, l2, (u8*)l2 + 0x30);  // cold
                u64 v4 = At<u64>((void*)v0, 0x58);  // cold
                u32 v5 = At<u32>((void*)v0, 0x50);  // cold
                m5 = (u64)v5;  // cold
                m6 = v4;  // cold
                m2 = r0;  // cold
                m0 = 0.0f;  // cold
                m1 = r0;  // cold
                m4 = 0x0;  // cold
            } else {  // cold
                m5 = l4;  // cold
                m6 = l5;  // cold
                m2 = (u64)((u64)l2 + 0x30);  // cold
                m0 = l0;  // cold
                m1 = l1;  // cold
                m4 = l3;  // cold
            }
            u64 t0 = (u64)(m6 + (u64)(s64)(s32)(u32)m5 * (u64)(s64)(s32)0x30u);  // cold
            if (m2 == t0) {  // cold
                m7 = m0;  // cold
                m9 = m2;  // cold
                break;  // cold
            } else {  // cold
                f32 nl0 = m0;  // cold
                u64 nl1 = m1;  // cold
                u64 nl2 = m2;  // cold
                u64 nl3 = m4;  // cold
                u64 nl4 = m5;  // cold
                u64 nl5 = m6;  // cold
                l0 = nl0;  // cold
                l1 = nl1;  // cold
                l2 = nl2;  // cold
                l3 = nl3;  // cold
                l4 = nl4;  // cold
                l5 = nl5;  // cold
                continue;  // cold
            }
        }
        m14 = m7;  // cold
        m15 = 0.0f;  // cold
        m16 = 0.0f;  // cold
        m17 = 0.0f;  // cold
        m18 = 0.0f;  // cold
        m19 = 0.0f;  // cold
        m20 = 0.0f;  // cold
        m21 = 0.0f;  // cold
        m23 = m9;  // cold
    } else {
        m14 = f0;
        m15 = f1;
        m16 = f2;
        m17 = f3;
        m18 = f4;
        m19 = f5;
        m20 = f6;
        m21 = f7;
        m23 = (u64)(u64)a1;
    }
    u64 v6 = self->mUnk20;
    u64 v7 = At<u64>((void*)v6, 0xF0);
    u64 v8 = (u64)(s32)At<u32>((void*)v6, 0xE8);
    u64 m39;
    u64 m47;
    if ((u32)v8 == 0) {
        m39 = v7;
        goto tail0;
    }
    {
        u64 t1 = (u64)(v8 << 2);
        u64 l6 = v7;
        u64 l7 = t1;
        for (;;) {
            u32 v9 = At<u32>((void*)l6, 0x0);
            if (v9 == 0xBCA078F7u) {
                m39 = l6;
                goto tail0;
            } else {
                u64 t2 = (u64)(l7 - 0x4ull);
                if (l7 != 0x4ull) {
                    u64 nl6 = (u64)((u64)l6 + 0x4);
                    u64 nl7 = t2;
                    l6 = nl6;
                    l7 = nl7;
                    continue;
                } else {
                    break;
                }
            }
        }
        m47 = (u64)(u64)G_71013CE3C0;
        goto tail1;
    }
    tail0:;
    {
        u64 t3 = (u64)(v7 + (v8 << 2));
        u64 m44;
        if (m39 == t3) {
            m44 = (u64)(u64)G_71013CE3C0;  // cold
        } else {
            u64 v10 = At<u64>((void*)v6, 0xB0);
            u64 t4 = (u64)(m39 - v7);
            u64 t5 = (u64)(v10 + t4);
            m44 = t5;
        }
        m47 = m44;
    }
    tail1:;
    u32 v11 = At<u32>((void*)m47, 0x0);
    self->mUnk88 = v11;
    u64 v12 = At<u64>((void*)v6, 0xF0);
    u64 v13 = (u64)(s32)At<u32>((void*)v6, 0xE8);
    u64 m56;
    u64 m65;
    if ((u32)v13 == 0) {
        m56 = v12;
        goto tail2;
    }
    {
        u64 t6 = (u64)(v13 << 2);
        u64 l8 = v12;
        u64 l9 = t6;
        for (;;) {
            u32 v14 = At<u32>((void*)l8, 0x0);
            if (v14 == 0x4A8D8E14u) {
                m56 = l8;
                goto tail2;
            } else {
                u64 t7 = (u64)(l9 - 0x4ull);
                if (l9 != 0x4ull) {
                    u64 nl8 = (u64)((u64)l8 + 0x4);
                    u64 nl9 = t7;
                    l8 = nl8;
                    l9 = nl9;
                    continue;
                } else {
                    break;
                }
            }
        }
        m65 = (u64)(u64)G_71013CE3C0;
        goto tail3;
    }
    tail2:;
    {
        u64 t8 = (u64)&((f32*)(v12))[v13];
        u64 m62;
        if (m56 == t8) {
            m62 = (u64)(u64)G_71013CE3C0;  // cold
        } else {
            u64 v15 = At<u64>((void*)v6, 0xB0);
            u64 t9 = (u64)(m56 - v12);
            u64 t10 = (u64)(v15 + t9);
            m62 = t10;
        }
        m65 = m62;
    }
    tail3:;
    u32 v16 = At<u32>((void*)m65, 0x0);
    self->mUnk90 = v16;
    u64 v17 = At<u64>((void*)v6, 0xF0);
    u64 v18 = (u64)(s32)At<u32>((void*)v6, 0xE8);
    u32 t11 = (u32)((((u32)(v11 + 0x1u) != 0) ? (u32)(v16 + 0x1u) != 0 : 0) ? 1 : 0);
    u64 m73;
    u64 m81;
    if ((u32)v18 == 0) {
        m73 = v17;
        goto tail4;
    }
    {
        u64 t12 = (u64)(v18 << 2);
        u64 l10 = v17;
        u64 l11 = t12;
        for (;;) {
            u32 v19 = At<u32>((void*)l10, 0x0);
            if (v19 == 0xE860F513u) {
                m73 = l10;
                goto tail4;
            } else {
                u64 t13 = (u64)(l11 - 0x4ull);
                if (l11 != 0x4ull) {
                    u64 nl10 = (u64)((u64)l10 + 0x4);
                    u64 nl11 = t13;
                    l10 = nl10;
                    l11 = nl11;
                    continue;
                } else {
                    break;
                }
            }
        }
        m81 = (u64)(u64)G_71013CE3C0;
        goto tail5;
    }
    tail4:;
    {
        u64 t14 = (u64)(v17 + (v18 << 2));
        u64 m78;
        if (m73 == t14) {
            m78 = (u64)(u64)G_71013CE3C0;  // cold
        } else {
            u64 v20 = At<u64>((void*)v6, 0xB0);
            u64 t15 = (u64)(m73 - v17);
            u64 t16 = (u64)(v20 + t15);
            m78 = t16;
        }
        m81 = m78;
    }
    tail5:;
    u32 v21 = At<u32>((void*)m81, 0x0);
    self->mUnk94 = v21;
    u64 v22 = At<u64>((void*)v6, 0xF0);
    u64 v23 = (u64)(s32)At<u32>((void*)v6, 0xE8);
    u32 t17 = (u32)(((u32)(v21 + 0x1u) == 0) ? 0x0u : t11);
    u64 m88;
    u64 m97;
    if ((u32)v23 == 0) {
        m88 = v22;
        goto tail6;
    }
    {
        u64 t18 = (u64)(v23 << 2);
        u64 l12 = v22;
        u64 l13 = t18;
        for (;;) {
            u32 v24 = At<u32>((void*)l12, 0x0);
            if (v24 == 0xCDB24FADu) {
                m88 = l12;
                goto tail6;
            } else {
                u64 t19 = (u64)(l13 - 0x4ull);
                if (l13 != 0x4ull) {
                    u64 nl12 = (u64)((u64)l12 + 0x4);
                    u64 nl13 = t19;
                    l12 = nl12;
                    l13 = nl13;
                    continue;
                } else {
                    break;
                }
            }
        }
        m97 = (u64)(u64)G_71013CE3C0;
        goto tail7;
    }
    tail6:;
    {
        u64 t20 = (u64)(v22 + (v23 << 2));
        u64 m94;
        if (m88 == t20) {
            m94 = (u64)(u64)G_71013CE3C0;  // cold
        } else {
            u64 v25 = At<u64>((void*)v6, 0xB0);
            u64 t21 = (u64)(m88 - v22);
            u64 t22 = (u64)(v25 + t21);
            m94 = t22;
        }
        m97 = m94;
    }
    tail7:;
    u32 v26 = At<u32>((void*)m97, 0x0);
    self->mUnk8C = v26;
    if (t17 == 0) {
        return Fn_71006BAB18((u8*)a1 + 0x38, self, 0x0);  // cold
    } else {
        u64 v27 = At<u64>((void*)v6, 0xF0);
        u64 v28 = (u64)(s32)At<u32>((void*)v6, 0xE8);
        u64 m105;
        u64 m112;
        if ((u32)v28 == 0) {
            m105 = v27;
            goto tail8;
        }
        {
            u64 t23 = (u64)(v28 << 2);
            u64 l14 = v27;
            u64 l15 = t23;
            for (;;) {
                u32 v29 = At<u32>((void*)l14, 0x0);
                if (v29 == 0x7DB10F4Cu) {
                    m105 = l14;
                    goto tail8;
                } else {
                    u64 t24 = (u64)(l15 - 0x4ull);
                    if (l15 != 0x4ull) {
                        u64 nl14 = (u64)((u64)l14 + 0x4);
                        u64 nl15 = t24;
                        l14 = nl14;
                        l15 = nl15;
                        continue;
                    } else {
                        break;
                    }
                }
            }
            m112 = (u64)(u64)G_71013CE3C0;
            goto tail9;
        }
        tail8:;
        {
            u64 t25 = (u64)(v27 + (v28 << 2));
            u64 m108;
            if (m105 == t25) {
                m108 = (u64)(u64)G_71013CE3C0;  // cold
            } else {
                u64 v30 = At<u64>((void*)v6, 0xB0);
                u64 t26 = (u64)(m105 - v27);
                u64 t27 = (u64)(v30 + t26);
                m108 = t27;
            }
            m112 = m108;
        }
        tail9:;
        u32 v31 = At<u32>((void*)m112, 0x0);
        u64 m204;
        u64 m179;
        EntityBase* ent0 = FindLiveEntityRare((EntityWorld*)a1, v31);
        if (!ent0) {
            m179 = m23;
        } else {
            u64 m154;
            u64 m129;
            u64 v32 = (u64)ent0;
            u64 v35 = At<u64>((void*)v32, 0x0);
            u64 v36 = At<u64>((void*)v35, 0x10);
            Pair2 p2 = ((Pair2 (*)(u64, u64))v36)(v32, m23);
            u64 r2 = p2.x;
            u64 y2 = p2.y;
            u64 m119;
            if ((u32)r2 != 0x7DB10F4Cu) {
                m119 = y2;
            } else {
                At<void*>(frame, 0x0) = self;
                At<void*>(frame, 0x8) = G_710136B8EC;
                At<u64>(frame, 0x10) = 0x0;
                At<u64>(frame, 0x18) = 0x0;
                Pair2 p3 = Fn_71003AFF20(v32, (frame + 0x0), JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3));
                u64 r3 = p3.x;
                u64 y3 = p3.y;
                m119 = y3;
            }
            m129 = m119;
            m154 = m129;
            m179 = m154;
        }
        m204 = m179;
        u32 v37 = self->mUnk88;
        u64 t32 = (u64)((u64)v37 & 0x1FFFFull);
        u64 t34 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t32];
        u64 v38 = At<u64>((void*)t34, 0x0);
        u64 v39 = At<u64>((void*)v38, 0x0);
        u64 v40 = At<u64>((void*)v39, 0x10);
        Floats4f r4 = ((Floats4f (*)(u64, u64))v40)(v38, m204);
        At<void*>(frame, 0x0) = self;
        At<void*>(frame, 0x8) = G_7100D2EBD4;
        At<u64>(frame, 0x10) = 0x0;
        At<u64>(frame, 0x18) = 0x0;
        Fn_71005FE218(v38, (frame + 0x0), 0x1, r4.f0, r4.f1, r4.f2, r4.f3);
        u32 v41 = self->mUnk94;
        u64 m228;
        if ((u32)(v41 + 0x1u) == 0) {
            goto tail10;  // cold
        }
        {
            u64 t35 = (u64)((u64)v41 & 0x1FFFFull);
            u64 t37 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t35];
            u64 v42 = At<u64>((void*)t37, 0x0);
            if (v42 == 0) {
                goto tail10;  // cold
            }
            u32 v43 = At<u32>((void*)v42, 0x18);
            if (v43 != v41) {
                goto tail10;  // cold
            }
            u32 v44 = (u32)At<u8>((void*)v42, 0x1C);
            u32 t38 = (u32)(v44 & 0x6u);
            if (t38 != 0x2u) {
                goto tail10;  // cold
            }
            u64 v45 = At<u64>((void*)v42, 0x0);
            u64 v46 = At<u64>((void*)v45, 0x10);
            u64 r6 = ((u64 (*)(u64))v46)(v42);
            if ((u32)r6 != 0xE860F513u) {
                goto tail10;  // cold
            }
            m228 = v42;
            goto tail12;
        }
        tail10:;
        {
            m228 = 0x0;
        }
        tail12:;
        u64 r7 = Fn__ZnwmPKcPv(0x40, G_71013B3A56, 0x0);
        At<void*>((void*)r7, 0x0) = G_71017C1878;
        At<u64>((void*)r7, 0x8) = 0x0;
        At<u64>((void*)r7, 0x10) = 0x0;
        At<void*>((void*)r7, 0x18) = self;
        At<void*>((void*)r7, 0x20) = G_710088A6B8;
        At<u64>((void*)r7, 0x28) = 0x0;
        At<u64>((void*)r7, 0x30) = 0x0;
        At<void*>((void*)r7, 0x38) = (u8*)m228 + 0x8B0;
        u64 v47 = At<u64>((void*)m228, 0x8B8);
        At<u64>((void*)r7, 0x8) = v47;
        At<u64>((void*)r7, 0x10) = 0x0;
        if (v47 != 0) {
            At<u64>((void*)v47, 0x10) = r7;  // cold
        }
        u64 v48 = At<u64>((void*)m228, 0x8C0);
        At<void*>((void*)m228, 0x8C0) = (u8*)v48 + 0x1;
        u64 v49 = At<u64>((void*)m228, 0x8B0);
        if (!(v49 != 0)) {
            At<u64>((void*)m228, 0x8B0) = r7;
        }
        u64 v50 = At<u64>((void*)m228, 0x8B8);
        if (!(v50 != v47)) {
            At<u64>((void*)m228, 0x8B8) = r7;
        }
        u64 v51 = self->mUnk80;
        u64 m243;
        if (v51 != r7) {
            self->mUnk80 = r7;  // cold
            u64 m235;  // cold
            if (v51 == 0) {  // cold
                m235 = r7;  // cold
            } else {
                u64 v52 = At<u64>((void*)v51, 0x0);  // cold
                u64 v53 = At<u64>((void*)v52, 0x8);  // cold
                u64 r8 = ((u64 (*)(u64))v53)(v51);  // cold
                m235 = r8;  // cold
            }
            m243 = m235;  // cold
        } else {
            m243 = r7;
        }
        return m243;
    }
}
