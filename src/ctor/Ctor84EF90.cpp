// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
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
u64 Fn_710042FD18(void*) __asm__("Fn_710042FD18");
u64 Fn_71005072C4(void*, void*) __asm__("Fn_71005072C4");
u64 Fn_7100507A34(void*, void*) __asm__("Fn_7100507A34");
u64 Fn_710084F3E8(void*, void*) __asm__("Fn_710084F3E8");
u64 Fn_710084F458(void*, void*) __asm__("Fn_710084F458");
u64 Fn_710084F4CC(void*, void*) __asm__("Fn_710084F4CC");
u64 Fn_710084F580(void*, void*, void*, u64) __asm__("Fn_710084F580");
u64 Fn_ActivateObject3C29A0(void*, void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Fn_CEntityComponent_SendState(u64, u64, void*) __asm__("_ZN16CEntityComponent9SendStateEjP12StateContext");
u64 Fn_Node55868C_ClearPending(void*, void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct Obj84EF90 {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x20];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x30];
    u64 mUnk80;  // 0x80
    u64 mUnk88;  // 0x88
};

u64 Init84EF90(Obj84EF90* self, u8* a1, u8* a2);

// 0x710084EF90
u64 Init84EF90(Obj84EF90* self, u8* a1, u8* a2) {
    u32 v0 = At<u32>(a2, 0x40);
    if ((s32)v0 <= (s32)0x49435455u) {
        if ((s32)v0 <= (s32)0x2C273577u) {
            if (v0 != 0x8A2595F4u) {  // cold
                if (v0 != 0x9FDBBBC0u) {
                    if (v0 != 0xDB642383u) {
                        return Fn_710042FD18(self);
                    } else {
                        u64 v1 = At<u64>(a2, 0x48);
                        return Fn_710084F580(self, a1, a2, v1);
                    }
                } else {
                    return Fn_710084F4CC(self, a1);
                }
            } else {  // cold
                return Fn_710084F3E8(self, a1);
            }
        } else {
            if ((s32)v0 > (s32)0x41435455u) {
                if (v0 != 0x434D7572u) {
                    if (v0 == 0x41435456u) {
                        return Fn_7100507A34(self, a1);
                    } else {
                        if (v0 != 0x49434D50u) {
                            return Fn_710042FD18(self);
                        } else {
                            return Fn_Node55868C_ClearPending(self, a1);
                        }
                    }
                } else {
                    u32 v2 = (u32)self->mUnk1C;
                    u32 t0 = (u32)(v2 & 0xF8u);
                    if (t0 != 0xD8u) {
                        return (u64)(u64)self;
                    } else {
                        return Fn_CEntityComponent_SendState((u64)(u64)self, 0x949F9016, a1);
                    }
                }
            } else {
                if (v0 != 0x2C273578u) {
                    if (v0 != 0x41434D50u) {
                        return Fn_710042FD18(self);
                    } else {
                        return Fn_ActivateObject3C29A0(self, a1);
                    }
                } else {
                    u32 v3 = (u32)self->mUnk1C;
                    u32 t1 = (u32)(v3 & 0xF8u);
                    if (t1 != 0xD8u) {
                        return (u64)(u64)self;
                    } else {
                        return Fn_CEntityComponent_SendState((u64)(u64)self, 0x8FE2D44D, a1);
                    }
                }
            }
        }
    } else {
        if (v0 != 0x5844454Cu) {
            if (v0 != 0x7862F760u) {
                if (v0 != 0x49435456u) {
                    return Fn_710042FD18(self);
                } else {
                    return Fn_71005072C4(self, a1);
                }
            } else {
                return Fn_710084F458(self, a1);
            }
        } else {
            u64 v4 = self->mUnk20;
            u64 v5 = At<u64>((void*)v4, 0x90);
            u64 v6 = At<u64>((void*)v5, 0x88);
            u64 v7 = At<u64>((void*)v6, 0x38);
            u64 v8 = At<u64>((void*)v7, 0x160);
            u64 v9 = At<u64>((void*)v8, 0x0);
            u64 v10 = At<u64>((void*)v9, 0x38);
            ((void (*)(u64, void*))v10)(v8, self);
            u64 v11 = self->mUnk80;
            u64 v12 = At<u64>(G_71013CE3B0, 0);
            if (v11 == v12) {
                u64 v13 = self->mUnk88;
                u64 v14 = G_71013CE3B8;
                if (!(v13 == v14)) {
                    u64 t2 = (u64)(s32)(u32)v11;
                    u64 v15 = (u64)(s32)At<u32>(a1, 0x4B0080);
                    u64 t3 = (u64)((u64)((u64)v15 - 0x1) == 0 ? 0 : t2 / (u64)((u64)v15 - 0x1));
                    u64 t4 = (u64)(t2 - t3 * (u64)((u64)v15 - 0x1));
                    u64 t5 = (u64)((u64)(u64)a1 + (t4 << 3));
                    u64 t6 = (u64)(t5 + (0x4B0ull << 12));
                    u64 t7 = (u64)(t6 + 0x88ull);
                    u64 v16 = At<u64>((void*)t7, 0x0);
                    u64 v17 = At<u64>((void*)t7, 0x8);
                    u64 m3;
                    u64 m5;
                    if (v17 == v16) {
                        u64 v18 = At<u64>(a1, 0x90060);
                        m3 = v18;
                        m5 = v18;
                    } else {
                        u64 m0;
                        u64 m2;
                        u64 l0 = v16;
                        for (;;) {
                            u64 v19 = At<u64>((void*)l0, 0x10);
                            if (v11 == v19) {
                                u64 v20 = self->mUnk88;
                                u64 v21 = At<u64>((void*)l0, 0x18);
                                if (v20 != v21) {
                                    u64 v22 = At<u64>((void*)l0, 0x8);
                                    if (v22 != v17) {
                                        l0 = v22;
                                        continue;
                                    } else {
                                        u64 v23 = At<u64>(a1, 0x90060);
                                        m0 = v23;
                                        m2 = v23;
                                        break;
                                    }
                                } else {
                                    u64 v24 = At<u64>(a1, 0x90060);
                                    m0 = l0;
                                    m2 = v24;
                                    break;
                                }
                            } else {
                                u64 v25 = At<u64>((void*)l0, 0x8);
                                if (v25 != v17) {
                                    l0 = v25;
                                    continue;
                                } else {
                                    u64 v26 = At<u64>(a1, 0x90060);
                                    m0 = v26;
                                    m2 = v26;
                                    break;
                                }
                            }
                        }
                        m3 = m0;
                        m5 = m2;
                    }
                    u64 t8 = (u64)((m3 == m5) ? (u64)(u64)G_71013CE3C0 : (u64)((u64)m3 + 0x20));
                    u32 v27 = At<u32>((void*)t8, 0x0);
                    EntityBase* ent0 = FindLiveEntity((EntityWorld*)a1, v27);
                    if (ent0) {
                        u64 v28 = (u64)ent0;
                        u64 v31 = At<u64>((void*)v28, 0x20);
                        if (v31 != 0) {
                            u64 v32 = At<u64>((void*)v31, 0xD0);
                            u64 v33 = (u64)(s32)At<u32>((void*)v31, 0xC8);
                            u64 m18;
                            if ((u32)v33 == 0) {
                                u64 t13 = (u64)(v32 + (v33 << 2));
                                u64 m7;
                                if (v32 != t13) {
                                    u64 v34 = At<u64>((void*)v31, 0xB0);
                                    u64 t14 = (u64)(v32 - v32);
                                    u64 t15 = (u64)(v34 + t14);
                                    m7 = t15;
                                } else {
                                    m7 = (u64)(u64)G_71013CE3C0;
                                }
                                m18 = m7;
                            } else {
                                u64 t16 = (u64)(v33 << 2);
                                u64 m11;
                                u64 l1 = v32;
                                u64 l2 = t16;
                                for (;;) {
                                    u32 v35 = At<u32>((void*)l1, 0x0);
                                    if (v35 == 0xA10BAA67u) {
                                        u64 t17 = (u64)(v32 + (v33 << 2));
                                        if (l1 != t17) {
                                            u64 v36 = At<u64>((void*)v31, 0xB0);
                                            u64 t18 = (u64)(l1 - v32);
                                            u64 t19 = (u64)(v36 + t18);
                                            m11 = t19;
                                            break;
                                        } else {
                                            m11 = (u64)(u64)G_71013CE3C0;
                                            break;
                                        }
                                    } else {
                                        u64 t20 = (u64)(l2 - 0x4ull);
                                        if (l2 != 0x4ull) {
                                            u64 nl1 = (u64)((u64)l1 + 0x4);
                                            u64 nl2 = t20;
                                            l1 = nl1;
                                            l2 = nl2;
                                            continue;
                                        } else {
                                            m11 = (u64)(u64)G_71013CE3C0;
                                            break;
                                        }
                                    }
                                }
                                m18 = m11;
                            }
                            u32 v37 = At<u32>((void*)m18, 0x0);
                            EntityBase* ent1 = FindLiveEntity((EntityWorld*)a1, v37);
                            if (ent1) {
                                u64 v38 = (u64)ent1;
                                Fn_CEntityComponent_SendState(v38, 0x2814248A, a1);
                                u64 v41 = At<u64>((void*)v38, 0x48);
                                At<u8>((void*)v38, 0x90) = 0x1;
                                if (!(v41 == 0)) {
                                    u64 v42 = At<u64>((void*)v41, 0x0);
                                    u64 v43 = At<u64>((void*)v42, 0x10);
                                    ((void (*)(u64, void*, u64))v43)(v41, (u8*)v38 + 0x40, 0x1);
                                }
                            }
                        }
                    }
                }
            } else {
                u64 t25 = (u64)(s32)(u32)v11;
                u64 v44 = (u64)(s32)At<u32>(a1, 0x4B0080);
                u64 t26 = (u64)((u64)((u64)v44 - 0x1) == 0 ? 0 : t25 / (u64)((u64)v44 - 0x1));
                u64 t27 = (u64)(t25 - t26 * (u64)((u64)v44 - 0x1));
                u64 t28 = (u64)((u64)(u64)a1 + (t27 << 3));
                u64 t29 = (u64)(t28 + (0x4B0ull << 12));
                u64 t30 = (u64)(t29 + 0x88ull);
                u64 v45 = At<u64>((void*)t30, 0x0);
                u64 v46 = At<u64>((void*)t30, 0x8);
                u64 m91;
                u64 m93;
                if (v46 == v45) {
                    u64 v47 = At<u64>(a1, 0x90060);
                    m91 = v47;
                    m93 = v47;
                } else {
                    u64 m88;
                    u64 m90;
                    u64 l3 = v45;
                    for (;;) {
                        u64 v48 = At<u64>((void*)l3, 0x10);
                        if (v11 == v48) {
                            u64 v49 = self->mUnk88;
                            u64 v50 = At<u64>((void*)l3, 0x18);
                            if (v49 != v50) {
                                u64 v51 = At<u64>((void*)l3, 0x8);
                                if (v51 != v46) {
                                    l3 = v51;
                                    continue;
                                } else {
                                    u64 v52 = At<u64>(a1, 0x90060);
                                    m88 = v52;
                                    m90 = v52;
                                    break;
                                }
                            } else {
                                u64 v53 = At<u64>(a1, 0x90060);
                                m88 = l3;
                                m90 = v53;
                                break;
                            }
                        } else {
                            u64 v54 = At<u64>((void*)l3, 0x8);
                            if (v54 != v46) {
                                l3 = v54;
                                continue;
                            } else {
                                u64 v55 = At<u64>(a1, 0x90060);
                                m88 = v55;
                                m90 = v55;
                                break;
                            }
                        }
                    }
                    m91 = m88;
                    m93 = m90;
                }
                u64 t31 = (u64)((m91 == m93) ? (u64)(u64)G_71013CE3C0 : (u64)((u64)m91 + 0x20));
                u32 v56 = At<u32>((void*)t31, 0x0);
                EntityBase* ent2 = FindLiveEntity((EntityWorld*)a1, v56);
                if (ent2) {
                    u64 v57 = (u64)ent2;
                    u64 v60 = At<u64>((void*)v57, 0x20);
                    if (v60 != 0) {
                        u64 v61 = At<u64>((void*)v60, 0xD0);
                        u64 v62 = (u64)(s32)At<u32>((void*)v60, 0xC8);
                        u64 m106;
                        if ((u32)v62 == 0) {
                            u64 t36 = (u64)(v61 + (v62 << 2));
                            u64 m95;
                            if (v61 != t36) {
                                u64 v63 = At<u64>((void*)v60, 0xB0);
                                u64 t37 = (u64)(v61 - v61);
                                u64 t38 = (u64)(v63 + t37);
                                m95 = t38;
                            } else {
                                m95 = (u64)(u64)G_71013CE3C0;
                            }
                            m106 = m95;
                        } else {
                            u64 t39 = (u64)(v62 << 2);
                            u64 m99;
                            u64 l4 = v61;
                            u64 l5 = t39;
                            for (;;) {
                                u32 v64 = At<u32>((void*)l4, 0x0);
                                if (v64 == 0xA10BAA67u) {
                                    u64 t40 = (u64)(v61 + (v62 << 2));
                                    if (l4 != t40) {
                                        u64 v65 = At<u64>((void*)v60, 0xB0);
                                        u64 t41 = (u64)(l4 - v61);
                                        u64 t42 = (u64)(v65 + t41);
                                        m99 = t42;
                                        break;
                                    } else {
                                        m99 = (u64)(u64)G_71013CE3C0;
                                        break;
                                    }
                                } else {
                                    u64 t43 = (u64)(l5 - 0x4ull);
                                    if (l5 != 0x4ull) {
                                        u64 nl4 = (u64)((u64)l4 + 0x4);
                                        u64 nl5 = t43;
                                        l4 = nl4;
                                        l5 = nl5;
                                        continue;
                                    } else {
                                        m99 = (u64)(u64)G_71013CE3C0;
                                        break;
                                    }
                                }
                            }
                            m106 = m99;
                        }
                        u32 v66 = At<u32>((void*)m106, 0x0);
                        EntityBase* ent3 = FindLiveEntity((EntityWorld*)a1, v66);
                        if (ent3) {
                            u64 v67 = (u64)ent3;
                            Fn_CEntityComponent_SendState(v67, 0x2814248A, a1);
                            u64 v70 = At<u64>((void*)v67, 0x48);
                            At<u8>((void*)v67, 0x90) = 0x1;
                            if (!(v70 == 0)) {
                                u64 v71 = At<u64>((void*)v70, 0x0);
                                u64 v72 = At<u64>((void*)v71, 0x10);
                                ((void (*)(u64, void*, u64))v72)(v70, (u8*)v67 + 0x40, 0x1);
                            }
                        }
                    }
                }
            }
            u64 v73 = self->mUnk48;
            u64 m180;
            if (v73 == 0) {
                m180 = v73;
            } else {
                u64 v74 = At<u64>((void*)v73, 0x0);
                u64 v75 = At<u64>((void*)v74, 0x8);
                u64 r19 = ((u64 (*)(u64, void*))v75)(v73, (u8*)self + 0x40);
                m180 = r19;
            }
            self->mUnk48 = 0x0;
            return m180;
        }
    }
}
