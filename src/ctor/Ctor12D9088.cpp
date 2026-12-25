// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7100D00D70[] __asm__("g_7100D00D70");
extern u8 G_71012D972C[] __asm__("g_71012D972C");
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern const u32 G_71013CFA08 __asm__("g_71013CFA08");
extern u8 G_71017D4B50[] __asm__("g_71017D4B50");
extern u64 G_7101822E08 __asm__("g_7101822E08");
extern u32 G_7101A7BA60 __asm__("g_7101A7BA60");
extern u32 G_7101A7D700 __asm__("g_7101A7D700");
extern u32 G_7101A7D704 __asm__("g_7101A7D704");
extern u32 G_7101A7D708 __asm__("g_7101A7D708");
void Fn_71001C2404(void*, void*) __asm__("Fn_71001C2404");
u64 Fn_FindLinkedTarget0A6F8C(void*, void*, u64) __asm__("_Z22FindLinkedTarget0A6F8CP16CEntityComponentP11World0A6F8Cj");
void Fn_IdCallbackOwner40DB38_Add(u64, void*, u64) __asm__("_ZN21IdCallbackOwner40DB383AddERK8CallbackIFvvEEj");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj12D9088 {
    u8 mPad0[0x8C];
    u32 mUnk8C;  // 0x8C
};

void Init12D9088(Obj12D9088* self, u8* a1);

