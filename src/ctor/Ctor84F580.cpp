// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

struct Elem10 {
    u8 mData[0x10];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3B0[] __asm__("g_71013CE3B0");
extern const u64 G_71013CE3B8 __asm__("g_71013CE3B8");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
u64 Fn_FireConnection(u64, void*, u64, void*, void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");

struct Obj84F580 {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x63];
    u64 mUnk80;  // 0x80
    u64 mUnk88;  // 0x88
};

u64 Fn_710084F580(Obj84F580* self, u8* a1, u8* a2, u8* a3, f32 f0) __asm__("Fn_710084F580");

// 0x710084F580
u64 Fn_710084F580(Obj84F580* self, u8* a1, u8* a2, u8* a3, f32 f0) {
    alignas(16) u8 frame[0x10];
    u32 v0 = (u32)self->mUnk1C;
    u32 t0 = (u32)(v0 & 0xF8u);
    u64 m125;
    if (t0 != 0xD8u) {
        m125 = (u64)(u64)self;
    } else {
        u64 v1 = self->mUnk80;
        u64 v2 = At<u64>(G_71013CE3B0, 0);
        u64 m118;
        if (!((u8*)v1 == (u8*)v2)) {
            goto tail0;
        }
        {
            u64 v3 = self->mUnk88;
            u64 v4 = G_71013CE3B8;
            if (!((u8*)v3 == (u8*)v4)) {
                goto tail0;
            }
            m118 = (u64)(u64)self;
            goto tail1;
        }
        tail0:;
        {
            u64 t1 = (u64)(s32)(u32)v1;
            u64 v5 = (u64)(s32)At<u32>(a1, 0x4B0080);
            u64 t2 = (u64)((u64)((u64)v5 - 0x1) == 0 ? 0 : t1 / (u64)((u64)v5 - 0x1));
            u64 t3 = (u64)(t1 - t2 * (u64)((u64)v5 - 0x1));
            u64 t4 = (u64)((u64)(u64)a1 + (t3 << 3));
            u64 t5 = (u64)(t4 + (0x4B0ull << 12));
            u64 t6 = (u64)(t5 + 0x88ull);
            u64 v6 = At<u64>((void*)t6, 0x0);
            u64 v7 = At<u64>((void*)t6, 0x8);
            u64 m6;
            u64 m8;
            if ((u8*)v7 == (u8*)v6) {
                goto tail2;
            }
            {
                u64 v8 = self->mUnk88;
                u64 m3;
                u64 l0 = v6;
                for (;;) {
                    u64 v9 = At<u64>((void*)l0, 0x10);
                    if ((u8*)v1 == (u8*)v9) {
                        u64 v10 = At<u64>((void*)l0, 0x18);  // warm 10
                        if ((u8*)v8 != (u8*)v10) {  // warm 10
                            goto tail3;
                        } else {  // warm 10
                            u64 v11 = At<u64>(a1, 0x90060);
                            m3 = v11;
                            break;
                        }
                    } else {
                        goto tail3;
                    }
                    tail3:;
                    {
                        u64 v12 = At<u64>((void*)l0, 0x8);
                        if ((u8*)v12 != (u8*)v7) {
                            l0 = v12;
                            continue;
                        } else {
                            goto tail2;
                        }
                    }
                }
                m6 = l0;
                m8 = m3;
                goto tail5;
            }
            tail2:;
            {
                u64 v13 = At<u64>(a1, 0x90060);
                m6 = v13;
                m8 = v13;
            }
            tail5:;
            u64 t7 = (u64)(((u8*)m6 == (u8*)m8) ? (u64)(u64)G_71013CE3C0 : (u64)((u64)m6 + 0x20));
            u32 v14 = At<u32>((void*)t7, 0x0);
            u64 m112;
            u64 m106;
            EntityBase* ent0 = FindLiveEntity((EntityWorld*)a1, v14);
            if (!ent0) {
                m106 = (u64)(u64)self;
            } else {
                u64 m100;
                u64 m94;
                u64 v15 = (u64)ent0;
                u64 v18 = At<u64>((void*)v15, 0x20);
                u64 m88;
                if (v18 != 0) {
                    u64 v19 = At<u64>((void*)v18, 0xD0);
                    u64 v20 = (u64)(s32)At<u32>((void*)v18, 0xC8);
                    u64 m12;
                    u64 m18;
                    if ((u32)v20 == 0) {
                        m12 = v19;
                        goto tail6;
                    }
                    {
                        u64 t12 = (u64)(v20 << 2);
                        u64 l1 = v19;
                        u64 l2 = t12;
                        for (;;) {
                            u32 v21 = At<u32>((void*)l1, 0x0);
                            if (v21 == 0xA10BAA67u) {
                                m12 = l1;
                                goto tail6;
                            } else {
                                u64 t13 = (u64)(l2 - 0x4ull);
                                if (l2 != 0x4ull) {
                                    u64 nl1 = (u64)((u64)l1 + 0x4);
                                    u64 nl2 = t13;
                                    l1 = nl1;
                                    l2 = nl2;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                        }
                        m18 = (u64)(u64)G_71013CE3C0;
                        goto tail7;
                    }
                    tail6:;
                    {
                        u64 t14 = (u64)&((f32*)(v19))[v20];
                        u64 m14;
                        if ((u8*)m12 != (u8*)t14) {
                            u64 v22 = At<u64>((void*)v18, 0xB0);
                            u64 t15 = (u64)(m12 - v19);
                            u64 t16 = (u64)(v22 + t15);
                            m14 = t16;
                        } else {
                            m14 = (u64)(u64)G_71013CE3C0;
                        }
                        m18 = m14;
                    }
                    tail7:;
                    u32 v23 = At<u32>((void*)m18, 0x0);
                    u64 m82;
                    u64 m76;
                    EntityBase* ent1 = FindLiveEntity((EntityWorld*)a1, v23);
                    if (!ent1) {
                        m76 = (u64)(u64)self;
                    } else {
                        u64 m70;
                        u64 m64;
                        u64 v24 = (u64)ent1;
                        u64 v27 = At<u64>((void*)v24, 0x10);
                        u64 v28 = At<u64>((void*)v27, 0x38);
                        u32 v29 = At<u32>((void*)v27, 0x30);
                        u64 t21 = (u64)(s32)v29;
                        u64 m25;
                        u64 m57;
                        if (v29 == 0) {
                            m25 = v28;
                            goto tail8;
                        }
                        {
                            u64 t22 = (u64)(t21 << 6);
                            u64 l3 = t22;
                            u64 l4 = v28;
                            for (;;) {
                                u32 v30 = At<u32>((void*)l4, 0x0);
                                if (v30 == 0x9C925F21u) {
                                    m25 = l4;
                                    goto tail8;
                                } else {
                                    u64 t23 = (u64)(l3 - 0x40ull);
                                    if (l3 != 0x40ull) {
                                        u64 nl3 = t23;
                                        u64 nl4 = (u64)((u64)l4 + 0x40);
                                        l3 = nl3;
                                        l4 = nl4;
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                            }
                            m57 = (u64)(u64)self;
                            goto tail9;
                        }
                        tail8:;
                        {
                            u64 t24 = (u64)(v28 + (t21 << 6));
                            u64 m50;
                            if ((u8*)m25 == (u8*)t24) {
                                m50 = (u64)(u64)self;
                            } else {
                                u64 v31 = (u64)Got_7101822E08;
                                u64 m44;
                                f32 l5 = f0;
                                u64 l6 = (u64)(u64)self;
                                u64 l7 = m25;
                                u64 l8 = v28;
                                u64 l9 = (u64)v29;
                                for (;;) {
                                    u64 v32 = At<u64>((void*)l7, 0x20);
                                    u32 v33 = At<u32>(a3, 0x8);
                                    u32 v34 = At<u32>((void*)v32, 0x8);
                                    u64 m39;
                                    u64 m38;
                                    u64 m37;
                                    if (v34 != v33) {
                                        m39 = l9;
                                        m38 = l8;
                                        m37 = l6;
                                    } else {
                                        At<u64>(frame, 0x0) = 0x0;
                                        At<u64>(frame, 0x8) = v31;
                                        for (;;) {
                                            u32 t25 = __atomic_load_n((u32*)((u8*)v31 + 0x8), __ATOMIC_ACQUIRE);
                                            u32 t26 = (u32)(t25 + 0x1u);
                                            u32 t27 = t25;
                                            u32 t28 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v31 + 0x8), &t27, t26, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                            if (t28 != 0) {
                                                continue;
                                            } else {
                                                break;
                                            }
                                        }
                                        u64 r0 = Fn_FireConnection(v24, a1, l7, (frame + 0x0), (u8*)a2 + 0x8);
                                        u64 v35 = At<u64>(frame, 0x8);
                                        u32 m29;
                                        for (;;) {
                                            u32 t29 = __atomic_load_n((u32*)((u8*)v35 + 0x8), __ATOMIC_ACQUIRE);
                                            u32 t30 = (u32)(t29 - 0x1u);
                                            u32 t31 = t29;
                                            u32 t32 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v35 + 0x8), &t31, t30, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                            if (t32 != 0) {
                                                continue;
                                            } else {
                                                m29 = t30;
                                                break;
                                            }
                                        }
                                        u64 m34;
                                        if ((s32)m29 <= (s32)0x0u) {
                                            u64 v36 = At<u64>(frame, 0x8);
                                            u64 v37 = At<u64>((void*)v36, 0x0);
                                            u64 v38 = At<u64>((void*)v37, 0x8);
                                            u64 r1 = ((u64 (*)(u64))v38)(v36);
                                            m34 = r1;
                                        } else {
                                            m34 = r0;
                                        }
                                        u64 v39 = At<u64>((void*)v27, 0x38);
                                        u32 v40 = At<u32>((void*)v27, 0x30);
                                        m39 = (u64)v40;
                                        m38 = v39;
                                        m37 = m34;
                                    }
                                    u64 t33 = (u64)(s32)(u32)m39;
                                    u64 t34 = (u64)(m38 + (t33 << 6));
                                    u64 m42;
                                    if ((u8*)((u64)l7 + 0x40) == (u8*)t34) {
                                        m42 = (u64)((u64)l7 + 0x40);
                                    } else {
                                        u64 m41;
                                        u64 l10 = (u64)((u64)l7 + 0x40);
                                        for (;;) {
                                            u32 v41 = At<u32>((void*)l10, 0x0);
                                            if (v41 == 0x9C925F21u) {
                                                m41 = l10;
                                                break;
                                            } else {
                                                if ((u8*)((u64)l10 + 0x40) != (u8*)t34) {
                                                    l10 = (u64)((u64)l10 + 0x40);
                                                    continue;
                                                } else {
                                                    m41 = t34;
                                                    break;
                                                }
                                            }
                                        }
                                        m42 = m41;
                                    }
                                    if ((u8*)m42 != (u8*)t24) {
                                        u64 nl6 = m37;
                                        u64 nl7 = m42;
                                        u64 nl8 = m38;
                                        u64 nl9 = m39;
                                        l6 = nl6;
                                        l7 = nl7;
                                        l8 = nl8;
                                        l9 = nl9;
                                        continue;
                                    } else {
                                        m44 = m37;
                                        break;
                                    }
                                }
                                m50 = m44;
                            }
                            m57 = m50;
                        }
                        tail9:;
                        m64 = m57;
                        m70 = m64;
                        m76 = m70;
                    }
                    m82 = m76;
                    m88 = m82;
                } else {
                    m88 = (u64)(u64)self;
                }
                m94 = m88;
                m100 = m94;
                m106 = m100;
            }
            m112 = m106;
            m118 = m112;
        }
        tail1:;
        m125 = m118;
    }
    return m125;
}
