// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Fn_7100654BB4(u64, u64) __asm__("Fn_7100654BB4");
Pair2 Fn_71006CB740(void*, u64) __asm__("Fn_71006CB740");
Pair2 Fn_7100987E04(u64, u64, u64, u64) __asm__("Fn_7100987E04");
Pair2 Fn_AllocTagged(u64, u64, u64, u64, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");
void Fn_Init6CBA48(void*, u64) __asm__("_Z10Init6CBA48P9Obj6CBA48Ph");
u64 Fn_ReserveHeapPodElems654C1C(void*, u64) __asm__("_Z25ReserveHeapPodElems654C1CP12PodElemArrayILm16EEm");
Pair2 Fn_memcpy(u64, u64, u64) __asm__("memcpy");

struct Obj6CB36C {
    u32 mUnk00;  // 0x00
    u8 mPad4[0x4];
    u64 mUnk08;  // 0x08
};

u32 Init6CB36C(Obj6CB36C* self, u8* a1, u8* a2);

// 0x71006CB36C
u32 Init6CB36C(Obj6CB36C* self, u8* a1, u8* a2) {
    alignas(16) u8 frame[0x90];
    u64 v0 = (u64)(s32)self->mUnk00;
    if ((u32)v0 == 0) {
        return 0x0;
    } else {
        u64 v1 = self->mUnk08;
        u64 v2 = At<u64>(a1, 0x0);
        u64 t0 = (u64)((u64)(s64)(s32)(u32)v0 * (u64)(s64)(s32)0x258u);
        u32 m172;
        u64 l0 = v1;
        u64 l1 = t0;
        for (;;) {
            u64 v3 = At<u64>((void*)l0, 0x0);
            if (v3 == v2) {
                u64 v4 = At<u64>((void*)l0, 0x8);
                u64 v5 = At<u64>(a1, 0x8);
                if (v4 != v5) {
                    goto tail0;
                } else {
                    u64 v6 = (u64)(s32)At<u32>(a2, 0x0);
                    Fn_71006CB740(a2, (u64)((u64)v6 + 0x1));
                    Fn_Init6CBA48(a2, l0);
                    u32 v7 = At<u32>(a2, 0x0);
                    if ((s32)v7 < (s32)0x1u) {
                        m172 = 0x1;
                        break;
                    } else {
                        At<void*>(frame, 0x20) = self;
                        u32 m145;
                        u64 l2 = 0x1;
                        u64 l3 = 0x0;
                        u64 l4 = (u64)(u64)self;
                        u64 l5 = 0x258;
                        u64 l6 = 0x0;
                        u64 l7 = (u64)v7;
                        for (;;) {
                            u64 t1 = (u64)(l3 * l5);
                            u64 v8 = At<u64>(a2, 0x8);
                            u64 t2 = (u64)(v8 + t1);
                            u64 v9 = (u64)(s32)At<u32>((void*)t2, 0xB0);
                            u64 t3 = (u64)(v9 + (u64)(s32)(u32)l7);
                            Pair2 p2 = Fn_71006CB740(a2, t3);
                            u64 r2 = p2.x;
                            u64 y2 = p2.y;
                            u64 v10 = At<u64>(a2, 0x8);
                            u64 t4 = (u64)(v10 + t1);
                            u64 v11 = (u64)(s32)At<u32>((void*)t4, 0xB0);
                            u64 m125;
                            u64 m134;
                            u64 m136;
                            u64 m138;
                            if ((u32)v11 != 0) {
                                u64 v12 = At<u64>((void*)t4, 0x250);
                                u64 t5 = (u64)&((Stride<16>*)(v12))[v11];
                                At<u64>(frame, 0x28) = t5;
                                u64 l8 = y2;
                                u64 l9 = v12;
                                u64 l10 = l4;
                                u64 l11 = l5;
                                u64 l12 = l6;
                                for (;;) {
                                cont2:;
                                    u64 v13 = (u64)(s32)At<u32>((void*)l10, 0x0);
                                    if ((u32)v13 == 0) {
                                        m145 = 0x0;
                                        goto brk1;
                                    } else {
                                        u64 v14 = At<u64>((void*)l10, 0x8);
                                        u64 t6 = (u64)((u64)(s64)(s32)(u32)v13 * (u64)(s64)(s32)(u32)l11);
                                        u64 v15 = At<u64>((void*)l9, 0x0);
                                        u64 l13 = 0x0;
                                        for (;;) {
                                            u64 t7 = (u64)((u8*)v14) + l13;
                                            u64 v16 = At<u64>((void*)t7, 0x0);
                                            if (v16 == v15) {
                                                u64 t8 = (u64)(v14 + l13);
                                                u64 v17 = At<u64>((void*)l9, 0x8);
                                                u64 v18 = At<u64>((void*)t8, 0x8);
                                                if (v18 != v17) {
                                                    goto tail2;
                                                } else {
                                                    u32 v19 = At<u32>(a2, 0x0);
                                                    u32 v20 = At<u32>(a2, 0x4);
                                                    u32 m10;
                                                    if ((s32)v19 >= (s32)v20) {
                                                        u32 t9 = (u32)(v20 << 1);
                                                        u32 t10 = (u32)((v20 == 0x0u) ? 0x4u : t9);
                                                        u64 t11 = (u64)(s32)t10;
                                                        Fn_71006CB740(a2, t11);
                                                        u32 v21 = At<u32>(a2, 0x0);
                                                        m10 = v21;
                                                    } else {
                                                        m10 = v19;
                                                    }
                                                    u64 v22 = At<u64>(a2, 0x8);
                                                    u32 t12 = (u32)(m10 + 0x1u);
                                                    At<u32>(a2, 0x0) = t12;
                                                    u64 v23 = At<u64>((void*)t8, 0x0);
                                                    u64 v24 = At<u64>((void*)t8, 0x8);
                                                    u64 t13 = (u64)(v22 + (u64)(s64)(s32)m10 * (u64)(s64)(s32)(u32)l11);
                                                    At<u64>((void*)t13, 0x0) = v23;
                                                    At<u64>((void*)t13, 0x8) = v24;
                                                    u64 v25 = At<u64>((void*)t8, 0x10);
                                                    At<u64>((void*)t13, 0x10) = v25;
                                                    u64 v26 = At<u64>((void*)t8, 0x18);
                                                    At<u64>((void*)t13, 0x18) = v26;
                                                    u64 v27 = At<u64>((void*)t8, 0x20);
                                                    At<u64>((void*)t13, 0x20) = v27;
                                                    if (v26 != 0) {
                                                        __atomic_add_fetch((u32*)((u8*)v26 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                    }
                                                    u64 t18 = (u64)(s32)m10;
                                                    u64 t19 = (u64)(t8 + 0x28ull);
                                                    u64 t20 = (u64)(v22 + (u64)(s64)(s32)(u32)t18 * (u64)(s64)(s32)(u32)l11);
                                                    u64 t21 = (u64)(t20 + 0x28ull);
                                                    Pair2 p4 = Fn_memcpy(t21, t19, 0x68);
                                                    u64 r4 = p4.x;
                                                    u64 y4 = p4.y;
                                                    u32 v28 = At<u32>((void*)t8, 0x90);
                                                    At<u32>((void*)t20, 0x90) = v28;
                                                    u64 v29 = (u64)(s32)At<u32>((void*)t8, 0x94);
                                                    At<u64>((void*)t20, 0x98) = 0x0;
                                                    At<u32>((void*)t20, 0x94) = (u32)v29;
                                                    u32 v30 = At<u32>((void*)t8, 0x90);
                                                    u32 v31 = At<u32>((void*)t8, 0x94);
                                                    u32 t22 = (u32)(v30 | v31);
                                                    u64 m37;
                                                    u64 m36;
                                                    if (t22 == 0) {
                                                        m37 = y4;
                                                        m36 = v29;
                                                    } else {
                                                        u64 m21;
                                                        u32 m24;
                                                        u64 m22;
                                                        if ((u32)v29 == 0) {
                                                            m21 = 0x0;
                                                            m24 = v28;
                                                            m22 = y4;
                                                        } else {
                                                            Pair2 p5 = Fn_AllocTagged(v29, 0x2, 0x1, 0x8, G_71013B3A56, G_710139F555);
                                                            u64 r5 = p5.x;
                                                            u64 y5 = p5.y;
                                                            u32 v32 = At<u32>((void*)t20, 0x90);
                                                            m21 = r5;
                                                            m24 = v32;
                                                            m22 = y5;
                                                        }
                                                        At<u64>((void*)t20, 0x98) = m21;
                                                        u64 m28;
                                                        if (m24 == 0) {
                                                            m28 = m21;
                                                        } else {
                                                            u64 v33 = At<u64>((void*)t8, 0x98);
                                                            u64 t23 = (u64)(s32)m24;
                                                            u64 l14 = m21;
                                                            u64 l15 = t23;
                                                            u64 l16 = v33;
                                                            for (;;) {
                                                                u32 v34 = (u32)At<u8>((void*)l16, 0x0);
                                                                u64 t24 = (u64)(l15 - 0x1ull);
                                                                At<u8>((void*)l14, 0x0) = (u8)v34;
                                                                if (l15 != 0x1ull) {
                                                                    u64 nl14 = (u64)((u64)l14 + 0x1);
                                                                    u64 nl15 = t24;
                                                                    u64 nl16 = (u64)((u64)l16 + 0x1);
                                                                    l14 = nl14;
                                                                    l15 = nl15;
                                                                    l16 = nl16;
                                                                    continue;
                                                                } else {
                                                                    break;
                                                                }
                                                            }
                                                            m28 = (u64)((u64)l14 + 0x1);
                                                        }
                                                        m37 = m22;
                                                        m36 = m28;
                                                    }
                                                    u64 t25 = (u64)(v22 + (u64)(s64)(s32)(u32)t18 * (u64)(s64)(s32)(u32)l11);
                                                    u64 v35 = At<u64>((void*)t8, 0xA0);
                                                    u64 v36 = At<u64>((void*)t8, 0xA8);
                                                    At<u32>((void*)t25, 0xB0) = 0x0;
                                                    At<u8>((void*)t25, 0xB4) = 0x0;
                                                    At<u64>((void*)t25, 0xA0) = v35;
                                                    At<u64>((void*)t25, 0xA8) = v36;
                                                    At<void*>((void*)t25, 0x250) = (u8*)t25 + 0xBC;
                                                    At<u32>((void*)t25, 0xB8) = 0x0;
                                                    At<u64>((void*)t25, 0x240) = 0x0;
                                                    At<u64>((void*)t25, 0x248) = 0x0;
                                                    u64 v37 = At<u64>((void*)t8, 0x250);
                                                    u64 v38 = (u64)(s32)At<u32>((void*)t8, 0xB0);
                                                    At<u32>((void*)t25, 0xB0) = (u32)v38;
                                                    u64 m92;
                                                    u64 m108;
                                                    u64 m97;
                                                    u64 m114;
                                                    u64 m91;
                                                    u64 m107;
                                                    u64 m81;
                                                    u64 m84;
                                                    u64 m80;
                                                    if ((u32)v38 >= 0x19u) {
                                                        At<u8>((void*)t25, 0xB4) = 0x1;
                                                        At<void*>(frame, 0x18) = (u8*)t25 + 0x240;
                                                        u64 r6 = Fn_ReserveHeapPodElems654C1C((u8*)t25 + 0x240, v38);
                                                        u64 v39 = (u64)(s32)At<u32>((void*)t25, 0xB8);
                                                        u64 m53;
                                                        if ((u32)v39 == 0) {
                                                            m53 = r6;
                                                        } else {
                                                            u64 t26 = (u64)(v39 << 4);
                                                            u64 m45;
                                                            u64 l17 = t26;
                                                            u64 l18 = (u64)((u64)t25 + 0xBC);
                                                            for (;;) {
                                                                u64 v40 = At<u64>(frame, 0x18);
                                                                At<u64>(frame, 0x8) = l17;
                                                                At<u64>(frame, 0x10) = l18;
                                                                u64 r7 = Fn_7100654BB4(v40, l18);
                                                                u64 v41 = At<u64>(frame, 0x8);
                                                                u64 v42 = At<u64>(frame, 0x10);
                                                                u64 t27 = (u64)(v41 - 0x10ull);
                                                                if (v41 != 0x10ull) {
                                                                    u64 nl17 = t27;
                                                                    u64 nl18 = (u64)((u64)v42 + 0x10);
                                                                    l17 = nl17;
                                                                    l18 = nl18;
                                                                    continue;
                                                                } else {
                                                                    m45 = r7;
                                                                    break;
                                                                }
                                                            }
                                                            m53 = m45;
                                                        }
                                                        u64 t28 = (u64)(v22 + (u64)(s64)(s32)(u32)t18 * (u64)(s64)(s32)0x258u);
                                                        At<void*>(frame, 0x10) = (u8*)t25 + 0x250;
                                                        u64 v43 = At<u64>((void*)t28, 0x248);
                                                        At<u64>((void*)t25, 0x250) = v43;
                                                        u32 v44 = (u32)At<u8>((void*)t25, 0xB4);
                                                        u64 m71;
                                                        u64 m73;
                                                        u64 m70;
                                                        if (v44 == 0) {
                                                            u32 v45 = At<u32>((void*)t25, 0xB8);
                                                            u64 v46 = At<u64>(frame, 0x20);
                                                            if (!(((v45 >> 31) & 1) != 0)) {
                                                                if (!(v45 == 0)) {
                                                                    u64 t29 = (u64)(v38 << 4);
                                                                    u64 t30 = (u64)((u64)(s64)(s32)(u32)t18 * (u64)(s64)(s32)0x258u);
                                                                    u64 t31 = (u64)&((Stride<16>*)(t30))[(u64)v45];
                                                                    u64 t32 = (u64)(-((u64)v45 << 4));
                                                                    u64 t33 = (u64)(v22 + t31);
                                                                    u64 t34 = (u64)(t33 + 0xACull);
                                                                    u64 l19 = t32;
                                                                    u64 l20 = t34;
                                                                    for (;;) {
                                                                        u64 v47 = At<u64>((void*)l20, 0x0);
                                                                        u64 v48 = At<u64>((void*)l20, 0x8);
                                                                        u64 t35 = (u64)(l20 + t29);
                                                                        At<u64>((void*)t35, 0x0) = v47;
                                                                        At<u64>((void*)t35, 0x8) = v48;
                                                                        if ((u64)((u64)l19 + 0x10) == 0) {
                                                                            break;
                                                                        } else {
                                                                            u64 nl19 = (u64)((u64)l19 + 0x10);
                                                                            u64 nl20 = (u64)((u64)l20 - 0x10);
                                                                            l19 = nl19;
                                                                            l20 = nl20;
                                                                            continue;
                                                                        }
                                                                    }
                                                                }
                                                                m92 = v43;
                                                                m97 = v46;
                                                                m91 = m53;
                                                                goto tail3;
                                                            }
                                                            m71 = v43;
                                                            m73 = v46;
                                                            m70 = m53;
                                                        } else {
                                                            u64 v49 = At<u64>(frame, 0x18);
                                                            u64 t36 = (u64)(t28 + 0x248ull);
                                                            Pair2 p8 = Fn_7100987E04(v49, v43, v38, v37);
                                                            u64 r8 = p8.x;
                                                            u64 y8 = p8.y;
                                                            u64 v50 = At<u64>((void*)t36, 0x0);
                                                            u64 v51 = At<u64>(frame, 0x10);
                                                            At<u64>((void*)v51, 0x0) = v50;
                                                            u64 v52 = At<u64>(frame, 0x20);
                                                            m71 = y8;
                                                            m73 = v52;
                                                            m70 = r8;
                                                        }
                                                        m81 = m71;
                                                        m84 = m73;
                                                        m80 = m70;
                                                    } else {
                                                        u64 v53 = At<u64>(frame, 0x20);
                                                        if ((u32)v38 != 0) {
                                                            m92 = m37;
                                                            m97 = v53;
                                                            m91 = m36;
                                                            goto tail3;
                                                        }
                                                        m81 = m37;
                                                        m84 = v53;
                                                        m80 = m36;
                                                    }
                                                    m108 = m81;
                                                    m114 = m84;
                                                    m107 = m80;
                                                    goto tail4;
                                                    tail3:;
                                                    {
                                                        u64 t37 = (u64)(v38 << 4);
                                                        u64 l21 = (u64)((u64)t25 + 0xBC);
                                                        u64 l22 = v37;
                                                        u64 l23 = t37;
                                                        for (;;) {
                                                            u64 v54 = At<u64>((void*)l22, 0x0);
                                                            u64 v55 = At<u64>((void*)l22, 0x8);
                                                            u64 t38 = (u64)(l23 - 0x10ull);
                                                            At<u64>((void*)l21, 0x0) = v54;
                                                            At<u64>((void*)l21, 0x8) = v55;
                                                            if (l23 != 0x10ull) {
                                                                u64 nl21 = (u64)((u64)l21 + 0x10);
                                                                u64 nl22 = (u64)((u64)l22 + 0x10);
                                                                u64 nl23 = t38;
                                                                l21 = nl21;
                                                                l22 = nl22;
                                                                l23 = nl23;
                                                                continue;
                                                            } else {
                                                                break;
                                                            }
                                                        }
                                                        u32 v56 = At<u32>((void*)t25, 0xB8);
                                                        u32 t39 = (u32)(v56 + (u32)v38);
                                                        At<u32>((void*)t25, 0xB8) = t39;
                                                        m108 = m92;
                                                        m114 = m97;
                                                        m107 = m91;
                                                    }
                                                    tail4:;
                                                    u64 v57 = At<u64>(frame, 0x28);
                                                    if ((u64)((u64)l9 + 0x10) == v57) {
                                                        m125 = m107;
                                                        m134 = m114;
                                                        m136 = 0x258;
                                                        m138 = t18;
                                                        goto tail1;
                                                    } else {
                                                        u64 nl8 = m108;
                                                        u64 nl9 = (u64)((u64)l9 + 0x10);
                                                        u64 nl10 = m114;
                                                        u64 nl11 = 0x258;
                                                        u64 nl12 = t18;
                                                        l8 = nl8;
                                                        l9 = nl9;
                                                        l10 = nl10;
                                                        l11 = nl11;
                                                        l12 = nl12;
                                                        goto cont2;
                                                    }
                                                }
                                            } else {
                                                goto tail2;
                                            }
                                            tail2:;
                                            {
                                                if (t6 != (u64)((u64)l13 + 0x258)) {
                                                    l13 = (u64)((u64)l13 + 0x258);
                                                    continue;
                                                } else {
                                                    m145 = 0x0;
                                                    goto brk1;
                                                }
                                            }
                                        }
                                    }
                                }
                            } else {
                                m125 = r2;
                                m134 = l4;
                                m136 = l5;
                                m138 = l6;
                                goto tail1;
                            }
                            tail1:;
                            {
                                u64 v58 = (u64)(s32)At<u32>(a2, 0x0);
                                if ((s64)(u64)((u64)l3 + 0x1) < (s64)v58) {
                                    u64 nl2 = m125;
                                    u64 nl3 = (u64)((u64)l3 + 0x1);
                                    u64 nl4 = m134;
                                    u64 nl5 = m136;
                                    u64 nl6 = m138;
                                    u64 nl7 = v58;
                                    l2 = nl2;
                                    l3 = nl3;
                                    l4 = nl4;
                                    l5 = nl5;
                                    l6 = nl6;
                                    l7 = nl7;
                                    continue;
                                } else {
                                    m145 = 0x1;
                                    break;
                                }
                            }
                        }
                        brk1:;
                        m172 = m145;
                        break;
                    }
                }
            } else {
                goto tail0;
            }
            tail0:;
            {
                u64 t40 = (u64)(l1 - 0x258ull);
                if (l1 != 0x258ull) {
                    u64 nl0 = (u64)((u64)l0 + 0x258);
                    u64 nl1 = t40;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    m172 = 0x0;
                    break;
                }
            }
        }
        return m172;
    }
}
