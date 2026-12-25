// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017BDB50[] __asm__("g_71017BDB50");
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
extern u8 G_7101825340[] __asm__("g_7101825340") __attribute__((aligned(8)));
void Fn_7100588AC0(void*) __asm__("Fn_7100588AC0");
void Fn_71006A9988(void*, u64, u64, void*, void*, void*) __asm__("Fn_71006A9988");
Pair2 Fn_FireConnection(void*, u64, u64, void*, void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");
Pair2 Fn_Free(u64) __asm__("_Z4FreePv");
u64 Fn_SendStateFrom(void*, u64, u64, void*) __asm__("_Z13SendStateFromP16CEntityComponent7StateIdP12StateContextP10SenderInfo");

struct Obj4BF278 {
    u8 mPad0[0x88];
    u64 mUnk88;  // 0x88
    u8 mPad90[0x2C];
    u8 mUnkBC;  // 0xBC
};

u64 Fn_71004BF278(Obj4BF278* self, u64 a1, u8* a2, u8* a3) __asm__("Fn_71004BF278");

// 0x71004BF278
u64 Fn_71004BF278(Obj4BF278* self, u64 a1, u8* a2, u8* a3) {
    alignas(8) u8 loc8[0xA8];
    u32 v0 = At<u32>(a3, 0x140);
    void* m31;
    u64 m29;
    u64 m30;
    u32 m33;
    u32 m32;
    if (v0 == 0) {
        m31 = self;
        m29 = (u64)(u64)self;
        m30 = a1;
        m33 = 0x0;
        m32 = 0x0;
    } else {
        u64 v1 = self->mUnk88;
        u32 m9;
        u32 m8;
        u64 m6;
        u64 m7;
        if (v1 == 0) {
            m9 = 0x1;
            m8 = 0x0;
            m6 = v1;
            m7 = a1;
        } else {
            At<u32>(loc8, 0x0) = 0x0;
            At<u32>(loc8, 0x38) = 0x0;
            u64 v2 = At<u64>((void*)v1, 0x0);
            u64 v3 = At<u64>((void*)v2, 0x30);
            Pair2 p0 = ((Pair2 (*)(u64, u64, void*, void*, void*))v3)(v1, a1, (u8*)a3 + 0x140, (loc8 + 0x0), (loc8 + 0x38));
            u64 r0 = p0.x;
            u64 y0 = p0.y;
            u32 m1;
            u32 m0;
            if ((((u32)r0 >> 0) & 1) == 0) {
                m1 = 0x1;
                m0 = 0x0;
            } else {
                u32 v4 = At<u32>(loc8, 0x0);
                u32 v5 = At<u32>(loc8, 0x38);
                u32 t0 = (u32)(((v4 != 0x0u) ? v4 == v5 : 0) ? 1 : 0);
                m1 = t0;
                m0 = v4;
            }
            m9 = m1;
            m8 = m0;
            m6 = r0;
            m7 = y0;
        }
        u32 v6 = (u32)self->mUnkBC;
        u32 t1 = (u32)((m9 != 0x0u) ? 1 : 0);
        u64 m21;
        u64 m22;
        u32 m24;
        u32 m23;
        if (v6 != 0) {
            At<void*>(loc8, 0x38) = G_71017BDB50;
            At<u64>(loc8, 0x0) = 0x0;
            At<u64>(loc8, 0x8) = 0x0;
            Fn_71006A9988(self, a1, 0xE8DBCCC3, (loc8 + 0x38), (loc8 + 0x38), (loc8 + 0x0));
            Fn_7100588AC0((loc8 + 0x38));
            u64 v7 = At<u64>(loc8, 0x8);
            u64 v8 = (u64)(s32)At<u32>(loc8, 0x0);
            u32 m16;
            if ((u32)v8 == 0) {
                m16 = 0x0;
            } else {
                u64 v9 = (u64)(s32)At<u32>(a3, 0x140);
                u64 t2 = (u64)(v7 + (v8 << 2));
                u64 v10 = At<u64>(a3, 0x148);
                u64 t3 = (u64)(v9 + (v9 << 2));
                u64 t4 = (u64)(v10 + (t3 << 2));
                u64 t5 = (u64)(t3 << 2);
                u32 m15;
                u64 l0 = v7;
                u64 l1 = 0x0;
                for (;;) {
                    u64 m13;
                    if ((u32)v9 != 0) {
                        u32 v11 = At<u32>((void*)l0, 0x0);
                        u64 m11;
                        u8* l2 = (u8*)(v10);
                        u8* e3 = (u8*)((u64)(l2 + (t5)));
                        for (;;) {
                            u32 v12 = At<u32>(l2, 0x8);
                            if (v12 == v11) {
                                m11 = (u64)l2;
                                break;
                            } else {
                                u8* nl2 = l2 + 0x14;
                                if (nl2 != e3) {
                                    l2 = nl2;
                                    continue;
                                } else {
                                    m11 = t4;
                                    break;
                                }
                            }
                        }
                        m13 = m11;
                    } else {
                        m13 = v10;
                    }
                    u32 t7 = (u32)((m13 != t4) ? (u32)l1 + 1 : (u32)l1);
                    if ((u64)((u64)l0 + 0x4) != t2) {
                        u64 nl0 = (u64)((u64)l0 + 0x4);
                        u64 nl1 = (u64)t7;
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    } else {
                        m15 = t7;
                        break;
                    }
                }
                m16 = m15;
            }
            u32 t8 = (u32)(m16 + m8);
            u32 t9 = (u32)((((m16 != 0x0u) ? m16 == (u32)v8 : 0) ? m9 != 0x0u : 0) ? 1 : 0);
            Pair2 p3 = Fn_Free(v7);
            u64 r3 = p3.x;
            u64 y3 = p3.y;
            m21 = r3;
            m22 = y3;
            m24 = t9;
            m23 = t8;
        } else {
            m21 = m6;
            m22 = m7;
            m24 = t1;
            m23 = m8;
        }
        m31 = self;
        m29 = m21;
        m30 = m22;
        m33 = m24;
        m32 = m23;
    }
    u32 v13 = At<u32>((void*)m31, 0xB4);
    u64 m140;
    if (v13 == 0) {
        u64 m67;
        if (v0 == 0) {
            m67 = m29;
        } else {
            u32 v14 = At<u32>(a2, 0x0);
            At<u32>(loc8, 0x0) = v14;
            u64 v15 = (u64)Got_7101822E08;
            At<u8>(loc8, 0x34) = 0x0;
            At<u64>(loc8, 0x38) = 0x0;
            At<u64>(loc8, 0x40) = v15;
            __atomic_add_fetch((u32*)((u8*)v15 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            u64 v16 = At<u64>((void*)m31, 0x10);
            u64 v17 = (u64)(s32)At<u32>((void*)v16, 0x30);
            u64 m41;
            u64 m42;
            if ((u32)v17 == 0) {
                m41 = m29;
                m42 = m30;
            } else {
                u64 v18 = At<u64>((void*)v16, 0x38);
                u64 t14 = (u64)(v17 << 6);
                u64 m38;
                u64 m39;
                u64 l4 = m29;
                u64 l5 = m30;
                u64 l6 = v18;
                u64 l7 = t14;
                for (;;) {
                    u32 v19 = At<u32>((void*)l6, 0x0);
                    u64 m36;
                    u64 m37;
                    if (v19 == 0x557E5706u) {
                        Pair2 p4 = Fn_FireConnection(m31, a1, l6, (loc8 + 0x38), (loc8 + 0x0));
                        u64 r4 = p4.x;
                        u64 y4 = p4.y;
                        m36 = r4;
                        m37 = y4;
                    } else {
                        m36 = l4;
                        m37 = l5;
                    }
                    u64 t15 = (u64)(l7 - 0x40ull);
                    if (l7 != 0x40ull) {
                        u64 nl4 = m36;
                        u64 nl5 = m37;
                        u64 nl6 = (u64)((u64)l6 + 0x40);
                        u64 nl7 = t15;
                        l4 = nl4;
                        l5 = nl5;
                        l6 = nl6;
                        l7 = nl7;
                        continue;
                    } else {
                        m38 = m36;
                        m39 = m37;
                        break;
                    }
                }
                m41 = m38;
                m42 = m39;
            }
            u64 v20 = At<u64>(loc8, 0x40);
            u32 m44;
            u32 t17 = __atomic_sub_fetch((u32*)((u8*)v20 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m44 = t17;
            u64 m45;
            u64 m46;
            if ((s32)m44 <= (s32)0x0u) {
                u64 v21 = At<u64>(loc8, 0x40);
                u64 v22 = At<u64>((void*)v21, 0x0);
                u64 v23 = At<u64>((void*)v22, 0x8);
                Pair2 p5 = ((Pair2 (*)(u64))v23)(v21);
                u64 r5 = p5.x;
                u64 y5 = p5.y;
                m45 = r5;
                m46 = y5;
            } else {
                m45 = m41;
                m46 = m42;
            }
            At<u32>((void*)m31, 0xB4) = 0x1;
            u64 m62;
            if (m33 == 0) {
                m62 = m45;
            } else {
                u32 v24 = At<u32>(a2, 0x0);
                At<u8>(loc8, 0x34) = 0x0;
                At<u32>(loc8, 0x0) = v24;
                At<u64>(loc8, 0x38) = 0x0;
                At<u64>(loc8, 0x40) = v15;
                __atomic_add_fetch((u32*)((u8*)v15 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                u64 v25 = At<u64>((void*)m31, 0x10);
                u64 v26 = (u64)(s32)At<u32>((void*)v25, 0x30);
                u64 m54;
                u64 v27 = At<u64>((void*)v25, 0x38);
                u64 t24 = (u64)(v26 << 6);
                u8* e11 = (u8*)((u64)((u8*)v27 + (t24)));
                if ((u8*)v27 == e11) {
                    m54 = m45;
                } else {
                    u64 m51;
                    u64 l8 = m45;
                    u64 l9 = m46;
                    u8* l10 = (u8*)(v27);
                    for (;;) {
                        u32 v28 = At<u32>(l10, 0x0);
                        u64 m49;
                        u64 m50;
                        if (v28 == 0xE82F549Fu) {
                            Pair2 p6 = Fn_FireConnection(m31, a1, (u64)l10, (loc8 + 0x38), (loc8 + 0x0));
                            u64 r6 = p6.x;
                            u64 y6 = p6.y;
                            m49 = r6;
                            m50 = y6;
                        } else {
                            m49 = l8;
                            m50 = l9;
                        }
                        u8* nl10 = l10 + 0x40;
                        if (nl10 != e11) {
                            u64 nl8 = m49;
                            u64 nl9 = m50;
                            l8 = nl8;
                            l9 = nl9;
                            l10 = nl10;
                            continue;
                        } else {
                            m51 = m49;
                            break;
                        }
                    }
                    m54 = m51;
                }
                u64 v29 = At<u64>(loc8, 0x40);
                u32 m59;
                u32 t27 = __atomic_sub_fetch((u32*)((u8*)v29 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m59 = t27;
                u64 m60;
                if ((s32)m59 <= (s32)0x0u) {
                    u64 v30 = At<u64>(loc8, 0x40);
                    u64 v31 = At<u64>((void*)v30, 0x0);
                    u64 v32 = At<u64>((void*)v31, 0x8);
                    u64 r7 = ((u64 (*)(u64))v32)(v30);
                    m60 = r7;
                } else {
                    m60 = m54;
                }
                At<u32>((void*)m31, 0xB4) = 0x2;
                m62 = m60;
            }
            m67 = m62;
        }
        m140 = m67;
    } else {
        u64 m136;
        if (v13 != 0x2u) {
            u64 m109;
            if (v13 != 0x1u) {
                m109 = m29;
            } else {
                u64 m105;
                if (m33 != 0) {
                    u32 v33 = At<u32>((void*)m31, 0x18);
                    At<u8>(loc8, 0x34) = 0x0;
                    At<u32>(loc8, 0x0) = v33;
                    u64 r8 = Fn_SendStateFrom(m31, 0xE82F549F, a1, (loc8 + 0x0));
                    At<u32>((void*)m31, 0xB4) = 0x2;
                    m105 = r8;
                } else {
                    u64 m101;
                    if (v0 != 0) {
                        u32 v34 = At<u32>((void*)m31, 0xB8);
                        u64 m83;
                        if (m32 < v34) {
                            u32 v35 = At<u32>(a2, 0x0);
                            At<u8>(loc8, 0x34) = 0x0;
                            At<u32>(loc8, 0x0) = v35;
                            u64 r9 = Fn_SendStateFrom(m31, 0xB6A538C2, a1, (loc8 + 0x0));
                            m83 = r9;
                        } else {
                            u64 m76;
                            if (v34 >= m32) {
                                m76 = m29;
                            } else {
                                u32 v36 = At<u32>(a2, 0x0);
                                At<u8>(loc8, 0x34) = 0x0;
                                At<u32>(loc8, 0x0) = v36;
                                u64 r10 = Fn_SendStateFrom(m31, 0xBB97238E, a1, (loc8 + 0x0));
                                m76 = r10;
                            }
                            m83 = m76;
                        }
                        m101 = m83;
                    } else {
                        u32 v37 = At<u32>((void*)m31, 0x18);
                        At<u32>(loc8, 0x0) = v37;
                        At<u8>(loc8, 0x34) = 0x0;
                        At<u64>(loc8, 0x38) = 0x0;
                        At<void*>(loc8, 0x40) = G_7101825338;
                        __atomic_add_fetch((u32*)(G_7101825340), 0x1u, __ATOMIC_ACQ_REL);
                        u64 v38 = At<u64>((void*)m31, 0x10);
                        u64 v39 = (u64)(s32)At<u32>((void*)v38, 0x30);
                        u64 m93;
                        if ((u32)v39 == 0) {
                            m93 = m29;
                        } else {
                            u64 v40 = At<u64>((void*)v38, 0x38);
                            u64 t34 = (u64)(v39 << 6);
                            u64 m90;
                            u64 l12 = m29;
                            u64 l13 = m30;
                            u64 l14 = v40;
                            u64 l15 = t34;
                            for (;;) {
                                u32 v41 = At<u32>((void*)l14, 0x0);
                                u64 m88;
                                u64 m89;
                                if (v41 == 0xBC35FB86u) {
                                    Pair2 p11 = Fn_FireConnection(m31, a1, l14, (loc8 + 0x38), (loc8 + 0x0));
                                    u64 r11 = p11.x;
                                    u64 y11 = p11.y;
                                    m88 = r11;
                                    m89 = y11;
                                } else {
                                    m88 = l12;
                                    m89 = l13;
                                }
                                u64 t35 = (u64)(l15 - 0x40ull);
                                if (l15 != 0x40ull) {
                                    u64 nl12 = m88;
                                    u64 nl13 = m89;
                                    u64 nl14 = (u64)((u64)l14 + 0x40);
                                    u64 nl15 = t35;
                                    l12 = nl12;
                                    l13 = nl13;
                                    l14 = nl14;
                                    l15 = nl15;
                                    continue;
                                } else {
                                    m90 = m88;
                                    break;
                                }
                            }
                            m93 = m90;
                        }
                        u64 v42 = At<u64>(loc8, 0x40);
                        u32 m98;
                        u32 t37 = __atomic_sub_fetch((u32*)((u8*)v42 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        m98 = t37;
                        u64 m99;
                        if ((s32)m98 <= (s32)0x0u) {
                            u64 v43 = At<u64>(loc8, 0x40);
                            u64 v44 = At<u64>((void*)v43, 0x0);
                            u64 v45 = At<u64>((void*)v44, 0x8);
                            u64 r12 = ((u64 (*)(u64))v45)(v43);
                            m99 = r12;
                        } else {
                            m99 = m93;
                        }
                        At<u32>((void*)m31, 0xB4) = 0x0;
                        m101 = m99;
                    }
                    m105 = m101;
                }
                m109 = m105;
            }
            m136 = m109;
        } else {
            u64 m132;
            if (((m33 >> 0) & 1) != 0) {
                m132 = m29;
            } else {
                u64 m128;
                if (v0 != 0) {
                    u32 v46 = At<u32>(a2, 0x0);
                    At<u8>(loc8, 0x34) = 0x0;
                    At<u32>(loc8, 0x0) = v46;
                    u64 r13 = Fn_SendStateFrom(m31, 0xB6A538C2, a1, (loc8 + 0x0));
                    At<u32>((void*)m31, 0xB4) = 0x1;
                    m128 = r13;
                } else {
                    u32 v47 = At<u32>(a2, 0x0);
                    At<u32>(loc8, 0x0) = v47;
                    At<u8>(loc8, 0x34) = 0x0;
                    At<u64>(loc8, 0x38) = 0x0;
                    At<void*>(loc8, 0x40) = G_7101825338;
                    __atomic_add_fetch((u32*)(G_7101825340), 0x1u, __ATOMIC_ACQ_REL);
                    u64 v48 = At<u64>((void*)m31, 0x10);
                    u64 v49 = (u64)(s32)At<u32>((void*)v48, 0x30);
                    u64 m120;
                    if ((u32)v49 == 0) {
                        m120 = m29;
                    } else {
                        u64 v50 = At<u64>((void*)v48, 0x38);
                        u64 t44 = (u64)(v49 << 6);
                        u64 m117;
                        u64 l16 = m29;
                        u64 l17 = m30;
                        u64 l18 = v50;
                        u64 l19 = t44;
                        for (;;) {
                            u32 v51 = At<u32>((void*)l18, 0x0);
                            u64 m115;
                            u64 m116;
                            if (v51 == 0xBC35FB86u) {
                                Pair2 p14 = Fn_FireConnection(m31, a1, l18, (loc8 + 0x38), (loc8 + 0x0));
                                u64 r14 = p14.x;
                                u64 y14 = p14.y;
                                m115 = r14;
                                m116 = y14;
                            } else {
                                m115 = l16;
                                m116 = l17;
                            }
                            u64 t45 = (u64)(l19 - 0x40ull);
                            if (l19 != 0x40ull) {
                                u64 nl16 = m115;
                                u64 nl17 = m116;
                                u64 nl18 = (u64)((u64)l18 + 0x40);
                                u64 nl19 = t45;
                                l16 = nl16;
                                l17 = nl17;
                                l18 = nl18;
                                l19 = nl19;
                                continue;
                            } else {
                                m117 = m115;
                                break;
                            }
                        }
                        m120 = m117;
                    }
                    u64 v52 = At<u64>(loc8, 0x40);
                    u32 m125;
                    u32 t47 = __atomic_sub_fetch((u32*)((u8*)v52 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    m125 = t47;
                    u64 m126;
                    if ((s32)m125 <= (s32)0x0u) {
                        u64 v53 = At<u64>(loc8, 0x40);
                        u64 v54 = At<u64>((void*)v53, 0x0);
                        u64 v55 = At<u64>((void*)v54, 0x8);
                        u64 r15 = ((u64 (*)(u64))v55)(v53);
                        m126 = r15;
                    } else {
                        m126 = m120;
                    }
                    At<u32>((void*)m31, 0xB4) = 0x0;
                    m128 = m126;
                }
                m132 = m128;
            }
            m136 = m132;
        }
        m140 = m136;
    }
    At<u32>((void*)m31, 0xB8) = m32;
    return m140;
}
