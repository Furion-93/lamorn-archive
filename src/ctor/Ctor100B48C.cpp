// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7100C430B4[] __asm__("g_7100C430B4");
extern u8 G_7100C437F4[] __asm__("g_7100C437F4");
extern u8 G_71013CE3C8[] __asm__("g_71013CE3C8");
extern u8 G_7101822E08[] __asm__("g_7101822E08") __attribute__((aligned(8)));
u64 Fn_71001BF9F8(void*, void*) __asm__("Fn_71001BF9F8");
u64 Fn_71004E09B8(void*, void*, u64) __asm__("Fn_71004E09B8");
u64 Fn_71005BB390(void*, void*) __asm__("Fn_71005BB390");
u64 Fn_710074C634(void*, void*) __asm__("Fn_710074C634");
u64 Fn_71007E9150(u64, void*, void*, u64) __asm__("Fn_71007E9150");
u64 Fn_7100B6D3E0(u64, void*, void*) __asm__("Fn_7100B6D3E0");
u64 Fn_710100BBA4(void*, void*) __asm__("Fn_710100BBA4");
u64 Fn_710100BBFC(void*, void*) __asm__("Fn_710100BBFC");
u64 Fn_710100BCA8(void*, void*) __asm__("Fn_710100BCA8");
u64 Fn_710100BCD0(void*, void*) __asm__("Fn_710100BCD0");
u64 Fn_710100BD5C(void*, void*) __asm__("Fn_710100BD5C");
u64 Fn_710100BDE8(void*, void*) __asm__("Fn_710100BDE8");
u64 Fn_RemoveListener597DEC(u64, void*) __asm__("_Z20RemoveListener597DECP19ListenerOwner597DECPK14Listener597DEC");
Result Fn_ResourceRegistry_FindB(u64, void*) __asm__("_ZN16ResourceRegistry5FindBERK10ResourceId");

struct Obj100B48C {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x14];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u32 mUnk38;  // 0x38
    u8 mPad3C[0x4];
    u8 mUnk40;  // 0x40
    u8 mUnk41;  // 0x41
    u8 mPad42[0x16];
    u8 mUnk58;  // 0x58
};

void Init100B48C(Obj100B48C* self, u8* a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7);

