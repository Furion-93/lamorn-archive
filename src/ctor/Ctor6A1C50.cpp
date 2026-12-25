// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

struct Elem10 {
    u8 mData[0x10];
};

struct Pair2 {
    u64 x, y;
};

struct Floats2f {
    f32 f0, f1;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71007D6670[] __asm__("g_71007D6670");
extern u8 G_7100C0FC70[] __asm__("g_7100C0FC70");
extern u8 G_7100F847BC[] __asm__("g_7100F847BC");
extern const f32 G_71013BE790 __asm__("g_71013BE790");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
Floats2f Fn_7100348264(u64, void*, u64) __asm__("Fn_7100348264");
Pair2 Fn_71003AFF20(u64, void*) __asm__("Fn_71003AFF20");
void Fn_71006A22B8(void*, void*, u64, u64, u64, f32, f32) __asm__("Fn_71006A22B8");
Floats2f Fn_71006BAB18(void*, void*, u64) __asm__("Fn_71006BAB18");
void Fn_CallbackHolder5E92E8_AddCallback(u64, void*) __asm__("_ZN20CallbackHolder5E92E811AddCallbackERK14InlineCallback");
Floats2f Fn_Component4110E8_Start(u64, void*, f32) __asm__("_ZN15Component4110E85StartEP11EntityWorldf");
Pair2 Fn_IdCallbackOwner40DB38_Add(u64, void*, u64) __asm__("_ZN21IdCallbackOwner40DB383AddERK8CallbackIFvvEEj");
u64 Fn_SharedEntry30Vector_Erase(void*, u64, void*) __asm__("_ZN19SharedEntry30Vector5EraseEP13SharedEntry30S1_");

struct Obj6A1C50 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x8];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0xF0];
    f32 mUnk128;  // 0x128
    u8 mPad12C[0x3C];
    u32 mUnk168;  // 0x168
    u32 mUnk16C;  // 0x16C
    u32 mUnk170;  // 0x170
    u32 mUnk174;  // 0x174
    u8 mPad178[0x3C];
    f32 mUnk1B4;  // 0x1B4
    u8 mPad1B8[0x4];
    u32 mUnk1BC;  // 0x1BC
    u8 mUnk1C0;  // 0x1C0
};

Floats2f Init6A1C50(Obj6A1C50* self, u8* a1, f32 f0);

