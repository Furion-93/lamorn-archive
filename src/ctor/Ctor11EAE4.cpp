// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE558[] __asm__("g_71013BE558");
extern u8 G_71013BE754[] __asm__("g_71013BE754");
extern u8 G_71013BEF44[] __asm__("g_71013BEF44");
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
u64 Fn_CEntityComponent_SendState(u64, u64, u64) __asm__("_ZN16CEntityComponent9SendStateEjP12StateContext");

struct Obj11EAE4 {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
};

void Fn_710011EAE4(Obj11EAE4* self, u8* a1, u64 a2) __asm__("Fn_710011EAE4");

// 0x710011EAE4
void Fn_710011EAE4(Obj11EAE4* self, u8* a1, u64 a2) {
    alignas(16) u8 frame[0x40];
    u64 v0 = self->mUnk30;
    u64 t0 = (u64)(a1) + 0x6F0260ull;
    u64 v1 = At<u64>((void*)t0, 0x0);
    u32 v2 = (u32)At<u8>((void*)v0, 0x18);
    u64 v3 = (u64)Got_7101822E08;
    u64 m110;
    u64 m112;
    u32 m113;
    u64 m111;
    if (v2 == 0) {
        u64 v4 = At<u64>((void*)v1, 0x30);
        u64 v5 = At<u64>((void*)v1, 0x38);
        void* m6;
        u64 m7;
        u32 m5;
        if (v4 == v5) {
            m6 = (u8*)v3 + 0x8;
            m7 = v3;
            m5 = 0x1;
        } else {
            u64 v6 = At<u64>((void*)v0, 0x8);
            void* m1;
            u64 m4;
            u32 m0;
            u64 l0 = v4;
            for (;;) {
                u64 v7 = At<u64>((void*)l0, 0x10);
                u64 v8 = At<u64>((void*)v7, 0x10);
                if (v8 == v6) {
                    u64 v9 = At<u64>((void*)v7, 0x18);
                    u64 v10 = At<u64>((void*)v0, 0x10);
                    if (v9 != v10) {
                        u64 v11 = At<u64>((void*)l0, 0x8);
                        if ((u8*)v5 != (u8*)v11) {
                            l0 = v11;
                            continue;
                        } else {
                            m1 = (u8*)v3 + 0x8;
                            m4 = v3;
                            m0 = 0x1;
                            break;
                        }
                    } else {
                        u64 v12 = At<u64>((void*)l0, 0x18);
                        m1 = (u8*)v12 + 0x8;
                        m4 = v12;
                        m0 = 0x0;
                        break;
                    }
                } else {
                    u64 v13 = At<u64>((void*)l0, 0x8);
                    if (v13 != v5) {
                        l0 = v13;
                        continue;
                    } else {
                        m1 = (u8*)v3 + 0x8;
                        m4 = v3;
                        m0 = 0x1;
                        break;
                    }
                }
            }
            m6 = m1;
            m7 = m4;
            m5 = m0;
        }
        __atomic_add_fetch((u32*)((u8*)m6), 0x1u, __ATOMIC_ACQ_REL);
        u32 m10;
        u32 t6 = __atomic_sub_fetch((u32*)((u8*)m7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m10 = t6;
        u32 m20;
        u64 m18;
        u64 m19;
        u64 m22;
        u64 m16;
        u64 m17;
        u64 m21;
        if ((s32)m10 <= (s32)0x0u) {
            u64 v14 = At<u64>((void*)m7, 0x0);
            At<void*>(frame, 0x20) = self;
            At<void*>(frame, 0x28) = a1;
            u64 v15 = At<u64>((void*)v14, 0x8);
            At<u32>(frame, 0x1C) = (u32)a2;
            At<u64>(frame, 0x8) = v0;
            At<u64>(frame, 0x10) = v1;
            At<u32>(frame, 0x4) = m5;
            ((void (*)(u64))v15)(m7);
            u32 v16 = At<u32>(frame, 0x4);
            u64 v17 = At<u64>(frame, 0x8);
            u64 v18 = At<u64>(frame, 0x10);
            u64 v19 = (u64)Got_7101822E08;
            u32 v20 = At<u32>(frame, 0x1C);
            u64 v21 = At<u64>(frame, 0x20);
            u64 v22 = At<u64>(frame, 0x28);
            m20 = v16;
            m18 = v18;
            m19 = v17;
            m22 = v19;
            m16 = v21;
            m17 = v22;
            m21 = (u64)v20;
        } else {
            m20 = m5;
            m18 = v1;
            m19 = v0;
            m22 = v3;
            m16 = (u64)(u64)self;
            m17 = (u64)(u64)a1;
            m21 = a2;
        }
        u64 m49;
        u64 m51;
        u32 m52;
        u64 m50;
        if (m20 == 0) {
            m49 = m16;
            m51 = m21;
            m52 = 0x2;
            m50 = m17;
        } else {
            u64 v23 = At<u64>((void*)m18, 0x570);
            u64 v24 = At<u64>((void*)m18, 0x568);
            u64 m28;
            u64 m29;
            if (v24 == v23) {
                m28 = m22;
                m29 = 0x0;
            } else {
                u64 v25 = At<u64>((void*)m19, 0x8);
                u64 m25;
                u64 m26;
                u64 l1 = v24;
                for (;;) {
                    u64 v26 = At<u64>((void*)l1, 0x10);
                    u64 v27 = At<u64>((void*)v26, 0x10);
                    if (v27 == v25) {
                        u64 v28 = At<u64>((void*)v26, 0x18);
                        u64 v29 = At<u64>((void*)m19, 0x10);
                        if (v28 != v29) {
                            u64 v30 = At<u64>((void*)l1, 0x8);
                            if (v30 != v23) {
                                l1 = v30;
                                continue;
                            } else {
                                m25 = m22;
                                m26 = 0x0;
                                break;
                            }
                        } else {
                            u64 v31 = At<u64>((void*)l1, 0x18);
                            m25 = v31;
                            m26 = v26;
                            break;
                        }
                    } else {
                        u64 v32 = At<u64>((void*)l1, 0x8);
                        if (v32 != v23) {
                            l1 = v32;
                            continue;
                        } else {
                            m25 = m22;
                            m26 = 0x0;
                            break;
                        }
                    }
                }
                m28 = m25;
                m29 = m26;
            }
            __atomic_add_fetch((u32*)((u8*)m28 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            u32 m32;
            u32 t14 = __atomic_sub_fetch((u32*)((u8*)m28 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m32 = t14;
            u64 m41;
            u64 m38;
            u64 m40;
            u64 m39;
            if ((s32)m32 <= (s32)0x0u) {
                u64 v33 = At<u64>((void*)m28, 0x0);
                At<u64>(frame, 0x20) = m16;
                At<u64>(frame, 0x28) = m17;
                u64 v34 = At<u64>((void*)v33, 0x8);
                At<u32>(frame, 0x1C) = (u32)m21;
                At<u64>(frame, 0x10) = m29;
                ((void (*)(u64, u64, u64))v34)(m28, m17, m21);
                u64 v35 = At<u64>(frame, 0x10);
                u32 v36 = At<u32>(frame, 0x1C);
                u64 v37 = At<u64>(frame, 0x20);
                u64 v38 = At<u64>(frame, 0x28);
                m41 = v35;
                m38 = v37;
                m40 = (u64)v36;
                m39 = v38;
            } else {
                m41 = m29;
                m38 = m16;
                m40 = m21;
                m39 = m17;
            }
            u32 m44;
            if (m41 == 0) {
                m44 = 0x0;
            } else {
                u64 v39 = At<u64>((void*)m41, 0x78);
                u32 m43;
                if (v39 == 0) {
                    m43 = 0x0;
                } else {
                    u32 v40 = (u32)At<u8>((void*)v39, 0x0);
                    u32 m42;
                    if (v40 == 0) {
                        m42 = 0x0;
                    } else {
                        m42 = 0x1;
                    }
                    m43 = m42;
                }
                m44 = m43;
            }
            m49 = m38;
            m51 = m40;
            m52 = m44;
            m50 = m39;
        }
        m110 = m49;
        m112 = m51;
        m113 = m52;
        m111 = m50;
    } else {
        u64 v41 = At<u64>((void*)v1, 0x30);
        u64 v42 = At<u64>((void*)v1, 0x38);
        u64 v43 = At<u64>((void*)v1, 0x0);
        void* m59;
        u64 m60;
        u32 m58;
        if (v41 == v42) {
            m59 = (u8*)v3 + 0x8;
            m60 = v3;
            m58 = 0x1;
        } else {
            u64 v44 = At<u64>((void*)v43, 0x10);
            void* m54;
            u64 m57;
            u32 m53;
            u64 l2 = v41;
            for (;;) {
                u64 v45 = At<u64>((void*)l2, 0x10);
                u64 v46 = At<u64>((void*)v45, 0x10);
                if (v46 == v44) {
                    u64 v47 = At<u64>((void*)v45, 0x18);
                    u64 v48 = At<u64>((void*)v43, 0x18);
                    if (v47 != v48) {
                        u64 v49 = At<u64>((void*)l2, 0x8);
                        if (v49 != v42) {
                            l2 = v49;
                            continue;
                        } else {
                            m54 = (u8*)v3 + 0x8;
                            m57 = v3;
                            m53 = 0x1;
                            break;
                        }
                    } else {
                        u64 v50 = At<u64>((void*)l2, 0x18);
                        m54 = (u8*)v50 + 0x8;
                        m57 = v50;
                        m53 = 0x0;
                        break;
                    }
                } else {
                    u64 v51 = At<u64>((void*)l2, 0x8);
                    if (v51 != v42) {
                        l2 = v51;
                        continue;
                    } else {
                        m54 = (u8*)v3 + 0x8;
                        m57 = v3;
                        m53 = 0x1;
                        break;
                    }
                }
            }
            m59 = m54;
            m60 = m57;
            m58 = m53;
        }
        __atomic_add_fetch((u32*)((u8*)m59), 0x1u, __ATOMIC_ACQ_REL);
        u32 m63;
        u32 t22 = __atomic_sub_fetch((u32*)((u8*)m60 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m63 = t22;
        u32 m73;
        u64 m71;
        u64 m72;
        u64 m75;
        u64 m69;
        u64 m70;
        u64 m74;
        if ((s32)m63 <= (s32)0x0u) {
            u64 v52 = At<u64>((void*)m60, 0x0);
            At<void*>(frame, 0x20) = self;
            At<void*>(frame, 0x28) = a1;
            u64 v53 = At<u64>((void*)v52, 0x8);
            At<u32>(frame, 0x1C) = (u32)a2;
            At<u64>(frame, 0x8) = v43;
            At<u64>(frame, 0x10) = v1;
            At<u32>(frame, 0x4) = m58;
            ((void (*)(u64))v53)(m60);
            u32 v54 = At<u32>(frame, 0x4);
            u64 v55 = At<u64>(frame, 0x8);
            u64 v56 = At<u64>(frame, 0x10);
            u64 v57 = (u64)Got_7101822E08;
            u32 v58 = At<u32>(frame, 0x1C);
            u64 v59 = At<u64>(frame, 0x20);
            u64 v60 = At<u64>(frame, 0x28);
            m73 = v54;
            m71 = v56;
            m72 = v55;
            m75 = v57;
            m69 = v59;
            m70 = v60;
            m74 = (u64)v58;
        } else {
            m73 = m58;
            m71 = v1;
            m72 = v43;
            m75 = v3;
            m69 = (u64)(u64)self;
            m70 = (u64)(u64)a1;
            m74 = a2;
        }
        u64 m102;
        u64 m104;
        u32 m105;
        u64 m103;
        if (m73 != 0) {
            u64 v61 = At<u64>((void*)m71, 0x570);
            u64 v62 = At<u64>((void*)m71, 0x568);
            u64 m81;
            u64 m82;
            if (v62 == v61) {
                m81 = m75;
                m82 = 0x0;
            } else {
                u64 v63 = At<u64>((void*)m72, 0x10);
                u64 m78;
                u64 m79;
                u64 l3 = v62;
                for (;;) {
                    u64 v64 = At<u64>((void*)l3, 0x10);
                    u64 v65 = At<u64>((void*)v64, 0x10);
                    if (v65 == v63) {
                        u64 v66 = At<u64>((void*)v64, 0x18);
                        u64 v67 = At<u64>((void*)m72, 0x18);
                        if (v66 != v67) {
                            u64 v68 = At<u64>((void*)l3, 0x8);
                            if (v68 != v61) {
                                l3 = v68;
                                continue;
                            } else {
                                m78 = m75;
                                m79 = 0x0;
                                break;
                            }
                        } else {
                            u64 v69 = At<u64>((void*)l3, 0x18);
                            m78 = v69;
                            m79 = v64;
                            break;
                        }
                    } else {
                        u64 v70 = At<u64>((void*)l3, 0x8);
                        if (v70 != v61) {
                            l3 = v70;
                            continue;
                        } else {
                            m78 = m75;
                            m79 = 0x0;
                            break;
                        }
                    }
                }
                m81 = m78;
                m82 = m79;
            }
            __atomic_add_fetch((u32*)((u8*)m81 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            u32 m85;
            u32 t30 = __atomic_sub_fetch((u32*)((u8*)m81 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m85 = t30;
            u64 m94;
            u64 m91;
            u64 m93;
            u64 m92;
            if ((s32)m85 <= (s32)0x0u) {
                u64 v71 = At<u64>((void*)m81, 0x0);
                At<u64>(frame, 0x20) = m69;
                At<u64>(frame, 0x28) = m70;
                u64 v72 = At<u64>((void*)v71, 0x8);
                At<u32>(frame, 0x1C) = (u32)m74;
                At<u64>(frame, 0x10) = m82;
                ((void (*)(u64, u64, u64))v72)(m81, m70, m74);
                u64 v73 = At<u64>(frame, 0x10);
                u32 v74 = At<u32>(frame, 0x1C);
                u64 v75 = At<u64>(frame, 0x20);
                u64 v76 = At<u64>(frame, 0x28);
                m94 = v73;
                m91 = v75;
                m93 = (u64)v74;
                m92 = v76;
            } else {
                m94 = m82;
                m91 = m69;
                m93 = m74;
                m92 = m70;
            }
            u32 m97;
            if (m94 != 0) {
                u64 v77 = At<u64>((void*)m94, 0x78);
                u32 m96;
                if (v77 == 0) {
                    m96 = 0x0;
                } else {
                    u32 v78 = (u32)At<u8>((void*)v77, 0x0);
                    u32 m95;
                    if (v78 == 0) {
                        m95 = 0x0;
                    } else {
                        m95 = 0x1;
                    }
                    m96 = m95;
                }
                m97 = m96;
            } else {
                m97 = 0x0;
            }
            m102 = m91;
            m104 = m93;
            m105 = m97;
            m103 = m92;
        } else {
            m102 = m69;
            m104 = m74;
            m105 = 0x2;
            m103 = m70;
        }
        m110 = m102;
        m112 = m104;
        m113 = m105;
        m111 = m103;
    }
    u32 v79 = At<u32>((void*)m110, 0x8C);
    if ((((u32)m112 >> 0) & 1) != 0) {
        At<u64>(frame, 0x20) = m110;
        At<u64>(frame, 0x28) = m111;
        At<u32>((void*)m110, 0x8C) = m113;
        u64 m126;
        if (m113 != 0x2u) {
            u64 t33 = (u64)((m113 == 0x1u) ? (u64)(u64)G_71013BE754 : (u64)(u64)G_71013BEF44);
            m126 = t33;
        } else {
            u32 t34 = (u32)(v79 - 0x1u);
            if (!(t34 < 0x2u)) {
                u64 v80 = At<u64>(frame, 0x20);
                u64 v81 = At<u64>(frame, 0x28);
                Fn_CEntityComponent_SendState(v80, 0xF342C589, v81);
            }
            m126 = (u64)(u64)G_71013BE558;
        }
        u32 v82 = At<u32>((void*)m126, 0x0);
        u64 v83 = At<u64>(frame, 0x20);
        u64 v84 = At<u64>(frame, 0x28);
        Fn_CEntityComponent_SendState(v83, (u64)v82, v84);
        return;
    } else {
        if (m113 != v79) {
            At<u64>(frame, 0x20) = m110;
            At<u64>(frame, 0x28) = m111;
            At<u32>((void*)m110, 0x8C) = m113;
            u64 m139;
            if (m113 != 0x2u) {
                u64 t35 = (u64)((m113 == 0x1u) ? (u64)(u64)G_71013BE754 : (u64)(u64)G_71013BEF44);
                m139 = t35;
            } else {
                u32 t36 = (u32)(v79 - 0x1u);
                if (!(t36 < 0x2u)) {
                    u64 v85 = At<u64>(frame, 0x20);
                    u64 v86 = At<u64>(frame, 0x28);
                    Fn_CEntityComponent_SendState(v85, 0xF342C589, v86);
                }
                m139 = (u64)(u64)G_71013BE558;
            }
            u32 v87 = At<u32>((void*)m139, 0x0);
            u64 v88 = At<u64>(frame, 0x20);
            u64 v89 = At<u64>(frame, 0x28);
            Fn_CEntityComponent_SendState(v88, (u64)v87, v89);
            return;
        } else {
            return;
        }
    }
}