// 0x710100B48C
void Init100B48C(Obj100B48C* self, u8* a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7) {
    alignas(8) u8 loc8[0x18];
    alignas(16) u8 loc20[0x20];
    u32 v0 = At<u32>(a2, 0x40);
    if ((s32)v0 > (s32)0x3DACAD23u) {
        if ((s32)v0 > (s32)0x49434D4Fu) {
            if ((s32)v0 > (s32)0x5844454Bu) {
                if (v0 == 0x5844454Cu) {
                    Fn_71005BB390(self, a1);
                    u32 v1 = (u32)self->mUnk58;
                    if (!(v1 == 0)) {
                        u64 v2 = self->mUnk20;
                        u64 v3 = At<u64>((void*)v2, 0x90);
                        u64 v4 = At<u64>((void*)v3, 0x88);
                        u64 v5 = At<u64>((void*)v4, 0x38);
                        u64 v6 = At<u64>((void*)v5, 0x40);
                        u64 v7 = At<u64>((void*)v6, 0x0);
                        u64 v8 = At<u64>((void*)v7, 0x38);
                        ((u64 (*)(u64, void*))v8)(v6, self);
                        self->mUnk58 = 0x0;
                    }
                    u64 t0 = (u64)(a1) + 0x6F0260ull;
                    u64 v9 = At<u64>((void*)t0, 0x0);
                    u32 v10 = (u32)self->mUnk41;
                    if (!(v10 == 0)) {
                        u64 v11 = self->mUnk30;
                        new ((loc20 + 0x0)) Result(Fn_ResourceRegistry_FindB(v9, (u8*)v11 + 0x8));
                        u64 v12 = At<u64>(loc20, 0x0);
                        u64 v13 = At<u64>(loc20, 0x8);
                        u64 t1 = (u64)((v12 == 0x0ull) ? (u64)(u64)G_71013CE3C8 : (u64)((u64)v12 + 0xC));
                        u32 v14 = At<u32>((void*)t1, 0x0);
                        u32 m6;
                        u32 t3 = __atomic_sub_fetch((u32*)((u8*)v13 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        m6 = t3;
                        u32 m8;
                        if ((s32)m6 <= (s32)0x0u) {
                            u64 v15 = At<u64>(loc20, 0x8);
                            At<u32>(loc8, 0x10) = v14;
                            u64 v16 = At<u64>((void*)v15, 0x0);
                            u64 v17 = At<u64>((void*)v16, 0x8);
                            ((void (*)(u64))v17)(v15);
                            u32 v18 = At<u32>(loc8, 0x10);
                            m8 = v18;
                        } else {
                            m8 = v14;
                        }
                        u64 v19 = At<u64>((void*)v9, 0x30);
                        u64 v20 = At<u64>((void*)v9, 0x38);
                        void* m22;
                        u64 m21;
                        u64 m18;
                        u64 l0 = v19;
                        for (;;) {
                            if ((u8*)l0 == (u8*)v20) {
                                u64 v21 = At<u64>((void*)v9, 0x570);
                                u64 v22 = At<u64>((void*)v9, 0x568);
                                void* m17;
                                u64 m16;
                                u64 m13;
                                u64 l1 = v22;
                                for (;;) {
                                    if (l1 == v21) {
                                        u64 v23 = At<u64>((void*)v9, 0xAA8);
                                        u64 v24 = At<u64>((void*)v9, 0xAA0);
                                        u64 v25 = At<u64>(G_7101822E08, 0);
                                        if (v24 == v23) {
                                            m17 = (u8*)v25 + 0x8;
                                            m16 = v25;
                                            m13 = 0x0;
                                            break;
                                        } else {
                                            void* m12;
                                            u64 m11;
                                            u64 m9;
                                            u64 l2 = v24;
                                            for (;;) {
                                                u64 v26 = At<u64>((void*)l2, 0x10);
                                                u32 v27 = At<u32>((void*)v26, 0xC);
                                                if (v27 == m8) {
                                                    u64 v28 = At<u64>((void*)l2, 0x18);
                                                    m12 = (u8*)v28 + 0x8;
                                                    m11 = v28;
                                                    m9 = v26;
                                                    break;
                                                } else {
                                                    u64 v29 = At<u64>((void*)l2, 0x8);
                                                    if (v29 != v23) {
                                                        l2 = v29;
                                                        continue;
                                                    } else {
                                                        m12 = (u8*)v25 + 0x8;
                                                        m11 = v25;
                                                        m9 = 0x0;
                                                        break;
                                                    }
                                                }
                                            }
                                            m17 = m12;
                                            m16 = m11;
                                            m13 = m9;
                                            break;
                                        }
                                    } else {
                                        u64 v30 = At<u64>((void*)l1, 0x10);
                                        u32 v31 = At<u32>((void*)v30, 0xC);
                                        if (v31 == m8) {
                                            u64 v32 = At<u64>((void*)l1, 0x18);
                                            m17 = (u8*)v32 + 0x8;
                                            m16 = v32;
                                            m13 = v30;
                                            break;
                                        } else {
                                            u64 v33 = At<u64>((void*)l1, 0x8);
                                            l1 = v33;
                                            continue;
                                        }
                                    }
                                }
                                m22 = m17;
                                m21 = m16;
                                m18 = m13;
                                break;
                            } else {
                                u64 v34 = At<u64>((void*)l0, 0x10);
                                u32 v35 = At<u32>((void*)v34, 0xC);
                                if (v35 == m8) {
                                    u64 v36 = At<u64>((void*)l0, 0x18);
                                    m22 = (u8*)v36 + 0x8;
                                    m21 = v36;
                                    m18 = v34;
                                    break;
                                } else {
                                    u64 v37 = At<u64>((void*)l0, 0x8);
                                    l0 = v37;
                                    continue;
                                }
                            }
                        }
                        __atomic_add_fetch((u32*)((u8*)m22), 0x1u, __ATOMIC_ACQ_REL);
                        u32 m25;
                        u32 t11 = __atomic_sub_fetch((u32*)((u8*)m21 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        m25 = t11;
                        if ((s32)m25 <= (s32)0x0u) {
                            u64 v38 = At<u64>((void*)m21, 0x0);
                            At<u64>(loc8, 0x10) = m18;
                            u64 v39 = At<u64>((void*)v38, 0x8);
                            ((void (*)(u64))v39)(m21);
                            u64 v40 = At<u64>(loc8, 0x10);
                            if (!(v40 == 0)) {
                                At<void*>(loc20, 0x0) = self;
                                At<void*>(loc20, 0x8) = G_7100C430B4;
                                At<u64>(loc20, 0x10) = 0x0;
                                At<u64>(loc20, 0x18) = 0x0;
                                Fn_RemoveListener597DEC(v40, (loc20 + 0x0));
                            }
                        } else {
                            if (m18 != 0) {
                                At<void*>(loc20, 0x0) = self;
                                At<void*>(loc20, 0x8) = G_7100C430B4;
                                At<u64>(loc20, 0x10) = 0x0;
                                At<u64>(loc20, 0x18) = 0x0;
                                Fn_RemoveListener597DEC(m18, (loc20 + 0x0));
                            }
                        }
                    }
                    u32 v41 = (u32)self->mUnk40;
                    if (!(v41 == 0)) {
                        u64 v42 = self->mUnk30;
                        At<void*>(loc20, 0x0) = self;
                        At<void*>(loc20, 0x8) = G_7100C437F4;
                        At<u64>(loc20, 0x10) = 0x0;
                        At<u64>(loc20, 0x18) = 0x0;
                        Fn_7100B6D3E0(v9, (u8*)v42 + 0x8, (loc20 + 0x0));
                        self->mUnk40 = 0x0;
                    }
                    return;
                } else {
                    if (v0 != 0x7F54764Eu) {
                        return;
                    } else {
                        Fn_710100BCA8(self, a1);
                        return;
                    }
                }
            } else {
                if (v0 == 0x49434D50u) {
                    u32 v43 = (u32)self->mUnk1C;
                    u32 t14 = (u32)(v43 & 0xFFFFFFF7u);
                    u32 t15 = (u32)(v43 & 0xF8u);
                    self->mUnk1C = (u8)t14;
                    u64 v44 = self->mUnk20;
                    if (!(v44 != (u64)(u64)self)) {
                        u32 t16 = (u32)(v43 & 0xFFFFFFE7u);
                        self->mUnk1C = (u8)t16;
                    }
                    if (t15 != 0xD8u) {
                        return;
                    } else {
                        u64 v45 = self->mUnk00;
                        u64 v46 = At<u64>((void*)v45, 0x38);
                        ((u64 (*)(void*, void*, void*, u64, u64, u64, u64, u64))v46)(self, a1, a2, v46, a4, a5, a6, a7);
                        return;
                    }
                } else {
                    if (v0 == 0x49435456u) {
                        u64 v47 = self->mUnk00;
                        u64 v48 = At<u64>((void*)v47, 0x38);
                        ((u64 (*)(void*, void*, void*, u64, u64, u64, u64, u64))v48)(self, a1, a2, v48, a4, a5, a6, a7);
                        return;
                    } else {
                        return;
                    }
                }
            }
        } else {
            if ((s32)v0 > (s32)0x41435455u) {
                if (v0 == 0x41435456u) {
                    u64 v49 = self->mUnk00;
                    u64 v50 = At<u64>((void*)v49, 0x38);
                    ((u64 (*)(void*, void*, void*, u64, u64, u64, u64, u64))v50)(self, a1, a2, v50, a4, a5, a6, a7);
                    return;
                } else {
                    if (v0 != 0x475532A5u) {
                        return;
                    } else {
                        Fn_71004E09B8(self, a1, 0x0);
                        return;
                    }
                }
            } else {
                if (v0 == 0x3DACAD24u) {
                    u32 v51 = self->mUnk38;
                    if ((s32)v51 > (s32)0x0u) {
                        return;
                    } else {
                        Fn_71005BB390(self, a1);
                        return;
                    }
                } else {
                    if (v0 != 0x41434D50u) {
                        return;
                    } else {
                        u32 v52 = (u32)self->mUnk1C;
                        u32 t17 = (u32)(v52 & 0xF8u);
                        u64 v53 = self->mUnk20;
                        u32 t18 = (u32)(v52 | 0x8u);
                        self->mUnk1C = (u8)t18;
                        u32 m38;
                        if (v53 != (u64)(u64)self) {
                            m38 = t18;
                        } else {
                            u32 t19 = (u32)(v52 | 0x18u);
                            self->mUnk1C = (u8)t19;
                            m38 = t19;
                        }
                        u32 t20 = (u32)(m38 & 0xF8u);
                        u32 t21 = (u32)((t17 == 0xD8u) ? 1 : 0);
                        u32 t22 = (u32)((t20 == 0xD8u) ? 1 : 0);
                        if (t21 != t22) {
                            u64 v54 = self->mUnk00;
                            u64 v55 = At<u64>((void*)v54, 0x38);
                            ((u64 (*)(void*, void*, void*, u64, u64, u64, u64, u64))v55)(self, a1, a2, v55, a4, a5, a6, a7);
                            return;
                        } else {
                            return;
                        }
                    }
                }
            }
        }
    } else {
        if ((s32)v0 > (s32)0xED2E1F20u) {
            if ((s32)v0 > (s32)0x1D7E79F0u) {
                if (v0 == 0x1D7E79F1u) {
                    Fn_710100BCD0(self, a1);
                    return;
                } else {
                    if (v0 != 0x32C69725u) {
                        return;
                    } else {
                        Fn_710100BD5C(self, a1);
                        return;
                    }
                }
            } else {
                if (v0 == 0xED2E1F21u) {
                    Fn_710100BDE8(self, a1);
                    return;
                } else {
                    if (v0 != 0xF27F82B5u) {
                        return;
                    } else {
                        Fn_710100BBA4(self, a1);
                        return;
                    }
                }
            }
        } else {
            if ((s32)v0 > (s32)0xB8225395u) {
                if (v0 == 0xB8225396u) {
                    u32 v56 = (u32)self->mUnk1C;
                    u32 t23 = (u32)(v56 & 0xF8u);
                    if (!(t23 != 0xD8u)) {
                        u64 t24 = (u64)(a1) + 0x6F0260ull;
                        u64 v57 = At<u64>((void*)t24, 0x0);
                        u64 v58 = self->mUnk30;
                        Fn_71007E9150(v57, a1, (u8*)v58 + 0x8, 0x1);
                    }
                    u32 v59 = self->mUnk38;
                    u32 t25 = (u32)(v59 + 0x1u);
                    self->mUnk38 = t25;
                    return;
                } else {
                    if (v0 != 0xEA865383u) {
                        return;
                    } else {
                        Fn_710100BBFC(self, a1);
                        return;
                    }
                }
            } else {
                if (v0 == 0x949C4534u) {
                    u64 v60 = self->mUnk30;
                    u64 t26 = (u64)(a1) + 0x6F0260ull;
                    u64 v61 = At<u64>((void*)t26, 0x0);
                    u64 v62 = At<u64>((void*)v61, 0x570);
                    u64 v63 = At<u64>((void*)v61, 0x568);
                    u64 v64 = At<u64>(G_7101822E08, 0);
                    void* m48;
                    u64 m49;
                    u32 m47;
                    if (v63 == v62) {
                        m48 = (u8*)v64 + 0x8;
                        m49 = v64;
                        m47 = 0x0;
                    } else {
                        u64 v65 = At<u64>((void*)v60, 0x8);
                        void* m43;
                        u64 m46;
                        u32 m42;
                        u64 l3 = v63;
                        for (;;) {
                            u64 v66 = At<u64>((void*)l3, 0x10);
                            u64 v67 = At<u64>((void*)v66, 0x10);
                            if (v67 == v65) {
                                u64 v68 = At<u64>((void*)v66, 0x18);
                                u64 v69 = At<u64>((void*)v60, 0x10);
                                if (v68 != v69) {
                                    u64 v70 = At<u64>((void*)l3, 0x8);
                                    if (v70 != v62) {
                                        l3 = v70;
                                        continue;
                                    } else {
                                        m43 = (u8*)v64 + 0x8;
                                        m46 = v64;
                                        m42 = 0x0;
                                        break;
                                    }
                                } else {
                                    u64 v71 = At<u64>((void*)l3, 0x18);
                                    m43 = (u8*)v71 + 0x8;
                                    m46 = v71;
                                    m42 = 0x1;
                                    break;
                                }
                            } else {
                                u64 v72 = At<u64>((void*)l3, 0x8);
                                if (v72 != v62) {
                                    l3 = v72;
                                    continue;
                                } else {
                                    m43 = (u8*)v64 + 0x8;
                                    m46 = v64;
                                    m42 = 0x0;
                                    break;
                                }
                            }
                        }
                        m48 = m43;
                        m49 = m46;
                        m47 = m42;
                    }
                    __atomic_add_fetch((u32*)((u8*)m48), 0x1u, __ATOMIC_ACQ_REL);
                    u32 m52;
                    u32 t32 = __atomic_sub_fetch((u32*)((u8*)m49 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    m52 = t32;
                    u64 m58;
                    u64 m62;
                    u64 m61;
                    u32 m60;
                    if ((s32)m52 <= (s32)0x0u) {
                        u64 v73 = At<u64>((void*)m49, 0x0);
                        At<u64>(loc8, 0x10) = v61;
                        At<u32>(loc8, 0xC) = m47;
                        u64 v74 = At<u64>((void*)v73, 0x8);
                        At<u64>(loc8, 0x0) = v60;
                        ((void (*)(u64))v74)(m49);
                        u64 v75 = At<u64>(loc8, 0x0);
                        u32 v76 = At<u32>(loc8, 0xC);
                        u64 v77 = At<u64>(G_7101822E08, 0);
                        u64 v78 = At<u64>(loc8, 0x10);
                        m58 = v78;
                        m62 = v77;
                        m61 = v75;
                        m60 = v76;
                    } else {
                        m58 = v61;
                        m62 = v64;
                        m61 = v60;
                        m60 = m47;
                    }
                    u64 v79 = At<u64>((void*)m58, 0x30);
                    u64 v80 = At<u64>((void*)m58, 0x38);
                    void* m68;
                    u64 m69;
                    u32 m70;
                    if (v79 == v80) {
                        m68 = (u8*)m62 + 0x8;
                        m69 = m62;
                        m70 = 0x0;
                    } else {
                        u64 v81 = At<u64>((void*)m61, 0x8);
                        void* m63;
                        u64 m66;
                        u32 m67;
                        u64 l4 = v79;
                        for (;;) {
                            u64 v82 = At<u64>((void*)l4, 0x10);
                            u64 v83 = At<u64>((void*)v82, 0x10);
                            if (v83 == v81) {
                                u64 v84 = At<u64>((void*)v82, 0x18);
                                u64 v85 = At<u64>((void*)m61, 0x10);
                                if (v84 != v85) {
                                    u64 v86 = At<u64>((void*)l4, 0x8);
                                    if (v86 != v80) {
                                        l4 = v86;
                                        continue;
                                    } else {
                                        m63 = (u8*)m62 + 0x8;
                                        m66 = m62;
                                        m67 = 0x0;
                                        break;
                                    }
                                } else {
                                    u64 v87 = At<u64>((void*)l4, 0x18);
                                    m63 = (u8*)v87 + 0x8;
                                    m66 = v87;
                                    m67 = 0x1;
                                    break;
                                }
                            } else {
                                u64 v88 = At<u64>((void*)l4, 0x8);
                                if (v88 != v80) {
                                    l4 = v88;
                                    continue;
                                } else {
                                    m63 = (u8*)m62 + 0x8;
                                    m66 = m62;
                                    m67 = 0x0;
                                    break;
                                }
                            }
                        }
                        m68 = m63;
                        m69 = m66;
                        m70 = m67;
                    }
                    __atomic_add_fetch((u32*)((u8*)m68), 0x1u, __ATOMIC_ACQ_REL);
                    u32 m73;
                    u32 t40 = __atomic_sub_fetch((u32*)((u8*)m69 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    m73 = t40;
                    u32 m81;
                    u32 m82;
                    u64 m79;
                    if ((s32)m73 <= (s32)0x0u) {
                        u64 v89 = At<u64>((void*)m69, 0x0);
                        At<u64>(loc8, 0x10) = m58;
                        At<u32>(loc8, 0xC) = m60;
                        u64 v90 = At<u64>((void*)v89, 0x8);
                        At<u32>(loc8, 0x0) = m70;
                        ((void (*)(u64))v90)(m69);
                        u32 v91 = At<u32>(loc8, 0x0);
                        u32 v92 = At<u32>(loc8, 0xC);
                        u64 v93 = At<u64>(loc8, 0x10);
                        m81 = v92;
                        m82 = v91;
                        m79 = v93;
                    } else {
                        m81 = m60;
                        m82 = m70;
                        m79 = m58;
                    }
                    u32 t43 = (u32)(m81 | m82);
                    if (((t43 >> 0) & 1) == 0) {
                        Fn_71007E9150(m79, a1, (u8*)v60 + 0x8, 0x1);
                        Fn_71001BF9F8(a1, (u8*)v60 + 0x8);
                        return;
                    } else {
                        if (((m82 >> 0) & 1) == 0) {
                            Fn_71001BF9F8(a1, (u8*)v60 + 0x8);
                            return;
                        } else {
                            return;
                        }
                    }
                } else {
                    if (v0 != 0xAF96F1A1u) {
                        return;
                    } else {
                        Fn_710074C634(self, a1);
                        return;
                    }
                }
            }
        }
    }
}