// 0x71012D9088
void Init12D9088(Obj12D9088* self, u8* a1) {
    alignas(8) u8 loc8[0x88];
    u32 v0 = G_7101A7D700;
    u64 r0 = Fn_FindLinkedTarget0A6F8C(self, (u8*)a1 + 0x38, (u64)v0);
    void* m27;
    if ((u32)((u32)r0 + 0x1u) == 0) {
        m27 = self;
    } else {
        u32 t0 = (u32)((u32)r0 & 0x1FFFFu);
        u64 t1 = (u64)((u64)(u64)a1 + ((u64)(u32)t0 << 4));
        u64 t2 = (u64)((u8*)t1) + 0x570160ull;
        u64 v1 = At<u64>((void*)t2, 0x0);
        void* m24;
        if (v1 == 0) {
            m24 = self;
        } else {
            u32 v2 = At<u32>((void*)v1, 0x18);
            void* m21;
            if (v2 != (u32)r0) {
                m21 = self;
            } else {
                u32 v3 = (u32)At<u8>((void*)v1, 0x1C);
                u32 t3 = (u32)(v3 & 0x6u);
                void* m18;
                if (t3 != 0x2u) {
                    m18 = self;
                } else {
                    u64 v4 = At<u64>((void*)v1, 0x20);
                    void* m15;
                    if (v4 == 0) {
                        m15 = self;
                    } else {
                        u64 v5 = At<u64>((void*)v4, 0xF0);
                        u64 v6 = (u64)(s32)At<u32>((void*)v4, 0xE8);
                        u64 m11;
                        u64 t7 = (u64)(v6 << 2);
                        u8* e1 = (u8*)((u64)((u8*)v5 + (t7)));
                        if ((u8*)v5 == e1) {
                            u64 t4 = (u64)(v5 + (v6 << 2));
                            u64 m0;
                            if (v5 == t4) {
                                m0 = (u64)(u64)G_71013CE3C0;
                            } else {
                                u64 v7 = At<u64>((void*)v4, 0xB0);
                                u64 t5 = (u64)(v5 - v5);
                                u64 t6 = (u64)(v7 + t5);
                                m0 = t6;
                            }
                            m11 = m0;
                        } else {
                            u64 m4;
                            u8* l0 = (u8*)(v5);
                            for (;;) {
                                u32 v8 = At<u32>(l0, 0x0);
                                if (v8 == 0xCD098F70u) {
                                    u64 t8 = (u64)(v5 + (v6 << 2));
                                    if ((u64)l0 == t8) {
                                        m4 = (u64)(u64)G_71013CE3C0;
                                        break;
                                    } else {
                                        u64 v9 = At<u64>((void*)v4, 0xB0);
                                        u64 t9 = (u64)((u64)l0 - v5);
                                        u64 t10 = (u64)(v9 + t9);
                                        m4 = t10;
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
                        u32 v10 = At<u32>((void*)m11, 0x0);
                        self->mUnk8C = v10;
                        m15 = self;
                    }
                    m18 = m15;
                }
                m21 = m18;
            }
            m24 = m21;
        }
        m27 = m24;
    }
    u32 v11 = G_7101A7D704;
    u64 r1 = Fn_FindLinkedTarget0A6F8C(m27, (u8*)a1 + 0x38, (u64)v11);
    if (!((u32)((u32)r1 + 0x1u) == 0)) {
        u32 t12 = (u32)((u32)r1 & 0x1FFFFu);
        u64 t13 = (u64)((u64)(u64)a1 + ((u64)(u32)t12 << 4));
        u64 t14 = (u64)((u8*)t13) + 0x570160ull;
        u64 v12 = At<u64>((void*)t14, 0x0);
        if (!(v12 == 0)) {
            u32 v13 = At<u32>((void*)v12, 0x18);
            if (!(v13 != (u32)r1)) {
                u32 v14 = (u32)At<u8>((void*)v12, 0x1C);
                u32 t15 = (u32)(v14 & 0x6u);
                if (!(t15 != 0x2u)) {
                    u64 v15 = At<u64>((void*)v12, 0x20);
                    if (!(v15 == 0)) {
                        u64 v16 = At<u64>((void*)v15, 0xF0);
                        u64 v17 = (u64)(s32)At<u32>((void*)v15, 0xE8);
                        u64 m39;
                        u64 t19 = (u64)(v17 << 2);
                        u8* e3 = (u8*)((u64)((u8*)v16 + (t19)));
                        if ((u8*)v16 == e3) {
                            u64 t16 = (u64)(v16 + (v17 << 2));
                            u64 m28;
                            if (v16 == t16) {
                                m28 = (u64)(u64)G_71013CE3C0;
                            } else {
                                u64 v18 = At<u64>((void*)v15, 0xB0);
                                u64 t17 = (u64)(v16 - v16);
                                u64 t18 = (u64)(v18 + t17);
                                m28 = t18;
                            }
                            m39 = m28;
                        } else {
                            u64 m32;
                            u8* l2 = (u8*)(v16);
                            for (;;) {
                                u32 v19 = At<u32>(l2, 0x0);
                                if (v19 == 0xCD098F70u) {
                                    u64 t20 = (u64)(v16 + (v17 << 2));
                                    if ((u64)l2 == t20) {
                                        m32 = (u64)(u64)G_71013CE3C0;
                                        break;
                                    } else {
                                        u64 v20 = At<u64>((void*)v15, 0xB0);
                                        u64 t21 = (u64)((u64)l2 - v16);
                                        u64 t22 = (u64)(v20 + t21);
                                        m32 = t22;
                                        break;
                                    }
                                } else {
                                    u8* nl2 = l2 + 0x4;
                                    if (nl2 != e3) {
                                        l2 = nl2;
                                        continue;
                                    } else {
                                        m32 = (u64)(u64)G_71013CE3C0;
                                        break;
                                    }
                                }
                            }
                            m39 = m32;
                        }
                        u32 v21 = At<u32>((void*)m39, 0x0);
                        At<u32>((void*)m27, 0x90) = v21;
                    }
                }
            }
        }
    }
    u32 v22 = G_7101A7D708;
    u64 r2 = Fn_FindLinkedTarget0A6F8C(m27, (u8*)a1 + 0x38, (u64)v22);
    if (!((u32)((u32)r2 + 0x1u) == 0)) {
        u32 t24 = (u32)((u32)r2 & 0x1FFFFu);
        u64 t25 = (u64)((u64)(u64)a1 + ((u64)(u32)t24 << 4));
        u64 t26 = (u64)((u8*)t25) + 0x570160ull;
        u64 v23 = At<u64>((void*)t26, 0x0);
        if (!(v23 == 0)) {
            u32 v24 = At<u32>((void*)v23, 0x18);
            if (!(v24 != (u32)r2)) {
                u32 v25 = (u32)At<u8>((void*)v23, 0x1C);
                u32 t27 = (u32)(v25 & 0x6u);
                if (!(t27 != 0x2u)) {
                    u64 v26 = At<u64>((void*)v23, 0x20);
                    if (!(v26 == 0)) {
                        u64 v27 = At<u64>((void*)v26, 0xF0);
                        u64 v28 = (u64)(s32)At<u32>((void*)v26, 0xE8);
                        u64 m62;
                        u64 t31 = (u64)(v28 << 2);
                        u8* e5 = (u8*)((u64)((u8*)v27 + (t31)));
                        if ((u8*)v27 == e5) {
                            u64 t28 = (u64)(v27 + (v28 << 2));
                            u64 m51;
                            if (v27 == t28) {
                                m51 = (u64)(u64)G_71013CE3C0;
                            } else {
                                u64 v29 = At<u64>((void*)v26, 0xB0);
                                u64 t29 = (u64)(v27 - v27);
                                u64 t30 = (u64)(v29 + t29);
                                m51 = t30;
                            }
                            m62 = m51;
                        } else {
                            u64 m55;
                            u8* l4 = (u8*)(v27);
                            for (;;) {
                                u32 v30 = At<u32>(l4, 0x0);
                                if (v30 == 0xCD098F70u) {
                                    u64 t32 = (u64)(v27 + (v28 << 2));
                                    if ((u64)l4 == t32) {
                                        m55 = (u64)(u64)G_71013CE3C0;
                                        break;
                                    } else {
                                        u64 v31 = At<u64>((void*)v26, 0xB0);
                                        u64 t33 = (u64)((u64)l4 - v27);
                                        u64 t34 = (u64)(v31 + t33);
                                        m55 = t34;
                                        break;
                                    }
                                } else {
                                    u8* nl4 = l4 + 0x4;
                                    if (nl4 != e5) {
                                        l4 = nl4;
                                        continue;
                                    } else {
                                        m55 = (u64)(u64)G_71013CE3C0;
                                        break;
                                    }
                                }
                            }
                            m62 = m55;
                        }
                        u32 v32 = At<u32>((void*)m62, 0x0);
                        At<u32>((void*)m27, 0x94) = v32;
                    }
                }
            }
        }
    }
    u64 v33 = At<u64>((void*)m27, 0x20);
    u64 v34 = At<u64>((void*)v33, 0xF0);
    u64 v35 = (u64)(s32)At<u32>((void*)v33, 0xE8);
    u64 m85;
    u64 t39 = (u64)(v35 << 2);
    u8* e7 = (u8*)((u64)((u8*)v34 + (t39)));
    if ((u8*)v34 == e7) {
        u64 t36 = (u64)(v34 + (v35 << 2));
        u64 m74;
        if (v34 == t36) {
            m74 = (u64)(u64)G_71013CE3C0;
        } else {
            u64 v36 = At<u64>((void*)v33, 0xB0);
            u64 t37 = (u64)(v34 - v34);
            u64 t38 = (u64)(v36 + t37);
            m74 = t38;
        }
        m85 = m74;
    } else {
        u64 m78;
        u8* l6 = (u8*)(v34);
        for (;;) {
            u32 v37 = At<u32>(l6, 0x0);
            if (v37 == 0x8F6C4769u) {
                u64 t40 = (u64)(v34 + (v35 << 2));
                if ((u64)l6 == t40) {
                    m78 = (u64)(u64)G_71013CE3C0;
                    break;
                } else {
                    u64 v38 = At<u64>((void*)v33, 0xB0);
                    u64 t41 = (u64)((u64)l6 - v34);
                    u64 t42 = (u64)(v38 + t41);
                    m78 = t42;
                    break;
                }
            } else {
                u8* nl6 = l6 + 0x4;
                if (nl6 != e7) {
                    l6 = nl6;
                    continue;
                } else {
                    m78 = (u64)(u64)G_71013CE3C0;
                    break;
                }
            }
        }
        m85 = m78;
    }
    u32 v39 = At<u32>((void*)m85, 0x0);
    EntityBase* ent0 = FindTypedEntityEven((EntityWorld*)a1, v39, 0x8F6C4769u);
    if (ent0) {
        u64 v40 = (u64)ent0;
        At<void*>(loc8, 0x0) = m27;
        At<void*>(loc8, 0x8) = G_7100D00D70;
        At<u64>(loc8, 0x10) = 0x0;
        At<u64>(loc8, 0x18) = 0x0;
        Fn_IdCallbackOwner40DB38_Add(v40, (loc8 + 0x0), 0x1);
    }
    u64 v45 = At<u64>((void*)m27, 0x20);
    u64 v46 = At<u64>((void*)v45, 0xF0);
    u64 v47 = (u64)(s32)At<u32>((void*)v45, 0xE8);
    u64 m115;
    u64 t51 = (u64)(v47 << 2);
    u8* e9 = (u8*)((u64)((u8*)v46 + (t51)));
    if ((u8*)v46 == e9) {
        u64 t48 = (u64)(v46 + (v47 << 2));
        u64 m104;
        if (v46 == t48) {
            m104 = (u64)(u64)G_71013CE3C0;
        } else {
            u64 v48 = At<u64>((void*)v45, 0xB0);
            u64 t49 = (u64)(v46 - v46);
            u64 t50 = (u64)(v48 + t49);
            m104 = t50;
        }
        m115 = m104;
    } else {
        u64 m108;
        u8* l8 = (u8*)(v46);
        for (;;) {
            u32 v49 = At<u32>(l8, 0x0);
            if (v49 == 0x21C57D2Bu) {
                u64 t52 = (u64)(v46 + (v47 << 2));
                if ((u64)l8 == t52) {
                    m108 = (u64)(u64)G_71013CE3C0;
                    break;
                } else {
                    u64 v50 = At<u64>((void*)v45, 0xB0);
                    u64 t53 = (u64)((u64)l8 - v46);
                    u64 t54 = (u64)(v50 + t53);
                    m108 = t54;
                    break;
                }
            } else {
                u8* nl8 = l8 + 0x4;
                if (nl8 != e9) {
                    l8 = nl8;
                    continue;
                } else {
                    m108 = (u64)(u64)G_71013CE3C0;
                    break;
                }
            }
        }
        m115 = m108;
    }
    u32 v51 = At<u32>((void*)m115, 0x0);
    EntityBase* ent1 = FindTypedEntityEven((EntityWorld*)a1, v51, 0x21C57D2Bu);
    if (ent1) {
        u64 v52 = (u64)ent1;
        u64 r6 = Fn__ZnwmPKcPv(0x40, G_71013B3A56, 0x0);
        At<void*>((void*)r6, 0x0) = G_71017D4B50;
        At<u64>((void*)r6, 0x8) = 0x0;
        At<u64>((void*)r6, 0x10) = 0x0;
        At<void*>((void*)r6, 0x18) = m27;
        At<void*>((void*)r6, 0x20) = G_71012D972C;
        At<u64>((void*)r6, 0x28) = 0x0;
        At<u64>((void*)r6, 0x30) = 0x0;
        At<void*>((void*)r6, 0x38) = (u8*)v52 + 0x200;
        u64 v57 = At<u64>((void*)v52, 0x208);
        At<u64>((void*)r6, 0x8) = v57;
        At<u64>((void*)r6, 0x10) = 0x0;
        if (!(v57 == 0)) {
            At<u64>((void*)v57, 0x10) = r6;
        }
        u64 v58 = At<u64>((void*)v52, 0x210);
        At<void*>((void*)v52, 0x210) = (u8*)v58 + 0x1;
        u64 v59 = At<u64>((void*)v52, 0x200);
        if (!(v59 != 0)) {
            At<u64>((void*)v52, 0x200) = r6;
        }
        u64 v60 = At<u64>((void*)v52, 0x208);
        if (!(v60 != v57)) {
            At<u64>((void*)v52, 0x208) = r6;
        }
        u64 v61 = At<u64>((void*)m27, 0x80);
        if (v61 != r6) {
            At<u64>((void*)m27, 0x80) = r6;
            if (!(v61 == 0)) {
                u64 v62 = At<u64>((void*)v61, 0x0);
                u64 v63 = At<u64>((void*)v62, 0x8);
                ((void (*)(u64))v63)(v61);
            }
        }
    }
    u64 v64 = At<u64>((void*)m27, 0x20);
    u32 v65 = (u32)At<u8>((void*)m27, 0x1C);
    u64 v66 = At<u64>((void*)v64, 0x90);
    Fn_71001C2404((u8*)v66 + 0x2C0, (u8*)m27 + 0x40);
    u64 v67 = At<u64>((void*)m27, 0x48);
    if (v67 == 0) {
    } else {
        u32 t60 = (u32)(v65 & 0xF8u);
        u64 v68 = At<u64>((void*)v67, 0x0);
        u32 t61 = (u32)((t60 == 0xD8u) ? 1 : 0);
        u64 v69 = At<u64>((void*)v68, 0x10);
        ((u64 (*)(u64, void*, u64))v69)(v67, (u8*)m27 + 0x40, (u64)t61);
    }
    u64 v70 = At<u64>((void*)m27, 0x20);
    u64 v71 = At<u64>((void*)v70, 0xF0);
    u64 v72 = (u64)(s32)At<u32>((void*)v70, 0xE8);
    u64 m156;
    if ((u32)v72 == 0) {
        u64 t62 = (u64)(v71 + (v72 << 2));
        u64 m145;
        if (v71 == t62) {
            m145 = (u64)(u64)G_71013CE3C0;
        } else {
            u64 v73 = At<u64>((void*)v70, 0xB0);
            u64 t63 = (u64)(v71 - v71);
            u64 t64 = (u64)(v73 + t63);
            m145 = t64;
        }
        m156 = m145;
    } else {
        u64 t65 = (u64)(v72 << 2);
        u64 m149;
        u64 l10 = v71;
        u64 l11 = t65;
        for (;;) {
            u32 v74 = At<u32>((void*)l10, 0x0);
            if (v74 == 0xD0368513u) {
                u64 t66 = (u64)(v71 + (v72 << 2));
                if (l10 == t66) {
                    m149 = (u64)(u64)G_71013CE3C0;
                    break;
                } else {
                    u64 v75 = At<u64>((void*)v70, 0xB0);
                    u64 t67 = (u64)(l10 - v71);
                    u64 t68 = (u64)(v75 + t67);
                    m149 = t68;
                    break;
                }
            } else {
                u64 t69 = (u64)(l11 - 0x4ull);
                if (l11 != 0x4ull) {
                    u64 nl10 = (u64)((u64)l10 + 0x4);
                    u64 nl11 = t69;
                    l10 = nl10;
                    l11 = nl11;
                    continue;
                } else {
                    m149 = (u64)(u64)G_71013CE3C0;
                    break;
                }
            }
        }
        m156 = m149;
    }
    u32 v76 = At<u32>((void*)m156, 0x0);
    EntityBase* ent2 = FindTypedEntityEven((EntityWorld*)a1, v76, 0xD0368513u);
    if (ent2) {
        u64 v77 = (u64)ent2;
        u32 v82 = G_7101A7BA60;
        u64 v83 = G_7101822E08;
        for (;;) {
            u32 t74 = __atomic_load_n((u32*)((u8*)v83 + 0x8), __ATOMIC_ACQUIRE);
            u32 t75 = (u32)(t74 + 0x1u);
            u32 t76 = t74;
            u32 t77 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v83 + 0x8), &t76, t75, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t77 != 0) {
                continue;
            } else {
                break;
            }
        }
        u32 v84 = At<u32>((void*)v77, 0x18);
        At<u32>(loc8, 0x0) = v84;
        At<u32>(loc8, 0x4) = v84;
        u64 v85 = At<u64>((void*)v77, 0x20);
        At<u32>(loc8, 0x8) = v84;
        u64 v86 = At<u64>((void*)v85, 0x90);
        At<u8>(loc8, 0x3C) = 0x0;
        At<u64>(loc8, 0x48) = 0x0;
        At<u64>(loc8, 0x50) = v83;
        u32 v87 = G_71013CFA08;
        At<u32>(loc8, 0x40) = v82;
        At<u32>(loc8, 0x44) = v87;
        for (;;) {
            u32 t78 = __atomic_load_n((u32*)((u8*)v83 + 0x8), __ATOMIC_ACQUIRE);
            u32 t79 = (u32)(t78 + 0x1u);
            u32 t80 = t78;
            u32 t81 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v83 + 0x8), &t80, t79, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t81 != 0) {
                continue;
            } else {
                break;
            }
        }
        u64 v88 = At<u64>((void*)v86, 0x3FF0);
        u64 v89 = At<u64>((void*)v86, 0x3FF8);
        u64 v90 = At<u64>((void*)v86, 0x4000);
        u64 t82 = (u64)(v88 + (u64)((s64)v90 >> 1));
        u64 m164;
        if ((((u32)v90 >> 0) & 1) == 0) {
            m164 = v89;
        } else {
            u64 v91 = At<u64>((void*)t82, 0x0);
            u64 t83 = (u64)((u8*)v91) + v89;
            u64 v92 = At<u64>((void*)t83, 0x0);
            m164 = v92;
        }
        ((u64 (*)(u64, void*))m164)(t82, (loc8 + 0x0));
        u64 v93 = At<u64>(loc8, 0x50);
        u32 m167;
        for (;;) {
            u32 t84 = __atomic_load_n((u32*)((u8*)v93 + 0x8), __ATOMIC_ACQUIRE);
            u32 t85 = (u32)(t84 - 0x1u);
            u32 t86 = t84;
            u32 t87 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v93 + 0x8), &t86, t85, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t87 != 0) {
                continue;
            } else {
                m167 = t85;
                break;
            }
        }
        if ((s32)m167 <= (s32)0x0u) {
            u64 v94 = At<u64>(loc8, 0x50);
            u64 v95 = At<u64>((void*)v94, 0x0);
            u64 v96 = At<u64>((void*)v95, 0x8);
            ((u64 (*)(u64))v96)(v94);
        } else {
        }
        u32 m175;
        for (;;) {
            u32 t88 = __atomic_load_n((u32*)((u8*)v83 + 0x8), __ATOMIC_ACQUIRE);
            u32 t89 = (u32)(t88 - 0x1u);
            u32 t90 = t88;
            u32 t91 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v83 + 0x8), &t90, t89, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t91 != 0) {
                continue;
            } else {
                m175 = t89;
                break;
            }
        }
        if ((s32)m175 <= (s32)0x0u) {
            u64 v97 = At<u64>((void*)v83, 0x0);
            u64 v98 = At<u64>((void*)v97, 0x8);
            ((u64 (*)(u64))v98)(v83);
        } else {
        }
    }
}
