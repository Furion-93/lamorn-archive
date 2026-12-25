// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CB294[] __asm__("g_71013CB294");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
u64 Fn_FireConnection(void*, u64, u64, void*, void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo") NOCAPTURE;
u64 Fn_memcpy(void*, void*, u64) __asm__("memcpy") NOCAPTURE;

struct Obj121F4A8 {
    u8 mPad0[0x138];
    u8 mUnk138;  // 0x138
};

u64 Fn_710121F4A8(Obj121F4A8* self, u64 a1, u8* a2, u8* a3) __asm__("Fn_710121F4A8");

// 0x710121F4A8
u64 Fn_710121F4A8(Obj121F4A8* self, u64 a1, u8* a2, u8* a3) {
    alignas(8) u8 loc8[0xA8];
    u32 v0 = (u32)self->mUnk138;
    void* m57;
    void* m58;
    if (v0 == 0) {
        u64 v1 = At<u64>(a2, 0x20);
        u64 v2 = At<u64>((void*)v1, 0xF0);
        u64 v3 = (u64)(s32)At<u32>((void*)v1, 0xE8);
        u64 m11;
        if ((u32)v3 == 0) {
            u64 t0 = (u64)(v2 + (v3 << 2));  // warm 10
            u64 m0;  // warm 10
            if (v2 == t0) {  // warm 10
                m0 = (u64)(u64)G_71013CE3C0;  // cold
            } else {  // warm 10
                u64 v4 = At<u64>((void*)v1, 0xB0);
                u64 t1 = (u64)(v2 - v2);
                u64 t2 = (u64)(v4 + t1);
                m0 = t2;
            }
            m11 = m0;  // warm 10
        } else {
            u64 t3 = (u64)(v3 << 2);
            u64 m4;
            u8* l0 = (u8*)(v2);
            u8* e1 = (u8*)((u64)(l0 + (t3)));
            for (;;) {
                u32 v5 = At<u32>(l0, 0x0);
                if (v5 == 0x97EE0FEAu) {
                    u64 t4 = (u64)(v2 + (v3 << 2));
                    if ((u64)l0 == t4) {
                        m4 = (u64)(u64)G_71013CE3C0;  // cold
                        break;
                    } else {
                        u64 v6 = At<u64>((void*)v1, 0xB0);
                        u64 t5 = (u64)((u64)l0 - v2);
                        u64 t6 = (u64)(v6 + t5);
                        m4 = t6;
                        break;
                    }
                } else {
                    u8* nl0 = l0 + 0x4;
                    if (nl0 != e1) {
                        l0 = nl0;
                        continue;
                    } else {
                        m4 = (u64)(u64)G_71013CE3C0;
                        break;
                    }
                }
            }
            m11 = m4;
        }
        u32 v7 = At<u32>((void*)m11, 0x0);
        void* m50;
        void* m43;
        EntityBase* ent0 = FindTypedEntityTwiceOnce((EntityWorld*)a1, v7, 0x97EE0FEAu);
        if (!ent0) {
            m43 = G_71013CB294;
        } else {
            void* m36;
            void* m29;
            void* m22;
            void* m15;
            u64 v8 = (u64)ent0;
            u64 v15 = At<u64>((void*)v8, 0x30);
            m15 = (u8*)v15 + 0x8;
            m22 = m15;
            m29 = m22;
            m36 = m29;
            m43 = m36;
        }
        m50 = m43;
        m57 = a2;
        m58 = m50;
    } else {
        m57 = a2;
        m58 = (u8*)self + 0x110;
    }
    u64 v16 = At<u64>((void*)m57, 0x20);
    u32 v17 = At<u32>((void*)m58, 0x0);
    u32 v18 = At<u32>((void*)v16, 0x18);
    At<u8>(loc8, 0x44) = 0x1;
    At<u32>(loc8, 0x10) = v18;
    u64 r2 = Fn_memcpy((loc8 + 0x14), (u8*)self + 0xA8, 0x30);
    u64 v19 = At<u64>((void*)m57, 0x10);
    u32 v20 = At<u32>(a3, 0x0);
    u32 v21 = At<u32>((void*)v19, 0x30);
    u64 v22 = At<u64>((void*)v19, 0x38);
    u64 t12 = (u64)(s32)v21;
    u64 t13 = (u64)(v22 + (t12 << 6));
    u32 m75;
    u64 m74;
    u64 m73;
    u64 m72;
    if (v20 == 0) {
        u32 m66;
        u64 m65;
        u64 m64;
        u64 m63;
        if (v21 == 0) {
            m66 = v21;
            m65 = v22;
            m64 = v22;
            m63 = r2;
        } else {
            u64 t14 = (u64)(t12 << 6);
            u64 m60;
            u64 m59;
            u64 l2 = v22;
            u64 l3 = t14;
            for (;;) {
                u64 v23 = At<u64>((void*)l2, 0x20);
                if (v23 == 0) {
                    u64 t15 = (u64)(l3 - 0x40ull);
                    if (l3 != 0x40ull) {
                        u64 nl2 = (u64)((u64)l2 + 0x40);
                        u64 nl3 = t15;
                        l2 = nl2;
                        l3 = nl3;
                        continue;
                    } else {
                        m60 = t13;
                        m59 = v23;
                        break;
                    }
                } else {
                    u64 v24 = At<u64>((void*)v23, 0x0);
                    u64 v25 = At<u64>((void*)v24, 0x10);
                    u64 r3 = ((u64 (*)(u64))v25)(v23);
                    if ((u32)r3 == 0xA62A133Du) {
                        m60 = l2;  // cold
                        m59 = r3;  // cold
                        break;
                    } else {
                        u64 t16 = (u64)(l3 - 0x40ull);
                        if (l3 != 0x40ull) {
                            u64 nl2 = (u64)((u64)l2 + 0x40);
                            u64 nl3 = t16;
                            l2 = nl2;
                            l3 = nl3;
                            continue;
                        } else {
                            m60 = t13;
                            m59 = r3;
                            break;
                        }
                    }
                }
            }
            u64 v26 = At<u64>((void*)v19, 0x38);
            u32 v27 = At<u32>((void*)v19, 0x30);
            m66 = v27;
            m65 = v26;
            m64 = m60;
            m63 = m59;
        }
        m75 = m66;
        m74 = m65;
        m73 = m64;
        m72 = m63;
    } else {
        u64 m71;
        if (v21 == 0) {
            m71 = v22;
        } else {
            u64 t17 = (u64)(t12 << 6);
            u64 m68;
            u64 l4 = 0x0;
            for (;;) {
                u64 t18 = (u64)((u8*)v22) + l4;
                u32 v28 = At<u32>((void*)t18, 0x0);
                if (v20 == v28) {
                    u64 t19 = (u64)(v22 + l4);
                    m68 = t19;
                    break;
                } else {
                    if (t17 != (u64)((u64)l4 + 0x40)) {
                        l4 = (u64)((u64)l4 + 0x40);
                        continue;
                    } else {
                        m68 = t13;
                        break;
                    }
                }
            }
            m71 = m68;
        }
        m75 = v21;
        m74 = v22;
        m73 = m71;
        m72 = r2;
    }
    u64 t20 = (u64)(s32)m75;
    u64 t21 = (u64)(m74 + (t20 << 6));
    u64 m99;
    if ((u8*)m73 == (u8*)t21) {
        m99 = m72;
    } else {
        u64 v29 = (u64)Got_7101822E08;
        u64 m97;
        u64 l5 = m72;
        u64 l6 = m73;
        for (;;) {
            u64 v30 = At<u64>((void*)l6, 0x20);
            u32 v31 = At<u32>((void*)v30, 0x8);
            u64 m86;
            if (v31 != v17) {
                m86 = l5;
            } else {
                At<u64>(loc8, 0x0) = 0x0;
                At<u64>(loc8, 0x8) = v29;
                __atomic_add_fetch((u32*)((u8*)v29 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                u64 r4 = Fn_FireConnection(m57, a1, l6, (loc8 + 0x0), (loc8 + 0x10));
                u64 v32 = At<u64>(loc8, 0x8);
                u32 m79;
                u32 t27 = __atomic_sub_fetch((u32*)((u8*)v32 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m79 = t27;
                u64 m84;
                if ((s32)m79 <= (s32)0x0u) {
                    u64 v33 = At<u64>(loc8, 0x8);
                    u64 v34 = At<u64>((void*)v33, 0x0);
                    u64 v35 = At<u64>((void*)v34, 0x8);
                    u64 r5 = ((u64 (*)(u64))v35)(v33);
                    m84 = r5;
                } else {
                    m84 = r4;
                }
                m86 = m84;
            }
            u64 v36 = At<u64>((void*)v19, 0x38);
            u64 v37 = (u64)(s32)At<u32>((void*)v19, 0x30);
            u64 t30 = (u64)(v36 + (v37 << 6));
            u64 m96;
            u64 m95;
            if (v20 == 0) {
                At<u64>(loc8, 0x60) = t30;
                u64 m90;
                u64 m89;
                if ((u64)((u64)l6 + 0x40) == t30) {
                    m90 = (u64)((u64)l6 + 0x40);
                    m89 = m86;
                } else {
                    u64 m88;
                    u64 m87;
                    u64 l7 = m86;
                    u64 l8 = (u64)((u64)l6 + 0x40);
                    for (;;) {
                        u64 v38 = At<u64>((void*)l8, 0x20);
                        if (v38 == 0) {
                            u64 v39 = At<u64>(loc8, 0x60);
                            if ((u64)((u64)l8 + 0x40) != v39) {
                                u64 nl7 = v38;
                                u64 nl8 = (u64)((u64)l8 + 0x40);
                                l7 = nl7;
                                l8 = nl8;
                                continue;
                            } else {
                                u64 v40 = At<u64>(loc8, 0x60);
                                m88 = v40;
                                m87 = v38;
                                break;
                            }
                        } else {
                            u64 v41 = At<u64>((void*)v38, 0x0);
                            u64 v42 = At<u64>((void*)v41, 0x10);
                            u64 r6 = ((u64 (*)(u64))v42)(v38);
                            if ((u32)r6 == 0xA62A133Du) {
                                m88 = l8;
                                m87 = r6;
                                break;
                            } else {
                                u64 v43 = At<u64>(loc8, 0x60);
                                if ((u64)((u64)l8 + 0x40) != v43) {
                                    u64 nl7 = r6;
                                    u64 nl8 = (u64)((u64)l8 + 0x40);
                                    l7 = nl7;
                                    l8 = nl8;
                                    continue;
                                } else {
                                    u64 v44 = At<u64>(loc8, 0x60);
                                    m88 = v44;
                                    m87 = r6;
                                    break;
                                }
                            }
                        }
                    }
                    m90 = m88;
                    m89 = m87;
                }
                m96 = m90;
                m95 = m89;
            } else {
                u64 m93;
                if ((u64)((u64)l6 + 0x40) == t30) {
                    m93 = (u64)((u64)l6 + 0x40);
                } else {
                    u64 m91;
                    u64 l9 = (u64)((u64)l6 + 0x40);
                    for (;;) {
                        u32 v45 = At<u32>((void*)l9, 0x0);
                        if (v20 == v45) {
                            m91 = l9;
                            break;
                        } else {
                            if ((u64)((u64)l9 + 0x40) != t30) {
                                l9 = (u64)((u64)l9 + 0x40);
                                continue;
                            } else {
                                m91 = t30;
                                break;
                            }
                        }
                    }
                    m93 = m91;
                }
                m96 = m93;
                m95 = m86;
            }
            if (m96 != t21) {
                u64 nl5 = m95;
                u64 nl6 = m96;
                l5 = nl5;
                l6 = nl6;
                continue;
            } else {
                m97 = m95;
                break;
            }
        }
        m99 = m97;
    }
    return m99;
}