// 0x71006A1C50
Floats2f Init6A1C50(Obj6A1C50* self, u8* a1, f32 f0) {
    alignas(16) u8 frame[0x20];
    u64 v0 = self->mUnk10;
    u32 v1 = At<u32>((void*)v0, 0x50);
    u64 m23;
    if (v1 != 0) {
        u64 v2 = At<u64>((void*)v0, 0x58);
        u64 m9;
        f32 l0 = f0;
        u64 l1 = (u64)(u64)self;
        u64 l2 = v2;
        u64 l3 = 0x0;
        u64 l4 = (u64)v1;
        u64 l5 = v2;
        for (;;) {
            u32 v3 = (u32)At<u8>((void*)l2, 0x28);
            u64 m5;
            u64 m6;
            u64 m2;
            f32 m0;
            u64 m1;
            u64 m4;
            if (((v3 >> 1) & 1) == 0) {
                u64 r0 = Fn_SharedEntry30Vector_Erase((u8*)v0 + 0x40, l2, (u8*)l2 + 0x30);  // cold
                u64 v4 = At<u64>((void*)v0, 0x58);  // cold
                u32 v5 = At<u32>((void*)v0, 0x50);  // cold
                m5 = (u64)v5;  // cold
                m6 = v4;  // cold
                m2 = r0;  // cold
                m0 = 0.0f;  // cold
                m1 = r0;  // cold
                m4 = 0x0;  // cold
            } else {
                m5 = l4;  // warm 10
                m6 = l5;  // warm 10
                m2 = (u64)((u64)l2 + 0x30);  // warm 10
                m0 = l0;  // warm 10
                m1 = l1;  // warm 10
                m4 = l3;  // warm 10
            }
            u64 t0 = (u64)(m6 + (u64)(s64)(s32)(u32)m5 * (u64)(s64)(s32)0x30u);
            if (m2 == t0) {
                m9 = m2;
                break;
            } else {
                f32 nl0 = m0;
                u64 nl1 = m1;
                u64 nl2 = m2;
                u64 nl3 = m4;
                u64 nl4 = m5;
                u64 nl5 = m6;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                l4 = nl4;
                l5 = nl5;
                continue;
            }
        }
        m23 = m9;
    } else {
        m23 = (u64)(u64)a1;
    }
    u64 v6 = self->mUnk20;
    u64 v7 = At<u64>((void*)v6, 0xF0);
    u64 v8 = (u64)(s32)At<u32>((void*)v6, 0xE8);
    u64 m39;
    u64 m45;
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
            if (v9 == 0x228A335Du) {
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
        m45 = (u64)(u64)G_71013CE3C0;
        goto tail1;
    }
    tail0:;
    {
        u64 t3 = (u64)&((f32*)(v7))[v8];
        u64 m42;
        if (m39 == t3) {
            m42 = (u64)(u64)G_71013CE3C0;  // cold
        } else {
            u64 v10 = At<u64>((void*)v6, 0xB0);
            u64 t4 = (u64)(m39 - v7);
            u64 t5 = (u64)(v10 + t4);
            m42 = t5;
        }
        m45 = m42;
    }
    tail1:;
    u32 v11 = At<u32>((void*)m45, 0x0);
    self->mUnk16C = v11;
    if ((u32)(v11 + 0x1u) == 0) {
        return Fn_71006BAB18((u8*)a1 + 0x38, self, 0x0);  // cold
    } else {
        u64 v12 = At<u64>((void*)v6, 0xF0);
        u64 v13 = (u64)(s32)At<u32>((void*)v6, 0xE8);
        u64 m54;
        u64 m61;
        if ((u32)v13 == 0) {
            m54 = v12;
            goto tail2;
        }
        {
            u64 t6 = (u64)(v13 << 2);
            u64 l8 = v12;
            u64 l9 = t6;
            for (;;) {
                u32 v14 = At<u32>((void*)l8, 0x0);
                if (v14 == 0x51422A18u) {
                    m54 = l8;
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
            m61 = (u64)(u64)G_71013CE3C0;
            goto tail3;
        }
        tail2:;
        {
            u64 t8 = (u64)&((f32*)(v12))[v13];
            u64 m58;
            if (m54 == t8) {
                m58 = (u64)(u64)G_71013CE3C0;  // cold
            } else {
                u64 v15 = At<u64>((void*)v6, 0xB0);
                u64 t9 = (u64)(m54 - v12);
                u64 t10 = (u64)(v15 + t9);
                m58 = t10;
            }
            m61 = m58;
        }
        tail3:;
        u32 v16 = At<u32>((void*)m61, 0x0);
        self->mUnk170 = v16;
        u64 v17 = At<u64>((void*)v6, 0xF0);
        u64 v18 = (u64)(s32)At<u32>((void*)v6, 0xE8);
        u64 m71;
        u64 m78;
        if ((u32)v18 == 0) {
            m71 = v17;
            goto tail4;
        }
        {
            u64 t11 = (u64)(v18 << 2);
            u64 l10 = v17;
            u64 l11 = t11;
            for (;;) {
                u32 v19 = At<u32>((void*)l10, 0x0);
                if (v19 == 0x8BB84EB1u) {
                    m71 = l10;
                    goto tail4;
                } else {
                    u64 t12 = (u64)(l11 - 0x4ull);
                    if (l11 != 0x4ull) {
                        u64 nl10 = (u64)((u64)l10 + 0x4);
                        u64 nl11 = t12;
                        l10 = nl10;
                        l11 = nl11;
                        continue;
                    } else {
                        break;
                    }
                }
            }
            m78 = (u64)(u64)G_71013CE3C0;
            goto tail5;
        }
        tail4:;
        {
            u64 t13 = (u64)&((f32*)(v17))[v18];
            u64 m75;
            if (m71 == t13) {
                m75 = (u64)(u64)G_71013CE3C0;  // cold
            } else {
                u64 v20 = At<u64>((void*)v6, 0xB0);
                u64 t14 = (u64)(m71 - v17);
                u64 t15 = (u64)(v20 + t14);
                m75 = t15;
            }
            m78 = m75;
        }
        tail5:;
        u32 v21 = At<u32>((void*)m78, 0x0);
        self->mUnk174 = v21;
        u64 v22 = At<u64>((void*)v6, 0xF0);
        u64 v23 = (u64)(s32)At<u32>((void*)v6, 0xE8);
        u64 m88;
        u64 m95;
        if ((u32)v23 == 0) {
            m88 = v22;
            goto tail6;
        }
        {
            u64 t16 = (u64)(v23 << 2);
            u64 l12 = v22;
            u64 l13 = t16;
            for (;;) {
                u32 v24 = At<u32>((void*)l12, 0x0);
                if (v24 == 0x2C9D30Bu) {
                    m88 = l12;
                    goto tail6;
                } else {
                    u64 t17 = (u64)(l13 - 0x4ull);
                    if (l13 != 0x4ull) {
                        u64 nl12 = (u64)((u64)l12 + 0x4);
                        u64 nl13 = t17;
                        l12 = nl12;
                        l13 = nl13;
                        continue;
                    } else {
                        break;
                    }
                }
            }
            m95 = (u64)(u64)G_71013CE3C0;
            goto tail7;
        }
        tail6:;
        {
            u64 t18 = (u64)&((f32*)(v22))[v23];
            u64 m92;
            if (m88 == t18) {
                m92 = (u64)(u64)G_71013CE3C0;  // cold
            } else {
                u64 v25 = At<u64>((void*)v6, 0xB0);
                u64 t19 = (u64)(m88 - v22);
                u64 t20 = (u64)(v25 + t19);
                m92 = t20;
            }
            m95 = m92;
        }
        tail7:;
        u32 v26 = At<u32>((void*)m95, 0x0);
        self->mUnk168 = v26;
        u64 v27 = At<u64>((void*)v6, 0xF0);
        u64 v28 = (u64)(s32)At<u32>((void*)v6, 0xE8);
        u64 m105;
        u64 m111;
        if ((u32)v28 == 0) {
            m105 = v27;
            goto tail8;
        }
        {
            u64 t21 = (u64)(v28 << 2);
            u64 l14 = v27;
            u64 l15 = t21;
            for (;;) {
                u32 v29 = At<u32>((void*)l14, 0x0);
                if (v29 == 0x7DB10F4Cu) {
                    m105 = l14;
                    goto tail8;
                } else {
                    u64 t22 = (u64)(l15 - 0x4ull);
                    if (l15 != 0x4ull) {
                        u64 nl14 = (u64)((u64)l14 + 0x4);
                        u64 nl15 = t22;
                        l14 = nl14;
                        l15 = nl15;
                        continue;
                    } else {
                        break;
                    }
                }
            }
            m111 = (u64)(u64)G_71013CE3C0;
            goto tail9;
        }
        tail8:;
        {
            u64 t23 = (u64)&((f32*)(v27))[v28];
            u64 m108;
            if (m105 == t23) {
                m108 = (u64)(u64)G_71013CE3C0;  // cold
            } else {
                u64 v30 = At<u64>((void*)v6, 0xB0);
                u64 t24 = (u64)(m105 - v27);
                u64 t25 = (u64)(v30 + t24);
                m108 = t25;
            }
            m111 = m108;
        }
        tail9:;
        u32 v31 = At<u32>((void*)m111, 0x0);
        u64 m201;
        u64 m178;
        EntityBase* ent0 = FindLiveEntityRare((EntityWorld*)a1, v31);
        if (!ent0) {
            m178 = m23;
        } else {
            u64 m155;
            u64 m132;
            u64 v32 = (u64)ent0;
            u64 v35 = At<u64>((void*)v32, 0x0);
            u64 v36 = At<u64>((void*)v35, 0x10);
            Pair2 p2 = ((Pair2 (*)(u64, u64))v36)(v32, m23);
            u64 r2 = p2.x;
            u64 y2 = p2.y;
            u64 m122;
            if ((u32)r2 != 0x7DB10F4Cu) {
                m122 = y2;
            } else {
                At<void*>(frame, 0x0) = self;
                At<void*>(frame, 0x8) = G_71007D6670;
                At<u64>(frame, 0x10) = 0x0;
                At<u64>(frame, 0x18) = 0x0;
                Pair2 p3 = Fn_71003AFF20(v32, (frame + 0x0));
                u64 r3 = p3.x;
                u64 y3 = p3.y;
                m122 = y3;
            }
            m132 = m122;
            m155 = m132;
            m178 = m155;
        }
        m201 = m178;
        u64 v37 = At<u64>((void*)v6, 0xF0);
        u64 v38 = (u64)(s32)At<u32>((void*)v6, 0xE8);
        u64 m219;
        u64 m225;
        if ((u32)v38 == 0) {
            m219 = v37;
            goto tail10;
        }
        {
            u64 t30 = (u64)(v38 << 2);
            u64 l16 = v37;
            u64 l17 = t30;
            for (;;) {
                u32 v39 = At<u32>((void*)l16, 0x0);
                if (v39 == 0x8F6C4769u) {
                    m219 = l16;
                    goto tail10;
                } else {
                    u64 t31 = (u64)(l17 - 0x4ull);
                    if (l17 != 0x4ull) {
                        u64 nl16 = (u64)((u64)l16 + 0x4);
                        u64 nl17 = t31;
                        l16 = nl16;
                        l17 = nl17;
                        continue;
                    } else {
                        break;
                    }
                }
            }
            m225 = (u64)(u64)G_71013CE3C0;
            goto tail11;
        }
        tail10:;
        {
            u64 t32 = (u64)&((f32*)(v37))[v38];
            u64 m222;
            if (m219 == t32) {
                m222 = (u64)(u64)G_71013CE3C0;  // cold
            } else {
                u64 v40 = At<u64>((void*)v6, 0xB0);
                u64 t33 = (u64)(m219 - v37);
                u64 t34 = (u64)(v40 + t33);
                m222 = t34;
            }
            m225 = m222;
        }
        tail11:;
        u32 v41 = At<u32>((void*)m225, 0x0);
        u64 m315;
        u64 m292;
        EntityBase* ent1 = FindLiveEntityRare((EntityWorld*)a1, v41);
        if (!ent1) {
            m292 = m201;
        } else {
            u64 m269;
            u64 m246;
            u64 v42 = (u64)ent1;
            u64 v45 = At<u64>((void*)v42, 0x0);
            u64 v46 = At<u64>((void*)v45, 0x10);
            Pair2 p4 = ((Pair2 (*)(u64, u64))v46)(v42, m201);
            u64 r4 = p4.x;
            u64 y4 = p4.y;
            u64 m236;
            if ((u32)r4 != 0x8F6C4769u) {
                m236 = y4;
            } else {
                At<void*>(frame, 0x0) = self;
                At<void*>(frame, 0x8) = G_7100C0FC70;
                At<u64>(frame, 0x10) = 0x0;
                At<u64>(frame, 0x18) = 0x0;
                Pair2 p5 = Fn_IdCallbackOwner40DB38_Add(v42, (frame + 0x0), 0x1);
                u64 r5 = p5.x;
                u64 y5 = p5.y;
                m236 = y5;
            }
            m246 = m236;
            m269 = m246;
            m292 = m269;
        }
        m315 = m292;
        u64 v47 = At<u64>((void*)v6, 0xF0);
        u64 v48 = (u64)(s32)At<u32>((void*)v6, 0xE8);
        u64 m333;
        u64 m339;
        if ((u32)v48 == 0) {
            m333 = v47;
            goto tail12;
        }
        {
            u64 t39 = (u64)(v48 << 2);
            u64 l18 = v47;
            u64 l19 = t39;
            for (;;) {
                u32 v49 = At<u32>((void*)l18, 0x0);
                if (v49 == 0x444959ADu) {
                    m333 = l18;
                    goto tail12;
                } else {
                    u64 t40 = (u64)(l19 - 0x4ull);
                    if (l19 != 0x4ull) {
                        u64 nl18 = (u64)((u64)l18 + 0x4);
                        u64 nl19 = t40;
                        l18 = nl18;
                        l19 = nl19;
                        continue;
                    } else {
                        break;
                    }
                }
            }
            m339 = (u64)(u64)G_71013CE3C0;
            goto tail13;
        }
        tail12:;
        {
            u64 t41 = (u64)&((f32*)(v47))[v48];
            u64 m336;
            if (m333 == t41) {
                m336 = (u64)(u64)G_71013CE3C0;  // cold
            } else {
                u64 v50 = At<u64>((void*)v6, 0xB0);
                u64 t42 = (u64)(m333 - v47);
                u64 t43 = (u64)(v50 + t42);
                m336 = t43;
            }
            m339 = m336;
        }
        tail13:;
        u32 v51 = At<u32>((void*)m339, 0x0);
        EntityBase* ent2 = FindTypedEntityOnce((EntityWorld*)a1, v51, 0x444959ADu);
        if (ent2) {
            u64 v52 = (u64)ent2;
            At<void*>(frame, 0x0) = self;
            At<void*>(frame, 0x8) = G_7100F847BC;
            At<u64>(frame, 0x10) = 0x0;
            At<u64>(frame, 0x18) = 0x0;
            Fn_CallbackHolder5E92E8_AddCallback(v52, (frame + 0x0));
        }
        u64 v57 = self->mUnk30;
        u32 v58 = (u32)At<u8>((void*)v57, 0x28);
        u64 v59 = self->mUnk20;
        u64 t48 = (u64)((v59 == 0x0ull) ? (u64)(u64)G_71013CE3C0 : (u64)((u64)v59 + 0x18));
        u32 v60 = At<u32>((void*)t48, 0x0);
        Fn_71006A22B8((u8*)self + 0x38, a1, (u64)v60, 0xFFFFFFFF, (u64)v58, 0.0f, 3.4028234663852886e+38f);
        u32 v61 = self->mUnk16C;
        u64 t49 = (u64)((u64)v61 & 0x1FFFFull);
        u64 t51 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t49];
        u64 v62 = At<u64>((void*)t51, 0x0);
        u64 v63 = At<u64>((void*)v62, 0x0);
        u64 v64 = At<u64>((void*)v63, 0x10);
        ((void (*)(u64))v64)(v62);
        u64 v65 = At<u64>((void*)v62, 0x30);
        f32 v66 = At<f32>((void*)v65, 0x100);
        f32 v67 = G_71013BE790;
        u64 v68 = self->mUnk30;
        f32 t52 = v66 * v67;
        self->mUnk128 = t52;
        u32 v69 = (u32)At<u8>((void*)v68, 0x29);
        if (v69 == 0) {
            goto tail14;  // cold
        } else {
            u32 v70 = At<u32>((void*)v68, 0xC);
            u32 t53 = (u32)(v70 - 0x1u);
            if (t53 > 0x3u) {
                goto tail14;  // cold
            } else {
                self->mUnk1BC = v70;
                u32 v71 = (u32)self->mUnk1C0;
                if (v71 == 0) {
                    goto tail14;  // cold
                } else {
                    u32 v72 = self->mUnk16C;
                    u64 m459;
                    if ((u32)(v72 + 0x1u) == 0) {
                        goto tail16;  // cold
                    }
                    {
                        EntityBase* ent3 = FindAliveTypedEntityRare((EntityWorld*)a1, v72, 0x228A335Du);
                        if (!ent3) {
                            goto tail16;  // cold
                        } else {
                            u64 v73 = (u64)ent3;
                            m459 = v73;
                            goto tail18;
                        }
                    }
                    tail16:;
                    {
                        m459 = 0x0;
                    }
                    tail18:;
                    u64 v78 = self->mUnk30;
                    u32 v79 = (u32)At<u8>((void*)v78, 0x29);
                    if (v79 == 0) {
                        f32 v80 = self->mUnk1B4;  // cold
                        return Fn_Component4110E8_Start(m459, a1, v80);  // cold
                    } else {
                        u32 v81 = self->mUnk1BC;
                        return Fn_7100348264(m459, a1, (u64)v81);
                    }
                }
            }
        }
        tail14:;
        {
            return Floats2f{t52, v67};
        }
    }
}
