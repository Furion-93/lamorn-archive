// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7101822E08[] __asm__("g_7101822E08") __attribute__((aligned(8)));
Pair2 Fn_FireConnection(void*, u64, u64, void*, void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");
void Fn_memcpy(u64, u64, u64) __asm__("memcpy");

struct Obj20574C {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x68];
    u32 mUnk90;  // 0x90
    u32 mUnk94;  // 0x94
};

void Fn_710020574C(Obj20574C* self, u64 a1, u64 a2, f32 f0) __asm__("Fn_710020574C");

// 0x710020574C
void Fn_710020574C(Obj20574C* self, u64 a1, u64 a2, f32 f0) {
    alignas(16) u8 frame[0x90];
    if (!((((u32)a2 >> 31) & 1) != 0)) {
        u32 v0 = self->mUnk94;
        if (!((s32)v0 <= (s32)(u32)a2)) {
            u32 v1 = self->mUnk90;
            if (v1 != (u32)a2) {
                u64 v2 = self->mUnk10;
                u64 v3 = At<u64>((void*)v2, 0x38);
                u32 v4 = At<u32>((void*)v2, 0x30);
                u64 t0 = (u64)(s32)v4;
                u64 m103;
                if (v4 == 0) {
                    u64 t1 = (u64)(v3 + (t0 << 6));
                    u64 m44;
                    if (v3 != t1) {
                        u64 v5 = At<u64>(G_7101822E08, 0);
                        u64 m35;
                        u64 l1 = (u64)(u64)(frame + 0x1C);
                        u64 l2 = 0x1;
                        u64 l3 = v5;
                        u64 l4 = t1;
                        u64 l5 = 0x29B1AA7F;
                        u64 l6 = (u64)v4;
                        u64 l7 = a2;
                        u64 l8 = v3;
                        u64 l9 = v2;
                        u64 l10 = v3;
                        for (;;) {
                            u64 v6 = At<u64>((void*)l8, 0x20);
                            u32 v7 = At<u32>((void*)v6, 0x8);
                            u64 m20;
                            u64 m23;
                            u64 m19;
                            u64 m18;
                            u64 m15;
                            u64 m16;
                            u64 m17;
                            u64 m21;
                            u64 m22;
                            if (v7 == (u32)l7) {
                                At<u64>(frame, 0x78) = l4;
                                At<u64>(frame, 0x10) = l9;
                                At<u32>(frame, 0xC) = (u32)l7;
                                At<u64>(frame, 0x50) = 0x0;
                                At<u64>(frame, 0x58) = l3;
                                __atomic_add_fetch((u32*)((u8*)l3 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                u64 v8 = self->mUnk20;
                                At<u8>(frame, 0x4C) = (u8)(u32)l2;
                                u32 v9 = self->mUnk18;
                                At<u64>(frame, 0x0) = l1;
                                At<u32>(frame, 0x18) = v9;
                                u64 v10 = At<u64>((void*)v8, 0x38);
                                Fn_memcpy(l1, v10, 0x30);
                                Pair2 p1 = Fn_FireConnection(self, a1, l8, (frame + 0x50), (frame + 0x18));
                                u64 y1 = p1.y;
                                u64 v11 = At<u64>(frame, 0x58);
                                u32 m3;
                                u32 t7 = __atomic_sub_fetch((u32*)((u8*)v11 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                m3 = t7;
                                u32 v12 = At<u32>(frame, 0xC);
                                u64 v13 = At<u64>(frame, 0x0);
                                u64 v14 = At<u64>(frame, 0x10);
                                u64 v15 = At<u64>(frame, 0x78);
                                u64 v16 = At<u64>(G_7101822E08, 0);
                                u64 m13;
                                u64 m11;
                                u64 m8;
                                u64 m10;
                                u32 m12;
                                if ((s32)m3 <= (s32)0x0u) {
                                    u64 v17 = At<u64>(frame, 0x58);
                                    u64 v18 = At<u64>((void*)v17, 0x0);
                                    u64 v19 = At<u64>((void*)v18, 0x8);
                                    ((void (*)(u64, u64, u64))v19)(v17, y1, (u64)v12);
                                    u64 v20 = At<u64>(G_7101822E08, 0);
                                    u64 v21 = At<u64>(frame, 0x78);
                                    u64 v22 = At<u64>(frame, 0x10);
                                    u64 v23 = At<u64>(frame, 0x0);
                                    u32 v24 = At<u32>(frame, 0xC);
                                    m13 = v22;
                                    m11 = v21;
                                    m8 = v23;
                                    m10 = v20;
                                    m12 = v24;
                                } else {
                                    m13 = v14;
                                    m11 = v15;
                                    m8 = v13;
                                    m10 = v16;
                                    m12 = v12;
                                }
                                u64 v25 = At<u64>((void*)m13, 0x38);
                                u32 v26 = At<u32>((void*)m13, 0x30);
                                m20 = (u64)v26;
                                m23 = v25;
                                m19 = 0x29B1AA7F;
                                m18 = m11;
                                m15 = m8;
                                m16 = 0x1;
                                m17 = m10;
                                m21 = (u64)m12;
                                m22 = m13;
                            } else {
                                m20 = l6;
                                m23 = l10;
                                m19 = l5;
                                m18 = l4;
                                m15 = l1;
                                m16 = l2;
                                m17 = l3;
                                m21 = l7;
                                m22 = l9;
                            }
                            u64 t10 = (u64)(s32)(u32)m20;
                            u64 t11 = (u64)(m23 + (t10 << 6));
                            u64 m26;
                            if ((u64)((u64)l8 + 0x40) == t11) {
                                m26 = (u64)((u64)l8 + 0x40);
                            } else {
                                u64 m25;
                                u64 l11 = (u64)((u64)l8 + 0x40);
                                for (;;) {
                                    u32 v27 = At<u32>((void*)l11, 0x0);
                                    if (v27 == (u32)m19) {
                                        m25 = l11;
                                        break;
                                    } else {
                                        if ((u64)((u64)l11 + 0x40) != t11) {
                                            l11 = (u64)((u64)l11 + 0x40);
                                            continue;
                                        } else {
                                            m25 = t11;
                                            break;
                                        }
                                    }
                                }
                                m26 = m25;
                            }
                            if (m26 == m18) {
                                m35 = m21;
                                break;
                            } else {
                                u64 nl1 = m15;
                                u64 nl2 = m16;
                                u64 nl3 = m17;
                                u64 nl4 = m18;
                                u64 nl5 = m19;
                                u64 nl6 = m20;
                                u64 nl7 = m21;
                                u64 nl8 = m26;
                                u64 nl9 = m22;
                                u64 nl10 = m23;
                                l1 = nl1;
                                l2 = nl2;
                                l3 = nl3;
                                l4 = nl4;
                                l5 = nl5;
                                l6 = nl6;
                                l7 = nl7;
                                l8 = nl8;
                                l9 = nl9;
                                l10 = nl10;
                                continue;
                            }
                        }
                        m44 = m35;
                    } else {
                        m44 = a2;
                    }
                    m103 = m44;
                } else {
                    u64 t12 = (u64)(t0 << 6);
                    u64 m94;
                    u8* l13 = (u8*)(v3);
                    u8* e12 = (u8*)((u64)(l13 + (t12)));
                    for (;;) {
                        u32 v28 = At<u32>(l13, 0x0);
                        if (v28 == 0x29B1AA7Fu) {
                            u64 t13 = (u64)(v3 + (t0 << 6));
                            if ((u64)l13 != t13) {
                                u64 v29 = At<u64>(G_7101822E08, 0);
                                u64 m83;
                                u64 l15 = (u64)(u64)(frame + 0x1C);
                                u64 l16 = 0x1;
                                u64 l17 = v29;
                                u64 l18 = t13;
                                u64 l19 = 0x29B1AA7F;
                                u64 l20 = (u64)v4;
                                u64 l21 = a2;
                                u64 l22 = (u64)l13;
                                u64 l23 = v2;
                                u64 l24 = v3;
                                for (;;) {
                                    u64 v30 = At<u64>((void*)l22, 0x20);
                                    u32 v31 = At<u32>((void*)v30, 0x8);
                                    u64 m68;
                                    u64 m71;
                                    u64 m67;
                                    u64 m66;
                                    u64 m63;
                                    u64 m64;
                                    u64 m65;
                                    u64 m69;
                                    u64 m70;
                                    if (v31 == (u32)l21) {
                                        At<u64>(frame, 0x78) = l18;
                                        At<u64>(frame, 0x10) = l23;
                                        At<u32>(frame, 0xC) = (u32)l21;
                                        At<u64>(frame, 0x50) = 0x0;
                                        At<u64>(frame, 0x58) = l17;
                                        __atomic_add_fetch((u32*)((u8*)l17 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                        u64 v32 = self->mUnk20;
                                        At<u8>(frame, 0x4C) = (u8)(u32)l16;
                                        u32 v33 = self->mUnk18;
                                        At<u64>(frame, 0x0) = l15;
                                        At<u32>(frame, 0x18) = v33;
                                        u64 v34 = At<u64>((void*)v32, 0x38);
                                        Fn_memcpy(l15, v34, 0x30);
                                        Pair2 p4 = Fn_FireConnection(self, a1, l22, (frame + 0x50), (frame + 0x18));
                                        u64 y4 = p4.y;
                                        u64 v35 = At<u64>(frame, 0x58);
                                        u32 m51;
                                        u32 t19 = __atomic_sub_fetch((u32*)((u8*)v35 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                        m51 = t19;
                                        u32 v36 = At<u32>(frame, 0xC);
                                        u64 v37 = At<u64>(frame, 0x0);
                                        u64 v38 = At<u64>(frame, 0x10);
                                        u64 v39 = At<u64>(frame, 0x78);
                                        u64 v40 = At<u64>(G_7101822E08, 0);
                                        u64 m61;
                                        u64 m59;
                                        u64 m56;
                                        u64 m58;
                                        u32 m60;
                                        if ((s32)m51 <= (s32)0x0u) {
                                            u64 v41 = At<u64>(frame, 0x58);
                                            u64 v42 = At<u64>((void*)v41, 0x0);
                                            u64 v43 = At<u64>((void*)v42, 0x8);
                                            ((void (*)(u64, u64, u64))v43)(v41, y4, (u64)v36);
                                            u64 v44 = At<u64>(G_7101822E08, 0);
                                            u64 v45 = At<u64>(frame, 0x78);
                                            u64 v46 = At<u64>(frame, 0x10);
                                            u64 v47 = At<u64>(frame, 0x0);
                                            u32 v48 = At<u32>(frame, 0xC);
                                            m61 = v46;
                                            m59 = v45;
                                            m56 = v47;
                                            m58 = v44;
                                            m60 = v48;
                                        } else {
                                            m61 = v38;
                                            m59 = v39;
                                            m56 = v37;
                                            m58 = v40;
                                            m60 = v36;
                                        }
                                        u64 v49 = At<u64>((void*)m61, 0x38);
                                        u32 v50 = At<u32>((void*)m61, 0x30);
                                        m68 = (u64)v50;
                                        m71 = v49;
                                        m67 = 0x29B1AA7F;
                                        m66 = m59;
                                        m63 = m56;
                                        m64 = 0x1;
                                        m65 = m58;
                                        m69 = (u64)m60;
                                        m70 = m61;
                                    } else {
                                        m68 = l20;
                                        m71 = l24;
                                        m67 = l19;
                                        m66 = l18;
                                        m63 = l15;
                                        m64 = l16;
                                        m65 = l17;
                                        m69 = l21;
                                        m70 = l23;
                                    }
                                    u64 t22 = (u64)(s32)(u32)m68;
                                    u64 t23 = (u64)(m71 + (t22 << 6));
                                    u64 m74;
                                    if ((u64)((u64)l22 + 0x40) == t23) {
                                        m74 = (u64)((u64)l22 + 0x40);
                                    } else {
                                        u64 m73;
                                        u64 l25 = (u64)((u64)l22 + 0x40);
                                        for (;;) {
                                            u32 v51 = At<u32>((void*)l25, 0x0);
                                            if (v51 == (u32)m67) {
                                                m73 = l25;
                                                break;
                                            } else {
                                                if ((u64)((u64)l25 + 0x40) != t23) {
                                                    l25 = (u64)((u64)l25 + 0x40);
                                                    continue;
                                                } else {
                                                    m73 = t23;
                                                    break;
                                                }
                                            }
                                        }
                                        m74 = m73;
                                    }
                                    if (m74 == m66) {
                                        m83 = m69;
                                        break;
                                    } else {
                                        u64 nl15 = m63;
                                        u64 nl16 = m64;
                                        u64 nl17 = m65;
                                        u64 nl18 = m66;
                                        u64 nl19 = m67;
                                        u64 nl20 = m68;
                                        u64 nl21 = m69;
                                        u64 nl22 = m74;
                                        u64 nl23 = m70;
                                        u64 nl24 = m71;
                                        l15 = nl15;
                                        l16 = nl16;
                                        l17 = nl17;
                                        l18 = nl18;
                                        l19 = nl19;
                                        l20 = nl20;
                                        l21 = nl21;
                                        l22 = nl22;
                                        l23 = nl23;
                                        l24 = nl24;
                                        continue;
                                    }
                                }
                                m94 = m83;
                                break;
                            } else {
                                m94 = a2;
                                break;
                            }
                        } else {
                            u8* nl13 = l13 + 0x40;
                            if (nl13 != e12) {
                                l13 = nl13;
                                continue;
                            } else {
                                m94 = a2;
                                break;
                            }
                        }
                    }
                    m103 = m94;
                }
                self->mUnk90 = (u32)m103;
            }
        }
    }
}
