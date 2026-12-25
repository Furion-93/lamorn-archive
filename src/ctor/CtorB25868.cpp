// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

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

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern const f64 G_71013BF338 __asm__("g_71013BF338");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
u64 Fn_7100293274(u64, void*) __asm__("Fn_7100293274");
Pair2 Fn_7100B25EB8(void*, u64) __asm__("Fn_7100B25EB8");
void Fn_7100B25F3C(void*) __asm__("Fn_7100B25F3C");
void Fn_Free(u64) __asm__("_Z4FreePv");
Floats4f Fn_Init1DD63C(void*, void*) __asm__("_Z10Init1DD63CP9Obj1DD63CPh");
Pair2 Fn_ReserveOwnedItemsB25FA8(void*, u64) __asm__("_Z23ReserveOwnedItemsB25FA8P20OwnedItemArrayB25FA8m");
u64 Fn_RunOpsE56A68(u64, u64, u64) __asm__("_Z12RunOpsE56A68P12OpHostE56A68tj");
u64 Fn_SoundVoiceHeap_Reserve(u64, u64) __asm__("_ZN14SoundVoiceHeap7ReserveEl");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");

struct ObjB25868 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x30];
    u64 mUnk58;  // 0x58
    u32 mUnk60;  // 0x60
    u8 mPad64[0x8];
    u32 mUnk6C;  // 0x6C
    u8 mUnk70;  // 0x70
    u8 mPad71[0x7];
    u32 mUnk78;  // 0x78
    u8 mUnk7C;  // 0x7C
    u8 mPad7D[0x3];
    u32 mUnk80;  // 0x80
    u8 mPad84[0xC8];
    u32 mUnk14C;  // 0x14C
    u64 mUnk150;  // 0x150
    u64 mUnk158;  // 0x158
};

u64 InitB25868(ObjB25868* self, u8* a1, u32 a2, u8* a3);

