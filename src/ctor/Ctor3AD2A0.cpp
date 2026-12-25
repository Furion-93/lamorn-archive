// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7101822E08[] __asm__("g_7101822E08") __attribute__((aligned(8)));
extern u8 G_71019C7168[] __asm__("g_71019C7168") __attribute__((aligned(8)));
extern u8 G_71019C7180[] __asm__("g_71019C7180") __attribute__((aligned(8)));
u64 Fn_71000C4740(u64, void*, f32) __asm__("Fn_71000C4740") NOCAPTURE;

struct Obj3AD2A0 {
    u8 mPad0[0x40];
    u32 mUnk40;  // 0x40
    u8 mPad44[0x4];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x48];
    u32 mUnk98;  // 0x98
    u8 mPad9C[0x4];
    u64 mUnkA0;  // 0xA0
    u8 mPadA8[0x45];
    u8 mUnkED;  // 0xED
    u8 mPadEE[0xA];
    u64 mUnkF8;  // 0xF8
};

u32 Fn_71003AD2A0(Obj3AD2A0* self, u64 a1, u64 a2, f32 f0) __asm__("Fn_71003AD2A0");

// 0x71003AD2A0
u32 Fn_71003AD2A0(Obj3AD2A0* self, u64 a1, u64 a2, f32 f0) {
    alignas(16) u8 frame[0x90];
    u32 v0 = (u32)self->mUnkED;
    At<u64>(frame, 0x30) = a1;
    u32 m116;
    if (v0 == 0) {
        m116 = 0x1;  // cold
    } else {
        u64 v1 = self->mUnkA0;
        At<u32>(frame, 0x28) = (u32)a2;
        u32 v2 = self->mUnk98;
        u64 v3 = self->mUnkF8;
        u64 v4 = At<u64>(G_7101822E08, 0);
        u64 t0 = (u64)(v1 + ((u64)v2 << 2));
        u64 t1 = (u64)(t0 - v3);
        u64 t2 = (u64)(t1 >> 2);
        u32 t3 = (u32)(((u32)t2 < (u32)a2) ? (u32)t2 : (u32)a2);
        u64 t4 = (u64)(v3 + ((u64)(u32)t3 << 2));
        if (!(t3 == 0)) {
            u64 v5 = At<u64>(frame, 0x30);
            f32 l0 = f0;
            u64 l1 = (u64)(u64)self;
            u64 l2 = v3;
            for (;;) {
                u32 v6 = At<u32>((void*)l2, 0x0);
                u32 v7 = At<u32>(G_71019C7180, 0);
                __atomic_add_fetch((u32*)((u8*)v4 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                u32 v8 = At<u32>(G_71019C7168, 0);
                At<u32>(frame, 0x38) = 0xFFFFFFFF;
                At<u32>(frame, 0x3C) = v6;
                At<u32>(frame, 0x40) = 0xFFFFFFFF;
                At<u8>(frame, 0x74) = 0x0;
                At<u32>(frame, 0x78) = v7;
                At<u32>(frame, 0x7C) = v8;
                At<u64>(frame, 0x80) = 0x0;
                At<u64>(frame, 0x88) = v4;
                __atomic_add_fetch((u32*)((u8*)v4 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                u32 m5;
                u32 t14 = __atomic_sub_fetch((u32*)((u8*)v4 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m5 = t14;
                f32 m6;
                if ((s32)m5 <= (s32)0x0u) {
                    u64 v9 = At<u64>((void*)v4, 0x0);
                    u64 v10 = At<u64>((void*)v9, 0x8);
                    f32 r0 = ((f32 (*)(u64))v10)(v4);
                    m6 = r0;
                } else {
                    m6 = l0;
                }
                u64 r1 = Fn_71000C4740((u64)((u64)v5 + 0x6F0180), (frame + 0x38), m6);
                u64 v11 = At<u64>(frame, 0x88);
                u32 m9;
                u32 t18 = __atomic_sub_fetch((u32*)((u8*)v11 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m9 = t18;
                u64 m14;
                if ((s32)m9 <= (s32)0x0u) {
                    u64 v12 = At<u64>(frame, 0x88);
                    u64 v13 = At<u64>((void*)v12, 0x0);
                    u64 v14 = At<u64>((void*)v13, 0x8);
                    u64 r2 = ((u64 (*)(u64))v14)(v12);
                    m14 = r2;
                } else {
                    m14 = r1;
                }
                if ((u8*)((u64)l2 + 0x4) != (u8*)t4) {
                    u64 nl1 = m14;
                    u64 nl2 = (u64)((u64)l2 + 0x4);
                    l1 = nl1;
                    l2 = nl2;
                    continue;
                } else {
                    break;
                }
            }
        }
        u32 v15 = At<u32>(frame, 0x28);
        self->mUnkF8 = t4;
        u32 t21 = (u32)(v15 - t3);
        u64 v16 = self->mUnk48;
        u64 v17 = (u64)(s32)self->mUnk40;
        u64 t22 = (u64)(v16 + (v17 << 4));
        u64 v18 = At<u64>(self, 0x100);
        u64 m109;
        u64 m110;
        u64 m107;
        if ((t21 != 0x0u) ? v18 == t22 : 1) {
            m109 = v18;
            m110 = t22;
            m107 = t4;
        } else {
            u64 v19 = At<u64>(frame, 0x30);
            u64 m103;
            u64 m104;
            u64 l3 = (u64)((u64)v19 + 0x6F0180);
            u64 l4 = (u64)((u64)v19 + 0x90000);
            u64 l5 = (u64)((u64)v19 + 0x4B0080);
            u64 l6 = (u64)((u64)v19 + 0x90060);
            u64 l7 = (u64)((u64)v19 + 0x4B0088);
            u64 l8 = (u64)t21;
            u64 l9 = v18;
            for (;;) {
                u64 v20 = At<u64>((void*)l9, 0x0);
                u32 m92;
                u64 m93;
                u32 m91;
                u64 m87;
                u64 m88;
                u64 m89;
                u64 m90;
                if (!(v20 == 0)) {
                    goto tail0;
                }
                {
                    u64 v21 = At<u64>((void*)l9, 0x8);
                    if (v21 != 0) {
                        goto tail0;
                    } else {
                        goto tail1;
                    }
                    tail1:;
                    {
                    }
                    m92 = 0x0;
                    m93 = l9;
                    m91 = 0x0;
                    m87 = l3;
                    m88 = l5;
                    m89 = l6;
                    m90 = l7;
                    goto tail3;
                }
                tail0:;
                {
                    u64 v22 = (u64)(s32)At<u32>((void*)l5, 0x0);
                    u64 t23 = (u64)(s32)(u32)v20;
                    u64 t24 = (u64)((u64)((u64)v22 - 0x1) == 0 ? 0 : t23 / (u64)((u64)v22 - 0x1));
                    u64 t25 = (u64)(t23 - t24 * (u64)((u64)v22 - 0x1));
                    u64 t26 = (u64)(l7 + (t25 << 3));
                    u64 v23 = At<u64>((void*)t26, 0x0);
                    u64 v24 = At<u64>((void*)t26, 0x8);
                    u32 m85;
                    u64 m86;
                    u32 m83;
                    u64 m79;
                    u64 m80;
                    u64 m81;
                    u64 m82;
                    if ((u8*)v23 == (u8*)v24) {
                        goto tail4;
                    }
                    {
                        u32 m74;
                        u64 m75;
                        u32 m72;
                        u64 m67;
                        u64 m68;
                        u64 m69;
                        u64 m70;
                        u64 l10 = v23;
                        for (;;) {
                            u64 v25 = At<u64>((void*)l10, 0x10);
                            if (v20 == v25) {
                                u64 v26 = At<u64>((void*)l9, 0x8);
                                u64 v27 = At<u64>((void*)l10, 0x18);
                                if (v26 != v27) {
                                    goto tail5;
                                } else {
                                    u64 v28 = At<u64>((void*)l6, 0x0);
                                    if (l10 == v28) {
                                        goto tail4;
                                    } else {
                                        u64 m31;
                                        u64 l11 = l10;
                                        for (;;) {
                                            u64 v29 = At<u64>((void*)l11, 0x10);
                                            if (v29 == v20) {
                                                u64 v30 = At<u64>((void*)l11, 0x18);  // cold
                                                if (v30 != v26) {  // cold
                                                    m31 = l11;  // cold
                                                    break;
                                                } else {
                                                    u64 v31 = At<u64>((void*)l11, 0x8);  // cold
                                                    if (v31 != v28) {  // cold
                                                        l11 = v31;  // cold
                                                        continue;
                                                    } else {
                                                        m31 = v28;  // cold
                                                        break;
                                                    }
                                                }
                                            } else {
                                                m31 = l11;
                                                break;
                                            }
                                        }
                                        u32 m34;
                                        if (l10 != m31) {
                                            u32 m32;  // cold
                                            u64 l12 = 0x0;  // cold
                                            u64 l13 = l10;  // cold
                                            for (;;) {  // cold
                                                u64 v32 = At<u64>((void*)l13, 0x8);  // cold
                                                u32 t27 = (u32)((u32)l12 + 0x1u);  // cold
                                                if (v32 == m31) {  // cold
                                                    m32 = t27;  // cold
                                                    break;
                                                } else {
                                                    u64 nl12 = (u64)t27;  // cold
                                                    u64 nl13 = v32;  // cold
                                                    l12 = nl12;  // cold
                                                    l13 = nl13;  // cold
                                                    continue;
                                                }
                                            }
                                            m34 = m32;  // cold
                                        } else {
                                            m34 = 0x0;
                                        }
                                        u32 t28 = (u32)(((u32)l8 < m34) ? (u32)l8 : m34);
                                        if (l10 == m31) {
                                            m74 = m34;
                                            m75 = l9;
                                            m72 = t28;
                                            m67 = l3;
                                            m68 = l5;
                                            m69 = l6;
                                            m70 = l7;
                                            break;
                                        } else {
                                            if (t28 == 0) {
                                                m74 = m34;
                                                m75 = l9;
                                                m72 = t28;
                                                m67 = l3;
                                                m68 = l5;
                                                m69 = l6;
                                                m70 = l7;
                                                break;
                                            } else {
                                                At<u32>(frame, 0x30) = t28;
                                                At<u64>(frame, 0x28) = l3;
                                                At<u64>(frame, 0x18) = l6;
                                                At<u64>(frame, 0x20) = l5;
                                                At<u64>(frame, 0x8) = m31;
                                                At<u64>(frame, 0x10) = l7;
                                                u64 m59;
                                                u64 m61;
                                                u64 m62;
                                                u64 m63;
                                                u64 l14 = l3;
                                                u64 l15 = l10;
                                                for (;;) {
                                                    u32 v33 = At<u32>((void*)l15, 0x20);
                                                    u32 v34 = At<u32>(G_71019C7180, 0);
                                                    __atomic_add_fetch((u32*)((u8*)v4 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                    u32 v35 = At<u32>(G_71019C7168, 0);
                                                    At<u32>(frame, 0x38) = 0xFFFFFFFF;
                                                    At<u32>(frame, 0x3C) = v33;
                                                    At<u32>(frame, 0x40) = 0xFFFFFFFF;
                                                    At<u8>(frame, 0x74) = 0x0;
                                                    At<u32>(frame, 0x78) = v34;
                                                    At<u32>(frame, 0x7C) = v35;
                                                    At<u64>(frame, 0x80) = 0x0;
                                                    At<u64>(frame, 0x88) = v4;
                                                    __atomic_add_fetch((u32*)((u8*)v4 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                    u32 m41;
                                                    u32 t38 = __atomic_sub_fetch((u32*)((u8*)v4 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                    m41 = t38;
                                                    u64 m42;
                                                    if ((s32)m41 <= (s32)0x0u) {
                                                        u64 v36 = At<u64>((void*)v4, 0x0);  // cold
                                                        u64 v37 = At<u64>((void*)v36, 0x8);  // cold
                                                        ((void (*)(u64))v37)(v4);  // cold
                                                        u64 v38 = At<u64>(frame, 0x28);  // cold
                                                        m42 = v38;  // cold
                                                    } else {
                                                        m42 = l14;
                                                    }
                                                    Fn_71000C4740(m42, (frame + 0x38), 0.0f);
                                                    u64 v39 = At<u64>(frame, 0x88);
                                                    u32 m44;
                                                    u32 t42 = __atomic_sub_fetch((u32*)((u8*)v39 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                    m44 = t42;
                                                    u64 v40 = At<u64>(frame, 0x18);
                                                    u64 v41 = At<u64>(frame, 0x20);
                                                    u64 v42 = At<u64>(frame, 0x8);
                                                    u64 v43 = At<u64>(frame, 0x10);
                                                    u64 v44 = At<u64>(frame, 0x28);
                                                    u64 m54;
                                                    u64 m49;
                                                    u64 m51;
                                                    u64 m52;
                                                    u64 m53;
                                                    if ((s32)m44 <= (s32)0x0u) {
                                                        u64 v45 = At<u64>(frame, 0x88);  // cold
                                                        u64 v46 = At<u64>((void*)v45, 0x0);  // cold
                                                        u64 v47 = At<u64>((void*)v46, 0x8);  // cold
                                                        ((void (*)(u64))v47)(v45);  // cold
                                                        u64 v48 = At<u64>(frame, 0x8);  // cold
                                                        u64 v49 = At<u64>(frame, 0x10);  // cold
                                                        u64 v50 = At<u64>(frame, 0x18);  // cold
                                                        u64 v51 = At<u64>(frame, 0x20);  // cold
                                                        u64 v52 = At<u64>(frame, 0x28);  // cold
                                                        m54 = v48;  // cold
                                                        m49 = v52;  // cold
                                                        m51 = v51;  // cold
                                                        m52 = v50;  // cold
                                                        m53 = v49;  // cold
                                                    } else {
                                                        m54 = v42;
                                                        m49 = v44;
                                                        m51 = v41;
                                                        m52 = v40;
                                                        m53 = v43;
                                                    }
                                                    u64 v53 = At<u64>((void*)l15, 0x8);
                                                    if (v53 == m54) {
                                                        m59 = m49;
                                                        m61 = m51;
                                                        m62 = m52;
                                                        m63 = m53;
                                                        break;
                                                    } else {
                                                        u32 v54 = At<u32>(frame, 0x30);
                                                        u32 t45 = (u32)(v54 - 0x1u);
                                                        At<u32>(frame, 0x30) = t45;
                                                        if (t45 != 0) {
                                                            u64 nl14 = m49;
                                                            u64 nl15 = v53;
                                                            l14 = nl14;
                                                            l15 = nl15;
                                                            continue;
                                                        } else {
                                                            m59 = m49;
                                                            m61 = m51;
                                                            m62 = m52;
                                                            m63 = m53;
                                                            break;
                                                        }
                                                    }
                                                }
                                                u64 v55 = At<u64>(self, 0x100);
                                                m74 = m34;
                                                m75 = v55;
                                                m72 = t28;
                                                m67 = m59;
                                                m68 = m61;
                                                m69 = m62;
                                                m70 = m63;
                                                break;
                                            }
                                        }
                                    }
                                }
                            } else {
                                goto tail5;
                            }
                            tail5:;
                            {
                                u64 v56 = At<u64>((void*)l10, 0x8);
                                if (v56 != v24) {
                                    l10 = v56;
                                    continue;
                                } else {
                                    goto tail4;
                                }
                            }
                        }
                        m85 = m74;
                        m86 = m75;
                        m83 = m72;
                        m79 = m67;
                        m80 = m68;
                        m81 = m69;
                        m82 = m70;
                        goto tail7;
                    }
                    tail4:;
                    {
                        m85 = 0x0;
                        m86 = l9;
                        m83 = 0x0;
                        m79 = l3;
                        m80 = l5;
                        m81 = l6;
                        m82 = l7;
                    }
                    tail7:;
                    m92 = m85;
                    m93 = m86;
                    m91 = m83;
                    m87 = m79;
                    m88 = m80;
                    m89 = m81;
                    m90 = m82;
                }
                tail3:;
                u64 m94;
                if ((u32)l8 < m92) {
                    m94 = m93;
                } else {
                    At<void*>(self, 0x100) = (u8*)m93 + 0x10;
                    m94 = (u64)((u64)m93 + 0x10);
                }
                u64 v57 = self->mUnk48;
                u64 v58 = (u64)(s32)self->mUnk40;
                u64 t46 = (u64)(v57 + (v58 << 4));
                if (m94 == t46) {
                    m103 = m94;
                    m104 = t46;
                    break;
                } else {
                    u32 t47 = (u32)((u32)l8 - m91);
                    if (t47 != 0) {
                        u64 nl3 = m87;
                        u64 nl4 = v58;
                        u64 nl5 = m88;
                        u64 nl6 = m89;
                        u64 nl7 = m90;
                        u64 nl8 = (u64)t47;
                        u64 nl9 = m94;
                        l3 = nl3;
                        l4 = nl4;
                        l5 = nl5;
                        l6 = nl6;
                        l7 = nl7;
                        l8 = nl8;
                        l9 = nl9;
                        continue;
                    } else {
                        m103 = m94;
                        m104 = t46;
                        break;
                    }
                }
            }
            u64 v59 = self->mUnkF8;
            m109 = m103;
            m110 = m104;
            m107 = v59;
        }
        u32 m113;
        if (m109 != m110) {
            goto tail8;
        }
        {
            u64 v60 = self->mUnkA0;
            u64 v61 = (u64)(s32)self->mUnk98;
            u64 t48 = (u64)(v60 + (v61 << 2));
            if (!(m107 == t48)) {
                goto tail8;
            }
            self->mUnk98 = 0x0;
            self->mUnkED = 0x0;
            m113 = 0x1;
            goto tail9;
        }
        tail8:;
        {
            u32 v62 = (u32)self->mUnkED;
            u32 t49 = (u32)((v62 == 0x0u) ? 1 : 0);
            m113 = t49;
        }
        tail9:;
        m116 = m113;
    }
    return m116;
}
