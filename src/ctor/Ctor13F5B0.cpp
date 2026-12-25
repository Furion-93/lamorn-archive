// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BEA9C[] __asm__("g_71013BEA9C");
extern ENGINE_API u8 G_71013BEB54[] __asm__("g_71013BEB54");
extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC");
extern u8 G_7101822E08[] __asm__("g_7101822E08");
u64 Fn_CEntityComponent_SendState(u64, u64, u64, u64) __asm__("_ZN16CEntityComponent9SendStateEjP12StateContext");
void Fn_FireConnection(u64, u64, u64, void*, void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");

struct Obj13F5B0 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
};

u64 Get13F5B0(Obj13F5B0* self, u64 a1, u64 a2, u64 a3, f32 f0);

// 0x710013F5B0
u64 Get13F5B0(Obj13F5B0* self, u64 a1, u64 a2, u64 a3, f32 f0) {
    alignas(16) u8 frame[0x90];
    u64 v0 = self->mUnk10;
    u64 v1 = At<u64>((void*)v0, 0x38);
    u32 v2 = At<u32>((void*)v0, 0x30);
    u64 t0 = (u64)(s32)v2;
    u64 m2;
    u64 m150;
    u64 m151;
    u64 m152;
    u64 m144;
    if (v2 == 0) {
        m2 = v1;
        goto tail0;
    }
    {
        u64 t1 = (u64)(t0 << 6);
        u64 l0 = v1;
        u64 l1 = t1;
        for (;;) {
            u32 v3 = At<u32>((void*)l0, 0x0);
            if (v3 == 0x76B9A40Bu) {
                m2 = l0;
                goto tail0;
            } else {
                u64 t2 = (u64)(l1 - 0x40ull);
                if (l1 != 0x40ull) {
                    u64 nl0 = (u64)(u64)(u8*)l0 + 0x40;
                    u64 nl1 = t2;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    break;
                }
            }
        }
        m150 = a2;
        m151 = a3;
        m152 = a1;
        m144 = (u64)(u64)self;
        goto tail1;
    }
    tail0:;
    {
        u64 t3 = (u64)(v1 + (t0 << 6));
        u64 m138;
        u64 m139;
        u64 m140;
        u64 m132;
        if ((u8*)m2 != (u8*)t3) {
            f32 v4 = At<f32>(G_71013BEEAC, 0);
            u64 v5 = At<u64>(G_7101822E08, 0);
            u64 m126;
            u64 m127;
            u64 m128;
            u64 m118;
            f32 l2 = f0;
            f32 l3 = v4;
            u64 l4 = (u64)(u64)self;
            u64 l5 = v1;
            u64 l6 = m2;
            u64 l7 = v5;
            u64 l8 = t3;
            u64 l9 = (u64)v2;
            u64 l10 = 0x76B9A40B;
            u64 l11 = a2;
            u64 l12 = a3;
            u64 l13 = a1;
            u64 l14 = v0;
            for (;;) {
                u64 v6 = At<u64>((void*)l6, 0x20);
                u32 v7 = At<u32>((void*)v6, 0xC);
                u64 m107;
                u64 m104;
                u64 m103;
                u64 m108;
                u64 m106;
                f32 m100;
                f32 m101;
                u64 m102;
                u64 m105;
                u64 m109;
                u64 m110;
                u64 m111;
                u64 m112;
                if ((v7 != 0x3u) ? v7 != 0x0u : 0) {
                    m107 = l9;
                    m104 = l6;
                    m103 = l5;
                    m108 = l10;
                    m106 = l8;
                    m100 = l2;
                    m101 = l3;
                    m102 = l4;
                    m105 = l7;
                    m109 = l11;
                    m110 = l12;
                    m111 = l13;
                    m112 = l14;
                } else {
                    f32 v8 = At<f32>((void*)v6, 0x8);
                    f32 t4 = __builtin_fabsf(l2 - v8);
                    u64 m94;
                    u64 m91;
                    u64 m90;
                    u64 m95;
                    u64 m93;
                    f32 m85;
                    f32 m86;
                    u64 m89;
                    u64 m92;
                    u64 m96;
                    u64 m97;
                    u64 m98;
                    u64 m99;
                    if (!(t4 < l3)) {
                        u64 v9 = At<u64>((void*)l4, 0x30);
                        f32 v10 = At<f32>((void*)l4, 0x88);
                        u32 v11 = (u32)At<u8>((void*)v9, 0xA4);
                        f32 m44;
                        u64 m79;
                        u64 m76;
                        u64 m75;
                        u64 m80;
                        u64 m78;
                        f32 m70;
                        f32 m71;
                        u64 m74;
                        u64 m77;
                        u64 m81;
                        u64 m82;
                        u64 m83;
                        u64 m84;
                        if (!(v11 != 0)) {
                            m44 = v10;
                            goto tail2;
                        }
                        {
                            f32 t5 = (v10 > l2) ? l2 : v10;
                            u64 m38;
                            u64 m35;
                            u64 m34;
                            u64 m39;
                            u64 m37;
                            f32 m29;
                            f32 m30;
                            u64 m33;
                            u64 m36;
                            u64 m40;
                            u64 m41;
                            u64 m42;
                            u64 m43;
                            if (v8 >= t5) {
                                goto tail3;
                            }
                            {
                                f32 t6 = __builtin_fabsf(t5 - v8);
                                if (!(!(t6 < l3))) {
                                    goto tail3;
                                }
                                m38 = l9;
                                m35 = l6;
                                m34 = l5;
                                m39 = l10;
                                m37 = l8;
                                m29 = l2;
                                m30 = l3;
                                m33 = l4;
                                m36 = l7;
                                m40 = l11;
                                m41 = l12;
                                m42 = l13;
                                m43 = l14;
                                goto tail4;
                            }
                            tail3:;
                            {
                                f32 t7 = (v10 > l2) ? v10 : l2;
                                u32 m24;
                                u64 m21;
                                u64 m20;
                                u64 m23;
                                f32 m14;
                                f32 m15;
                                u64 m18;
                                u64 m22;
                                u32 m25;
                                u32 m26;
                                u64 m27;
                                u64 m28;
                                if (!(v8 <= t7)) {
                                    m44 = t7;
                                    goto tail2;
                                } else {
                                    goto tail5;
                                }
                                tail5:;
                                {
                                    At<u64>(frame, 0x38) = l13;
                                    At<u64>(frame, 0x40) = l6;
                                    u64 v12 = At<u64>((void*)l4, 0x20);
                                    u32 v13 = At<u32>((void*)v12, 0x18);
                                    At<f32>(frame, 0x2C) = l3;
                                    At<u64>(frame, 0x20) = l8;
                                    At<u64>(frame, 0x8) = l14;
                                    At<f32>(frame, 0x1C) = l2;
                                    At<u32>(frame, 0x14) = (u32)l11;
                                    At<u32>(frame, 0x18) = (u32)l12;
                                    At<u64>(frame, 0x30) = l4;
                                    At<u8>(frame, 0x8C) = 0x0;
                                    At<u32>(frame, 0x58) = v13;
                                    At<u64>(frame, 0x48) = 0x0;
                                    At<u64>(frame, 0x50) = l7;
                                    for (;;) {
                                        u32 t8 = __atomic_load_n((u32*)((u8*)l7 + 0x8), __ATOMIC_ACQUIRE);
                                        u32 t9 = (u32)(t8 + 0x1u);
                                        u32 t10 = t8;
                                        u32 t11 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)l7 + 0x8), &t10, t9, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                        if (t11 != 0) {
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                    u64 v14 = At<u64>(frame, 0x30);
                                    u64 v15 = At<u64>(frame, 0x38);
                                    u64 v16 = At<u64>(frame, 0x40);
                                    Fn_FireConnection(v14, v15, v16, (frame + 0x48), (frame + 0x58));
                                    u64 v17 = At<u64>(frame, 0x50);
                                    u32 m7;
                                    for (;;) {
                                        u32 t12 = __atomic_load_n((u32*)((u8*)v17 + 0x8), __ATOMIC_ACQUIRE);
                                        u32 t13 = (u32)(t12 - 0x1u);
                                        u32 t14 = t12;
                                        u32 t15 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v17 + 0x8), &t14, t13, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                        if (t15 != 0) {
                                            continue;
                                        } else {
                                            m7 = t13;
                                            break;
                                        }
                                    }
                                    if ((s32)m7 <= (s32)0x0u) {
                                        u64 v18 = At<u64>(frame, 0x50);
                                        u64 v19 = At<u64>((void*)v18, 0x0);
                                        u64 v20 = At<u64>((void*)v19, 0x8);
                                        ((void (*)(u64))v20)(v18);
                                    }
                                    u64 v21 = At<u64>(frame, 0x8);
                                    u64 v22 = At<u64>(frame, 0x30);
                                    u64 v23 = At<u64>(frame, 0x38);
                                    u32 v24 = At<u32>(frame, 0x14);
                                    u32 v25 = At<u32>(frame, 0x18);
                                    f32 v26 = At<f32>(frame, 0x1C);
                                    u64 v27 = At<u64>(frame, 0x40);
                                    u64 v28 = At<u64>(frame, 0x20);
                                    u64 v29 = At<u64>((void*)v21, 0x38);
                                    u32 v30 = At<u32>((void*)v21, 0x30);
                                    u64 v31 = At<u64>(G_7101822E08, 0);
                                    f32 v32 = At<f32>(frame, 0x2C);
                                    m24 = v30;
                                    m21 = v27;
                                    m20 = v29;
                                    m23 = v28;
                                    m14 = v26;
                                    m15 = v32;
                                    m18 = v22;
                                    m22 = v31;
                                    m25 = v24;
                                    m26 = v25;
                                    m27 = v23;
                                    m28 = v21;
                                }
                                m38 = (u64)m24;
                                m35 = m21;
                                m34 = m20;
                                m39 = 0x76B9A40B;
                                m37 = m23;
                                m29 = m14;
                                m30 = m15;
                                m33 = m18;
                                m36 = m22;
                                m40 = (u64)m25;
                                m41 = (u64)m26;
                                m42 = m27;
                                m43 = m28;
                            }
                            tail4:;
                            m79 = m38;
                            m76 = m35;
                            m75 = m34;
                            m80 = m39;
                            m78 = m37;
                            m70 = m29;
                            m71 = m30;
                            m74 = m33;
                            m77 = m36;
                            m81 = m40;
                            m82 = m41;
                            m83 = m42;
                            m84 = m43;
                            goto tail7;
                        }
                        tail2:;
                        {
                            f32 t16 = __builtin_fabsf(m44 - v8);
                            u64 m64;
                            u64 m61;
                            u64 m60;
                            u64 m65;
                            u64 m63;
                            f32 m55;
                            f32 m56;
                            u64 m59;
                            u64 m62;
                            u64 m66;
                            u64 m67;
                            u64 m68;
                            u64 m69;
                            if (!(t16 < l3)) {
                                m64 = l9;
                                m61 = l6;
                                m60 = l5;
                                m65 = l10;
                                m63 = l8;
                                m55 = l2;
                                m56 = l3;
                                m59 = l4;
                                m62 = l7;
                                m66 = l11;
                                m67 = l12;
                                m68 = l13;
                                m69 = l14;
                            } else {
                                At<u64>(frame, 0x38) = l13;
                                At<u64>(frame, 0x40) = l6;
                                u64 v33 = At<u64>((void*)l4, 0x20);
                                u32 v34 = At<u32>((void*)v33, 0x18);
                                At<f32>(frame, 0x2C) = l3;
                                At<u64>(frame, 0x20) = l8;
                                At<u64>(frame, 0x8) = l14;
                                At<f32>(frame, 0x1C) = l2;
                                At<u32>(frame, 0x14) = (u32)l11;
                                At<u32>(frame, 0x18) = (u32)l12;
                                At<u64>(frame, 0x30) = l4;
                                At<u8>(frame, 0x8C) = 0x0;
                                At<u32>(frame, 0x58) = v34;
                                At<u64>(frame, 0x48) = 0x0;
                                At<u64>(frame, 0x50) = l7;
                                for (;;) {
                                    u32 t17 = __atomic_load_n((u32*)((u8*)l7 + 0x8), __ATOMIC_ACQUIRE);
                                    u32 t18 = (u32)(t17 + 0x1u);
                                    u32 t19 = t17;
                                    u32 t20 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)l7 + 0x8), &t19, t18, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                    if (t20 != 0) {
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                                u64 v35 = At<u64>(frame, 0x30);
                                u64 v36 = At<u64>(frame, 0x38);
                                u64 v37 = At<u64>(frame, 0x40);
                                Fn_FireConnection(v35, v36, v37, (frame + 0x48), (frame + 0x58));
                                u64 v38 = At<u64>(frame, 0x50);
                                u32 m48;
                                for (;;) {
                                    u32 t21 = __atomic_load_n((u32*)((u8*)v38 + 0x8), __ATOMIC_ACQUIRE);
                                    u32 t22 = (u32)(t21 - 0x1u);
                                    u32 t23 = t21;
                                    u32 t24 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v38 + 0x8), &t23, t22, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                    if (t24 != 0) {
                                        continue;
                                    } else {
                                        m48 = t22;
                                        break;
                                    }
                                }
                                if ((s32)m48 <= (s32)0x0u) {
                                    u64 v39 = At<u64>(frame, 0x50);
                                    u64 v40 = At<u64>((void*)v39, 0x0);
                                    u64 v41 = At<u64>((void*)v40, 0x8);
                                    ((void (*)(u64))v41)(v39);
                                }
                                u64 v42 = At<u64>(frame, 0x8);
                                u64 v43 = At<u64>(frame, 0x30);
                                u64 v44 = At<u64>(frame, 0x38);
                                u32 v45 = At<u32>(frame, 0x14);
                                u32 v46 = At<u32>(frame, 0x18);
                                f32 v47 = At<f32>(frame, 0x1C);
                                u64 v48 = At<u64>(frame, 0x40);
                                u64 v49 = At<u64>(frame, 0x20);
                                u64 v50 = At<u64>((void*)v42, 0x38);
                                u32 v51 = At<u32>((void*)v42, 0x30);
                                u64 v52 = At<u64>(G_7101822E08, 0);
                                f32 v53 = At<f32>(frame, 0x2C);
                                m64 = (u64)v51;
                                m61 = v48;
                                m60 = v50;
                                m65 = 0x76B9A40B;
                                m63 = v49;
                                m55 = v47;
                                m56 = v53;
                                m59 = v43;
                                m62 = v52;
                                m66 = (u64)v45;
                                m67 = (u64)v46;
                                m68 = v44;
                                m69 = v42;
                            }
                            m79 = m64;
                            m76 = m61;
                            m75 = m60;
                            m80 = m65;
                            m78 = m63;
                            m70 = m55;
                            m71 = m56;
                            m74 = m59;
                            m77 = m62;
                            m81 = m66;
                            m82 = m67;
                            m83 = m68;
                            m84 = m69;
                        }
                        tail7:;
                        m94 = m79;
                        m91 = m76;
                        m90 = m75;
                        m95 = m80;
                        m93 = m78;
                        m85 = m70;
                        m86 = m71;
                        m89 = m74;
                        m92 = m77;
                        m96 = m81;
                        m97 = m82;
                        m98 = m83;
                        m99 = m84;
                    } else {
                        m94 = l9;
                        m91 = l6;
                        m90 = l5;
                        m95 = l10;
                        m93 = l8;
                        m85 = l2;
                        m86 = l3;
                        m89 = l4;
                        m92 = l7;
                        m96 = l11;
                        m97 = l12;
                        m98 = l13;
                        m99 = l14;
                    }
                    m107 = m94;
                    m104 = m91;
                    m103 = m90;
                    m108 = m95;
                    m106 = m93;
                    m100 = m85;
                    m101 = m86;
                    m102 = m89;
                    m105 = m92;
                    m109 = m96;
                    m110 = m97;
                    m111 = m98;
                    m112 = m99;
                }
                u64 t25 = (u64)(s32)(u32)m107;
                u64 t26 = (u64)(m103 + (t25 << 6));
                u64 m115;
                if ((u8*)((u8*)m104 + 0x40) == (u8*)t26) {
                    m115 = (u64)(u64)(u8*)m104 + 0x40;
                } else {
                    u64 m113;
                    u64 l15 = (u64)(u64)(u8*)m104 + 0x40;
                    for (;;) {
                        u32 v54 = At<u32>((void*)l15, 0x0);
                        if (v54 == (u32)m108) {
                            m113 = l15;
                            break;
                        } else {
                            if ((u8*)((u8*)l15 + 0x40) != (u8*)t26) {
                                l15 = (u64)(u64)(u8*)l15 + 0x40;
                                continue;
                            } else {
                                m113 = t26;
                                break;
                            }
                        }
                    }
                    m115 = m113;
                }
                if ((u8*)m115 == (u8*)m106) {
                    m126 = m109;
                    m127 = m110;
                    m128 = m111;
                    m118 = m102;
                    break;
                } else {
                    f32 nl2 = m100;
                    f32 nl3 = m101;
                    u64 nl4 = m102;
                    u64 nl5 = m103;
                    u64 nl6 = m115;
                    u64 nl7 = m105;
                    u64 nl8 = m106;
                    u64 nl9 = m107;
                    u64 nl10 = m108;
                    u64 nl11 = m109;
                    u64 nl12 = m110;
                    u64 nl13 = m111;
                    u64 nl14 = m112;
                    l2 = nl2;
                    l3 = nl3;
                    l4 = nl4;
                    l5 = nl5;
                    l6 = nl6;
                    l7 = nl7;
                    l8 = nl8;
                    l9 = nl9;
                    l10 = nl10;
                    l11 = nl11;
                    l12 = nl12;
                    l13 = nl13;
                    l14 = nl14;
                    continue;
                }
            }
            m138 = m126;
            m139 = m127;
            m140 = m128;
            m132 = m118;
        } else {
            m138 = a2;
            m139 = a3;
            m140 = a1;
            m132 = (u64)(u64)self;
        }
        m150 = m138;
        m151 = m139;
        m152 = m140;
        m144 = m132;
    }
    tail1:;
    u64 m160;
    if ((u32)m150 == 0x1u) {
        void* m154;
        u64 m157;
        if ((u32)m151 == 0x1u) {
            m154 = G_71013BEB54;
            goto tail8;
        }
        {
            if (!((u32)m151 != 0x2u)) {
                m154 = G_71013BEA9C;
                goto tail8;
            }
            m157 = m144;
            goto tail9;
        }
        tail8:;
        {
            u32 v55 = At<u32>((void*)m154, 0x0);
            u64 r4 = Fn_CEntityComponent_SendState(m144, (u64)v55, m152, m151);
            m157 = r4;
        }
        tail9:;
        m160 = m157;
    } else {
        m160 = m144;
    }
    return m160;
}