// 0x7100B25868
u64 InitB25868(ObjB25868* self, u8* a1, u32 a2, u8* a3) {
    alignas(16) u8 frame[0x30];
    u32 v0 = self->mUnk78;
    u32 v1 = (u32)self->mUnk7C;
    u32 m0;
    if (v1 != 0) {
        u32 v2 = self->mUnk14C;
        m0 = v2;
    } else {
        m0 = 0x8;
    }
    u64 m217;
    if (v0 == m0) {
        m217 = (u64)(u64)self;
    } else {
        u32 v3 = At<u32>(a3, 0x1B8);
        u64 m212;
        if ((u32)(v3 + 0x1u) != 0) {
            u64 v4 = self->mUnk20;
            u64 v5 = At<u64>((void*)v4, 0xF0);
            u64 v6 = (u64)(s32)At<u32>((void*)v4, 0xE8);
            u64 m3;
            u64 m8;
            if ((u32)v6 == 0) {
                m3 = v5;
                goto tail0;
            }
            {
                u64 t0 = (u64)(v6 << 2);
                u64 l0 = v5;
                u64 l1 = t0;
                for (;;) {
                    u32 v7 = At<u32>((void*)l0, 0x0);
                    if (v7 == 0xE7D5ED8Bu) {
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
                m8 = (u64)(u64)G_71013CE3C0;
                goto tail1;
            }
            tail0:;
            {
                u64 t2 = (u64)&((f32*)(v5))[v6];
                u64 m4;
                if ((u8*)m3 == (u8*)t2) {
                    m4 = (u64)(u64)G_71013CE3C0;
                } else {
                    u64 v8 = At<u64>((void*)v4, 0xB0);
                    u64 t3 = (u64)(m3 - v5);
                    u64 t4 = (u64)(v8 + t3);
                    m4 = t4;
                }
                m8 = m4;
            }
            tail1:;
            u32 v9 = At<u32>((void*)m8, 0x0);
            u64 m206;
            u64 m199;
            EntityBase* ent0 = FindLiveEntityRare((EntityWorld*)a1, v9);
            if (!ent0) {
                m199 = (u64)(u64)self;
            } else {
                u64 m192;
                u64 m185;
                u64 v10 = (u64)ent0;
                u64 v13 = At<u64>((void*)v10, 0x0);
                u64 v14 = At<u64>((void*)v13, 0x10);
                Pair2 p0 = ((Pair2 (*)(u64))v14)(v10);
                u64 r0 = p0.x;
                u64 y0 = p0.y;
                u64 m178;
                if ((u32)r0 != 0xE7D5ED8Bu) {
                    m178 = r0;
                } else {
                    u64 v15 = At<u64>((void*)v10, 0x208);
                    u64 v16 = At<u64>((void*)v15, 0x0);
                    u64 v17 = At<u64>((void*)v16, 0x8);
                    u32 v18 = self->mUnk78;
                    u32 m114;
                    u64 m110;
                    u64 m112;
                    if (!((s32)v18 >= (s32)0x1u)) {
                        goto tail2;
                    }
                    {
                        u64 v19 = self->mUnk158;
                        u32 v20 = At<u32>(a3, 0x1B8);
                        u32 m25;
                        u64 m23;
                        u64 l2 = v19;
                        u64 l3 = (u64)v18;
                        for (;;) {
                            u32 v21 = At<u32>((void*)l2, 0x10);
                            if (v21 != v20) {
                                u64 t9 = (u64)(l3 - 0x1ull);
                                if (l3 == 0x1ull) {
                                    goto tail2;
                                } else {
                                    u64 nl2 = (u64)((u64)l2 + 0x18);
                                    u64 nl3 = t9;
                                    l2 = nl2;
                                    l3 = nl3;
                                    continue;
                                }
                            } else {
                                u32 v22 = At<u32>((void*)l2, 0x0);
                                u32 v23 = At<u32>((void*)l2, 0x4);
                                if (v22 == v23) {
                                    m25 = v22;
                                    m23 = r0;
                                    break;
                                } else {
                                    u32 m18;
                                    u64 m16;
                                    if ((s32)v22 >= (s32)v23) {
                                        u32 t10 = (u32)(v23 << 1);
                                        u32 t11 = (u32)((v23 == 0x0u) ? 0x4u : t10);
                                        u64 t12 = (u64)(s32)t11;
                                        u64 r1 = Fn_SoundVoiceHeap_Reserve(l2, t12);
                                        u32 v24 = At<u32>((void*)l2, 0x0);
                                        m18 = v24;
                                        m16 = r1;
                                    } else {
                                        m18 = v22;
                                        m16 = r0;
                                    }
                                    u32 t13 = (u32)(m18 + 0x1u);
                                    At<u32>((void*)l2, 0x0) = t13;
                                    u64 v25 = At<u64>((void*)l2, 0x8);
                                    u64 t14 = (u64)((u8*)v25) + ((u64)(s32)m18 << 2);
                                    At<u32>((void*)t14, 0x0) = (u32)a2;
                                    u32 v26 = At<u32>((void*)l2, 0x0);
                                    m25 = v26;
                                    m23 = m16;
                                    break;
                                }
                            }
                        }
                        m114 = m25;
                        m110 = m23;
                        m112 = l2;
                        goto tail3;
                    }
                    tail2:;
                    {
                        u32 t15 = (u32)(v18 + 0x1u);
                        u32 v27 = (u32)self->mUnk7C;
                        u32 m56;
                        u64 m54;
                        if (t15 < 0x9u) {
                            m56 = v27;
                            m54 = y0;
                        } else {
                            u32 m48;
                            u64 m46;
                            if (v27 == 0) {
                                u64 t16 = (u64)(s32)t15;
                                self->mUnk7C = 0x1;
                                Pair2 p2 = Fn_ReserveOwnedItemsB25FA8((u8*)self + 0x148, t16);
                                u64 r2 = p2.x;
                                u64 y2 = p2.y;
                                u64 v28 = (u64)(s32)self->mUnk80;
                                u64 m40;
                                if ((u32)v28 == 0) {
                                    m40 = y2;
                                } else {
                                    u64 t17 = (u64)(v28 + (v28 << 1));
                                    u64 t18 = (u64)(t17 << 3);
                                    u64 m33;
                                    u64 l4 = (u64)((u64)self + 0x88);
                                    u64 l5 = t18;
                                    for (;;) {
                                        Pair2 p3 = Fn_7100B25EB8((u8*)self + 0x148, l4);
                                        u64 r3 = p3.x;
                                        u64 y3 = p3.y;
                                        u64 t19 = (u64)(l5 - 0x18ull);
                                        if (l5 != 0x18ull) {
                                            u64 nl4 = (u64)((u64)l4 + 0x18);
                                            u64 nl5 = t19;
                                            l4 = nl4;
                                            l5 = nl5;
                                            continue;
                                        } else {
                                            m33 = y3;
                                            break;
                                        }
                                    }
                                    m40 = m33;
                                }
                                u64 v29 = self->mUnk150;
                                self->mUnk158 = v29;
                                u32 v30 = (u32)self->mUnk7C;
                                m48 = v30;
                                m46 = m40;
                            } else {
                                m48 = v27;
                                m46 = y0;
                            }
                            m56 = m48;
                            m54 = m46;
                        }
                        u64 m63;
                        if (m56 != 0) {
                            Fn_7100B25F3C((u8*)self + 0x148);
                            u64 v31 = self->mUnk150;
                            self->mUnk158 = v31;
                            m63 = v31;
                        } else {
                            u64 v32 = (u64)(s32)self->mUnk80;
                            u64 t20 = (u64)((u64)((u64)self + 0x80) + (u64)(s64)(s32)(u32)v32 * (u64)(s64)(s32)0x18u);
                            At<u64>((void*)t20, 0x10) = 0x0;
                            At<u64>((void*)t20, 0x18) = 0x0;
                            At<u32>((void*)t20, 0x18) = 0xFFFFFFFF;
                            At<u64>((void*)t20, 0x8) = 0x0;
                            u32 v33 = self->mUnk80;
                            u32 t21 = (u32)(v33 + 0x1u);
                            u64 v34 = self->mUnk158;
                            self->mUnk80 = t21;
                            m63 = v34;
                        }
                        u64 v35 = (u64)(s32)self->mUnk78;
                        u32 t22 = (u32)((u32)v35 + 0x1u);
                        self->mUnk78 = t22;
                        u64 t23 = (u64)(m63 + (u64)(s64)(s32)(u32)v35 * (u64)(s64)(s32)0x18u);
                        u32 v36 = At<u32>(a3, 0x1B8);
                        At<u32>((void*)t23, 0x10) = v36;
                        u32 v37 = At<u32>((void*)t23, 0x4);
                        u32 m74;
                        if (v37 <= 0x7u) {
                            u64 r5 = Fn__ZnamPKcPv(0x20, G_71013B3A56, 0x0);
                            u64 v38 = At<u64>((void*)t23, 0x8);
                            u64 v39 = (u64)(s32)At<u32>((void*)t23, 0x0);
                            u64 m66;
                            if ((u32)v39 == 0) {
                                m66 = v38;
                            } else {
                                u64 t24 = (u64)(v39 << 2);
                                u64 l6 = v38;
                                u64 l7 = t24;
                                u64 l8 = r5;
                                for (;;) {
                                    u32 v40 = At<u32>((void*)l6, 0x0);
                                    u64 t25 = (u64)(l7 - 0x4ull);
                                    At<u32>((void*)l8, 0x0) = v40;
                                    if (l7 != 0x4ull) {
                                        u64 nl6 = (u64)((u64)l6 + 0x4);
                                        u64 nl7 = t25;
                                        u64 nl8 = (u64)((u64)l8 + 0x4);
                                        l6 = nl6;
                                        l7 = nl7;
                                        l8 = nl8;
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                                u64 v41 = At<u64>((void*)t23, 0x8);
                                m66 = v41;
                            }
                            Fn_Free(m66);
                            At<u64>((void*)t23, 0x8) = r5;
                            At<u32>((void*)t23, 0x4) = 0x8;
                            m74 = 0x8;
                        } else {
                            m74 = v37;
                        }
                        u32 v42 = At<u32>((void*)t23, 0x0);
                        u32 m81;
                        if ((s32)v42 >= (s32)m74) {
                            u32 t26 = (u32)(m74 << 1);
                            u64 t27 = (u64)(s32)t26;
                            Fn_SoundVoiceHeap_Reserve(t23, t27);
                            u32 v43 = At<u32>((void*)t23, 0x0);
                            m81 = v43;
                        } else {
                            m81 = v42;
                        }
                        u64 v44 = At<u64>((void*)t23, 0x8);
                        u32 t28 = (u32)(m81 + 0x1u);
                        At<u32>((void*)t23, 0x0) = t28;
                        u64 t29 = (u64)((u8*)v44) + ((u64)(s32)m81 << 2);
                        At<u32>((void*)t29, 0x0) = (u32)a2;
                        At<u64>(frame, 0x18) = 0x0;
                        At<u64>(frame, 0x20) = 0x0;
                        u32 v45 = At<u32>(a3, 0x1B8);
                        At<u32>(frame, 0x4) = v45;
                        At<u64>(frame, 0x8) = 0x3F8000003F800000;
                        At<u64>(frame, 0x10) = 0x0;
                        At<u64>(frame, 0x28) = 0xFFFFFFFF00000000;
                        At<u8>(frame, 0x23) = 0x1;
                        At<u8>(frame, 0x19) = 0x1;
                        u64 v46 = At<u64>(a1, 0x6F0260);
                        u64 v47 = At<u64>((void*)v46, 0x0);
                        u64 v48 = At<u64>((void*)v46, 0x8);
                        for (;;) {
                            u32 t30 = __atomic_load_n((u32*)((u8*)v48 + 0x8), __ATOMIC_ACQUIRE);
                            u32 t31 = (u32)(t30 + 0x1u);
                            u32 t32 = t30;
                            u32 t33 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v48 + 0x8), &t32, t31, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                            if (t33 != 0) {
                                continue;
                            } else {
                                break;
                            }
                        }
                        u32 m85;
                        for (;;) {
                            u32 t34 = __atomic_load_n((u32*)((u8*)v48 + 0x8), __ATOMIC_ACQUIRE);
                            u32 t35 = (u32)(t34 - 0x1u);
                            u32 t36 = t34;
                            u32 t37 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v48 + 0x8), &t36, t35, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                            if (t37 != 0) {
                                continue;
                            } else {
                                m85 = t35;
                                break;
                            }
                        }
                        if ((s32)m85 <= (s32)0x0u) {
                            u64 v49 = At<u64>((void*)v48, 0x0);
                            u64 v50 = At<u64>((void*)v49, 0x8);
                            ((void (*)(u64))v50)(v48);
                        }
                        u32 v51 = At<u32>((void*)t23, 0x10);
                        f32 m106;
                        if (((v51 >> 31) & 1) != 0) {
                            m106 = -1.0f;
                        } else {
                            u64 v52 = At<u64>((void*)v17, 0x8);
                            u32 v53 = (u32)At<u16>((void*)v52, 0x3C);
                            f32 m100;
                            if ((s32)v51 >= (s32)v53) {
                                m100 = -1.0f;
                            } else {
                                u64 v54 = At<u64>((void*)v52, 0x48);
                                u64 t38 = (u64)((u8*)v54) + ((u64)v51 << 3);
                                u64 v55 = At<u64>((void*)t38, 0x0);
                                f32 m94;
                                if (v55 == 0) {
                                    m94 = -1.0f;
                                } else {
                                    u64 v56 = At<u64>((void*)v55, 0x0);
                                    u64 v57 = At<u64>((void*)v56, 0x28);
                                    f32 r9 = ((f32 (*)(u64, u64, u64))v57)(v55, v17, 0x0);
                                    f64 t39 = (f64)r9;
                                    f64 v58 = G_71013BF338;
                                    f64 t40 = t39 * v58;
                                    f32 t41 = (f32)t40;
                                    m94 = t41;
                                }
                                m100 = m94;
                            }
                            m106 = m100;
                        }
                        u32 v59 = At<u32>((void*)v47, 0x0);
                        u32 t42 = (u32)(0x3039u + v59 * 0x41C64E6Du);
                        At<u32>((void*)v47, 0x0) = t42;
                        u32 t43 = (u32)(t42 & 0xFFFFFFFu);
                        f32 t44 = (f32)(u32)t43;
                        f32 t45 = t44 * 3.725290298461914e-09f;
                        f32 t46 = __builtin_elementwise_fma(t45, m106, 0.0f);
                        At<f32>(frame, 0x14) = t46;
                        u64 r10 = Fn_7100293274(v17, (frame + 0x4));
                        if (!(v0 != 0)) {
                            self->mUnk60 = 0x0;
                            self->mUnk58 = 0x0;
                            self->mUnk70 = 0x1;
                            At<u64>(self, 0x64) = 0x0;
                            self->mUnk6C = 0x0;
                        }
                        u32 v60 = At<u32>((void*)t23, 0x0);
                        m114 = v60;
                        m110 = r10;
                        m112 = t23;
                    }
                    tail3:;
                    u64 v61 = At<u64>(a1, 0x6F0298);
                    u64 v62 = At<u64>((void*)v61, 0x8);
                    u64 m139;
                    f32 m134;
                    u64 m135;
                    if ((s32)m114 <= (s32)0x0u) {
                        u64 v63 = At<u64>((void*)v62, 0x1A0);
                        m139 = v63;
                        m134 = 0.0f;
                        m135 = m110;
                    } else {
                        u64 v64 = At<u64>((void*)v62, 0x1A0);
                        u32 v65 = At<u32>((void*)v64, 0x70);
                        u64 m132;
                        f32 m129;
                        u64 m130;
                        f32 l9 = 0.0f;
                        u64 l10 = m110;
                        u64 l11 = 0x0;
                        u64 l12 = v64;
                        u64 l13 = (u64)v65;
                        for (;;) {
                            f32 m125;
                            u64 m126;
                            u64 m127;
                            u64 m128;
                            if ((u32)l13 == 0) {
                                f32 t47 = (l9 < 1.0f) ? 1.0f : l9;
                                m125 = t47;
                                m126 = l10;
                                m127 = l12;
                                m128 = l13;
                            } else {
                                u64 v66 = At<u64>((void*)m112, 0x8);
                                u64 t48 = (u64)((u8*)v66) + (l11 << 2);
                                u32 v67 = At<u32>((void*)t48, 0x0);
                                u64 t49 = (u64)((u64)((u64)l12 + 0x78) + (u64)(s64)(s32)(u32)l13 * (u64)(s64)(s32)0xF80u);
                                f32 m117;
                                u64 m120;
                                u64 m119;
                                u64 m118;
                                u64 l14 = (u64)((u64)l12 + 0x78);
                                u64 l15 = (u64)((u64)l12 + 0x268);
                                for (;;) {
                                    u32 v68 = At<u32>((void*)l14, 0x8);
                                    if ((s32)v68 < (s32)0x1u) {
                                        goto tail4;
                                    } else {
                                        u64 l16 = (u64)v68;
                                        u64 l17 = l15;
                                        for (;;) {
                                            u32 v69 = At<u32>((void*)l17, 0x0);
                                            if (v69 == v67) {
                                                Floats4f r11 = Fn_Init1DD63C((u8*)l17 - 0x1E0, a1);
                                                u64 v70 = At<u64>((void*)v62, 0x1A0);
                                                u32 v71 = At<u32>((void*)v70, 0x70);
                                                m117 = r11.f3;
                                                m120 = (u64)v71;
                                                m119 = v70;
                                                m118 = 0x0;
                                                goto brk7;
                                            } else {
                                                u64 t50 = (u64)(l16 - 0x1ull);
                                                if (l16 != 0x1ull) {
                                                    u64 nl16 = t50;
                                                    u64 nl17 = (u64)((u64)l17 + 0x1E8);
                                                    l16 = nl16;
                                                    l17 = nl17;
                                                    continue;
                                                } else {
                                                    goto tail4;
                                                }
                                            }
                                        }
                                    }
                                    tail4:;
                                    {
                                        if ((u8*)((u64)l14 + 0xF80) != (u8*)t49) {
                                            u64 nl14 = (u64)((u64)l14 + 0xF80);
                                            u64 nl15 = (u64)((u64)l15 + 0xF80);
                                            l14 = nl14;
                                            l15 = nl15;
                                            continue;
                                        } else {
                                            m117 = 1.0f;
                                            m120 = l13;
                                            m119 = l12;
                                            m118 = l10;
                                            break;
                                        }
                                    }
                                }
                                brk7:;
                                f32 t51 = (l9 < m117) ? m117 : l9;
                                if (!((u32)m120 == 0)) {
                                    u64 t52 = (u64)((u64)((u64)m119 + 0x78) + (u64)(s64)(s32)(u32)m120 * (u64)(s64)(s32)0xF80u);
                                    u64 l18 = (u64)((u64)m119 + 0x78);
                                    u64 l19 = 0x268;
                                    for (;;) {
                                        u64 v72 = (u64)(s32)At<u32>((void*)l18, 0x8);
                                        if ((u32)v72 == 0) {
                                            goto tail6;
                                        } else {
                                            u64 t53 = (u64)((u64)(s64)(s32)(u32)v72 * (u64)(s64)(s32)0x1E8u);
                                            u64 l20 = t53;
                                            u64 l21 = l19;
                                            for (;;) {
                                                u64 t54 = (u64)((u8*)m119) + l21;
                                                u32 v73 = At<u32>((void*)t54, 0x0);
                                                if (v73 == v67) {
                                                    goto brk9;
                                                } else {
                                                    u64 t55 = (u64)(l20 - 0x1E8ull);
                                                    if (l20 != 0x1E8ull) {
                                                        u64 nl20 = t55;
                                                        u64 nl21 = (u64)((u64)l21 + 0x1E8);
                                                        l20 = nl20;
                                                        l21 = nl21;
                                                        continue;
                                                    } else {
                                                        goto tail6;
                                                    }
                                                }
                                            }
                                        }
                                        tail6:;
                                        {
                                            if ((u8*)((u64)l18 + 0xF80) != (u8*)t52) {
                                                u64 nl18 = (u64)((u64)l18 + 0xF80);
                                                u64 nl19 = (u64)((u64)l19 + 0xF80);
                                                l18 = nl18;
                                                l19 = nl19;
                                                continue;
                                            } else {
                                                break;
                                            }
                                        }
                                    }
                                    brk9:;
                                }
                                m125 = t51;
                                m126 = m118;
                                m127 = m119;
                                m128 = m120;
                            }
                            u64 v74 = (u64)(s32)At<u32>((void*)m112, 0x0);
                            if ((s64)(u64)((u64)l11 + 0x1) < (s64)v74) {
                                f32 nl9 = m125;
                                u64 nl10 = m126;
                                u64 nl11 = (u64)((u64)l11 + 0x1);
                                u64 nl12 = m127;
                                u64 nl13 = m128;
                                l9 = nl9;
                                l10 = nl10;
                                l11 = nl11;
                                l12 = nl12;
                                l13 = nl13;
                                continue;
                            } else {
                                m132 = m127;
                                m129 = m125;
                                m130 = m126;
                                break;
                            }
                        }
                        m139 = m132;
                        m134 = m129;
                        m135 = m130;
                    }
                    f32 v75 = At<f32>((void*)m139, 0x1F98);
                    At<u32>(frame, 0x8) = 0x0;
                    u32 v76 = At<u32>((void*)m112, 0x10);
                    f32 t56 = m134 * v75;
                    f32 t57 = 0.0f - t56;
                    f32 t58 = (t57 >= 0.0f) ? 0.0f : t56;
                    f32 t59 = t58 + -1.0f;
                    f32 t60 = (t59 >= 0.0f) ? 1.0f : t58;
                    At<f32>(frame, 0x4) = t60;
                    u64 m171;
                    if (((v76 >> 31) & 1) != 0) {
                        m171 = m135;
                    } else {
                        u64 v77 = At<u64>((void*)v17, 0x8);
                        u32 v78 = (u32)At<u16>((void*)v77, 0x3C);
                        u64 m164;
                        if ((s32)v76 >= (s32)v78) {
                            m164 = m135;
                        } else {
                            u64 v79 = At<u64>((void*)v77, 0x48);
                            u64 t61 = (u64)((u8*)v79) + ((u64)v76 << 3);
                            u64 v80 = At<u64>((void*)t61, 0x0);
                            u64 m158;
                            if (v80 == 0) {
                                m158 = m135;
                            } else {
                                u32 v81 = (u32)At<u16>((void*)v80, 0x11);
                                u32 t62 = (u32)(v81 & 0x107Fu);
                                u64 m152;
                                if (t62 != 0x1002u) {
                                    m152 = m135;
                                } else {
                                    u32 v82 = At<u32>((void*)v80, 0x2C);
                                    u64 m146;
                                    if ((s32)v82 < (s32)0x1u) {
                                        m146 = m135;
                                    } else {
                                        u32 v83 = (u32)At<u16>((void*)v17, 0x16);
                                        u64 t63 = (u64)(v17 + (u64)v83);
                                        u64 t64 = (u64)(t63 + 0x30ull);
                                        u64 m143;
                                        f32 l22 = t60;
                                        u64 l23 = m135;
                                        u64 l24 = 0x0;
                                        u64 l25 = (u64)v83;
                                        for (;;) {
                                            u64 t65 = (u64)((u8*)v80 + 0x30) + (l24 << 2);
                                            u32 v84 = At<u32>((void*)t65, 0x0);
                                            u64 t66 = (u64)((frame + 0x4)) + (l24 << 2);
                                            u32 v85 = At<u32>((void*)t66, 0x0);
                                            u64 m141;
                                            if (((v84 >> 31) & 1) != 0) {
                                                u64 r12 = Fn_RunOpsE56A68(t63, (u64)v84, (u64)v85);
                                                m141 = r12;
                                            } else {
                                                u64 t67 = (u64)(((u64)v84 >> 21) & 0x7);
                                                u64 t68 = (u64)((u64)v84 & 0x3Full);
                                                u64 t69 = (u64)((u8*)t64) + (t67 << 3);
                                                u64 v86 = At<u64>((void*)t69, 0x0);
                                                u64 t70 = (u64)((u8*)v86) + (t68 << 3);
                                                u64 v87 = At<u64>((void*)t70, 0x0);
                                                u32 t71 = (u32)((v84 >> 6) & 0x3FF);
                                                u64 t72 = (u64)(v87 + ((u64)(u32)t71 << 2));
                                                At<u32>((void*)t72, 0x4) = v85;
                                                m141 = l23;
                                            }
                                            u64 v88 = (u64)(s32)At<u32>((void*)v80, 0x2C);
                                            if ((s64)(u64)((u64)l24 + 0x1) < (s64)v88) {
                                                u64 nl23 = m141;
                                                u64 nl24 = (u64)((u64)l24 + 0x1);
                                                u64 nl25 = v88;
                                                l23 = nl23;
                                                l24 = nl24;
                                                l25 = nl25;
                                                continue;
                                            } else {
                                                m143 = m141;
                                                break;
                                            }
                                        }
                                        m146 = m143;
                                    }
                                    m152 = m146;
                                }
                                m158 = m152;
                            }
                            m164 = m158;
                        }
                        m171 = m164;
                    }
                    m178 = m171;
                }
                m185 = m178;
                m192 = m185;
                m199 = m192;
            }
            m206 = m199;
            m212 = m206;
        } else {
            m212 = (u64)(u64)self;
        }
        m217 = m212;
    }
    return m217;
}
