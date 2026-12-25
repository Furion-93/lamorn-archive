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

extern u64 G_7101822E08 __asm__("g_7101822E08");
extern u64 G_71018822B0 __asm__("g_71018822B0");
void Fn_7100041148(void*) __asm__("Fn_7100041148") NOCAPTURE;
Result Fn_71002CA390(u64, u64, void*) __asm__("_Z21MakeAddHandlerCommandiiRK7THandleI13IEventHandlerE") NOCAPTURE;
void Fn_71008F78A4(u64, void*) __asm__("Fn_71008F78A4") NOCAPTURE;
Result Fn_7100979BD8(u64, void*, u64) __asm__("Fn_7100979BD8") NOCAPTURE;
void Fn_71009A6108(void*) __asm__("Fn_71009A6108");
Result Fn_71009C4630() __asm__("Fn_71009C4630") NOCAPTURE;
Result Fn_7100AC8C40(void*, void*, void*) __asm__("Fn_7100AC8C40") NOCAPTURE;
void Fn_7100BB46CC(void*, u64) __asm__("Fn_7100BB46CC");
u64 Fn_7100EA628C(u64) __asm__("Fn_7100EA628C");
void Fn_DispatchByKey978F70(u64) __asm__("_Z19DispatchByKey978F70P9Ctx978F70");
void Fn_EventQueue_PushBack(u64, void*) __asm__("_ZN10EventQueue8PushBackERK5Event") NOCAPTURE;

struct ObjEAEBEC {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u32 mUnk38;  // 0x38
    u8 mPad3C[0x4];
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u32 mUnk50;  // 0x50
    u8 mPad54[0x4];
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
    u8 mUnk68;  // 0x68
};

u32 InitEAEBEC(ObjEAEBEC* self, u8* a1, u64 a2);

// 0x7100EAEBEC
u32 InitEAEBEC(ObjEAEBEC* self, u8* a1, u64 a2) {
    alignas(16) u8 frame[0x80];
    u32 v0 = At<u32>(a1, 0x4);
    if (v0 == 0x10u) {
        u64 v1 = At<u64>(a1, 0x8);
        Fn_7100BB46CC((u8*)self + 0x30, v1);
    } else {
        if (!(v0 != 0x8u)) {
            u64 v2 = G_71018822B0;
            if (v2 == 0) {
                At<u8>(frame, 0x7C) = 0x0;
                u64 v3 = self->mUnk20;
                u64 v4 = At<u64>((void*)v3, 0x8);
                u64 v5 = At<u64>((void*)v4, 0x7F558);
                u64 v6 = At<u64>((void*)v4, 0x7F560);
                u32 v7 = At<u32>((void*)v4, 0x7F568);
                At<u64>(frame, 0x50) = v5;
                At<u64>(frame, 0x58) = v6;
                At<u32>(frame, 0x60) = v7;
                u64 v8 = At<u64>((void*)v4, 0x7F570);
                At<u64>(frame, 0x68) = v8;
                u64 v9 = At<u64>((void*)v4, 0x7F578);
                At<u64>(frame, 0x70) = v9;
                for (;;) {
                    u32 t0 = __atomic_load_n((u32*)((u8*)v9 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t1 = (u32)(t0 + 0x1u);
                    u32 t2 = t0;
                    u32 t3 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v9 + 0x8), &t2, t1, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t3 != 0) {
                        continue;
                    } else {
                        break;
                    }
                }
                u32 v10 = (u32)self->mUnk68;
                u64 v11 = G_7101822E08;
                if (v10 == 0) {
                    u32 v12 = (u32)At<u8>(frame, 0x7C);
                    u32 t4 = (u32)(v12 | 0x1u);
                    At<u8>(frame, 0x7C) = (u8)t4;
                    u64 v13 = self->mUnk20;
                    u64 v14 = At<u64>((void*)v13, 0x8);
                    Fn_71009A6108((u8*)v14 + 0x7F5D8);
                    new ((frame + 0x28)) Result(Fn_71009C4630());
                    u64 v15 = At<u64>(frame, 0x28);
                    u64 v16 = At<u64>(frame, 0x30);
                    At<u64>(frame, 0x50) = v15;
                    At<u64>(frame, 0x58) = v16;
                    u32 v17 = At<u32>(frame, 0x38);
                    u64 v18 = At<u64>(frame, 0x40);
                    At<u32>(frame, 0x60) = v17;
                    u64 v19 = At<u64>(frame, 0x68);
                    if ((u8*)v18 != (u8*)v19) {
                        u64 v20 = At<u64>(frame, 0x70);
                        u32 m3;
                        for (;;) {
                            u32 t5 = __atomic_load_n((u32*)((u8*)v20 + 0x8), __ATOMIC_ACQUIRE);
                            u32 t6 = (u32)(t5 - 0x1u);
                            u32 t7 = t5;
                            u32 t8 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v20 + 0x8), &t7, t6, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                            if (t8 != 0) {
                                continue;
                            } else {
                                m3 = t6;
                                break;
                            }
                        }
                        if ((s32)m3 <= (s32)0x0u) {
                            u64 v21 = At<u64>(frame, 0x70);
                            u64 v22 = At<u64>((void*)v21, 0x0);
                            u64 v23 = At<u64>((void*)v22, 0x8);
                            ((void (*)(u64))v23)(v21);
                        }
                        u64 v24 = At<u64>(frame, 0x40);
                        u64 v25 = At<u64>(frame, 0x48);
                        At<u64>(frame, 0x40) = 0x0;
                        At<u64>(frame, 0x48) = v11;
                        At<u64>(frame, 0x68) = v24;
                        At<u64>(frame, 0x70) = v25;
                        for (;;) {
                            u32 t9 = __atomic_load_n((u32*)((u8*)v11 + 0x8), __ATOMIC_ACQUIRE);
                            u32 t10 = (u32)(t9 + 0x1u);
                            u32 t11 = t9;
                            u32 t12 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v11 + 0x8), &t11, t10, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                            if (t12 != 0) {
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                    u64 v26 = At<u64>(frame, 0x48);
                    u32 m9;
                    for (;;) {
                        u32 t13 = __atomic_load_n((u32*)((u8*)v26 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t14 = (u32)(t13 - 0x1u);
                        u32 t15 = t13;
                        u32 t16 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v26 + 0x8), &t15, t14, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t16 != 0) {
                            continue;
                        } else {
                            m9 = t14;
                            break;
                        }
                    }
                    if ((s32)m9 <= (s32)0x0u) {
                        u64 v27 = At<u64>(frame, 0x48);
                        u64 v28 = At<u64>((void*)v27, 0x0);
                        u64 v29 = At<u64>((void*)v28, 0x8);
                        ((void (*)(u64))v29)(v27);
                    }
                } else {
                    u32 v30 = self->mUnk38;
                    u32 m67;
                    if (v30 == 0x2u) {
                        u64 v31 = self->mUnk20;
                        u64 v32 = At<u64>((void*)v31, 0x8);
                        new ((frame + 0x28)) Result(Fn_7100979BD8(v32, (u8*)v32 + 0x7F558, 0x0));
                        u64 v33 = self->mUnk20;
                        Fn_71008F78A4(v33, (frame + 0x28));
                        u64 v34 = At<u64>(frame, 0x30);
                        Fn_DispatchByKey978F70(v34);
                        Fn_7100041148((frame + 0x28));
                        u32 v35 = (u32)self->mUnk68;
                        if (v35 != 0) {
                            u64 v36 = self->mUnk30;
                            u64 v37 = At<u64>((void*)v36, 0x0);
                            ((void (*)(void*))v37)((u8*)self + 0x30);
                        }
                        m67 = 0x2;
                    } else {
                        u32 m60;
                        if (v30 == 0x1u) {
                            u64 v38 = self->mUnk40;
                            u64 v39 = self->mUnk48;
                            At<u64>(frame, 0x50) = v38;
                            At<u64>(frame, 0x58) = v39;
                            u32 v40 = self->mUnk50;
                            u64 v41 = self->mUnk58;
                            At<u32>(frame, 0x60) = v40;
                            u64 v42 = At<u64>(frame, 0x68);
                            u64 m33;
                            if ((u8*)v41 != (u8*)v42) {
                                u64 v43 = At<u64>(frame, 0x70);
                                u32 m17;
                                for (;;) {
                                    u32 t17 = __atomic_load_n((u32*)((u8*)v43 + 0x8), __ATOMIC_ACQUIRE);
                                    u32 t18 = (u32)(t17 - 0x1u);
                                    u32 t19 = t17;
                                    u32 t20 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v43 + 0x8), &t19, t18, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                    if (t20 != 0) {
                                        continue;
                                    } else {
                                        m17 = t18;
                                        break;
                                    }
                                }
                                if ((s32)m17 <= (s32)0x0u) {
                                    u64 v44 = At<u64>(frame, 0x70);
                                    u64 v45 = At<u64>((void*)v44, 0x0);
                                    u64 v46 = At<u64>((void*)v45, 0x8);
                                    ((void (*)(u64))v46)(v44);
                                }
                                u64 v47 = self->mUnk58;
                                u64 v48 = self->mUnk60;
                                At<u64>(frame, 0x68) = v47;
                                At<u64>(frame, 0x70) = v48;
                                for (;;) {
                                    u32 t21 = __atomic_load_n((u32*)((u8*)v48 + 0x8), __ATOMIC_ACQUIRE);
                                    u32 t22 = (u32)(t21 + 0x1u);
                                    u32 t23 = t21;
                                    u32 t24 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v48 + 0x8), &t23, t22, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                    if (t24 != 0) {
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                                u64 v49 = At<u64>(frame, 0x68);
                                m33 = v49;
                            } else {
                                m33 = v42;
                            }
                            u32 v50 = At<u32>(frame, 0x60);
                            u32 t25 = (u32)(((v50 >= 0x6u) ? m33 == 0x0ull : 0) ? 0x1u + 1 : 0x1u);
                            u32 v51 = (u32)self->mUnk68;
                            if (v51 != 0) {
                                u64 v52 = self->mUnk30;
                                u64 v53 = At<u64>((void*)v52, 0x0);
                                ((void (*)(void*))v53)((u8*)self + 0x30);
                            }
                            m60 = t25;
                        } else {
                            u32 m53;
                            if (v30 != 0) {
                                u64 v54 = self->mUnk30;
                                u64 v55 = At<u64>((void*)v54, 0x0);
                                ((void (*)(void*))v55)((u8*)self + 0x30);
                                m53 = 0x2;
                            } else {
                                At<u32>(frame, 0x60) = 0xFFFFFFFF;
                                u32 v56 = (u32)self->mUnk68;
                                if (v56 != 0) {
                                    u64 v57 = self->mUnk30;
                                    u64 v58 = At<u64>((void*)v57, 0x0);
                                    ((void (*)(void*))v58)((u8*)self + 0x30);
                                }
                                m53 = 0x0;
                            }
                            m60 = m53;
                        }
                        m67 = m60;
                    }
                    self->mUnk68 = 0x0;
                    if (!(m67 != 0x2u)) {
                        u64 v59 = self->mUnk20;
                        u64 v60 = At<u64>((void*)v59, 0x8);
                        Fn_71009A6108((u8*)v60 + 0x7F5D8);
                        new ((frame + 0x28)) Result(Fn_71009C4630());
                        u64 v61 = At<u64>(frame, 0x28);
                        u64 v62 = At<u64>(frame, 0x30);
                        At<u64>(frame, 0x50) = v61;
                        At<u64>(frame, 0x58) = v62;
                        u32 v63 = At<u32>(frame, 0x38);
                        u64 v64 = At<u64>(frame, 0x40);
                        At<u32>(frame, 0x60) = v63;
                        u64 v65 = At<u64>(frame, 0x68);
                        if ((u8*)v64 != (u8*)v65) {
                            u64 v66 = At<u64>(frame, 0x70);
                            u32 m69;
                            for (;;) {
                                u32 t26 = __atomic_load_n((u32*)((u8*)v66 + 0x8), __ATOMIC_ACQUIRE);
                                u32 t27 = (u32)(t26 - 0x1u);
                                u32 t28 = t26;
                                u32 t29 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v66 + 0x8), &t28, t27, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                if (t29 != 0) {
                                    continue;
                                } else {
                                    m69 = t27;
                                    break;
                                }
                            }
                            if ((s32)m69 <= (s32)0x0u) {
                                u64 v67 = At<u64>(frame, 0x70);
                                u64 v68 = At<u64>((void*)v67, 0x0);
                                u64 v69 = At<u64>((void*)v68, 0x8);
                                ((void (*)(u64))v69)(v67);
                            }
                            u64 v70 = At<u64>(frame, 0x40);
                            u64 v71 = At<u64>(frame, 0x48);
                            At<u64>(frame, 0x40) = 0x0;
                            At<u64>(frame, 0x48) = v11;
                            At<u64>(frame, 0x68) = v70;
                            At<u64>(frame, 0x70) = v71;
                            for (;;) {
                                u32 t30 = __atomic_load_n((u32*)((u8*)v11 + 0x8), __ATOMIC_ACQUIRE);
                                u32 t31 = (u32)(t30 + 0x1u);
                                u32 t32 = t30;
                                u32 t33 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v11 + 0x8), &t32, t31, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                if (t33 != 0) {
                                    continue;
                                } else {
                                    break;
                                }
                            }
                        }
                        u64 v72 = At<u64>(frame, 0x48);
                        u32 m75;
                        for (;;) {
                            u32 t34 = __atomic_load_n((u32*)((u8*)v72 + 0x8), __ATOMIC_ACQUIRE);
                            u32 t35 = (u32)(t34 - 0x1u);
                            u32 t36 = t34;
                            u32 t37 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v72 + 0x8), &t36, t35, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                            if (t37 != 0) {
                                continue;
                            } else {
                                m75 = t35;
                                break;
                            }
                        }
                        if ((s32)m75 <= (s32)0x0u) {
                            u64 v73 = At<u64>(frame, 0x48);
                            u64 v74 = At<u64>((void*)v73, 0x0);
                            u64 v75 = At<u64>((void*)v74, 0x8);
                            ((void (*)(u64))v75)(v73);
                        }
                    }
                }
                new ((frame + 0x8)) Result(Fn_7100AC8C40((u8*)self + 0x20, (frame + 0x7C), (frame + 0x50)));
                u64 v76 = At<u64>(frame, 0x8);
                u64 v77 = At<u64>(frame, 0x10);
                At<u64>(frame, 0x8) = 0x0;
                At<u64>(frame, 0x10) = v11;
                At<u64>(frame, 0x18) = v76;
                At<u64>(frame, 0x20) = v77;
                for (;;) {
                    u32 t38 = __atomic_load_n((u32*)((u8*)v11 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t39 = (u32)(t38 + 0x1u);
                    u32 t40 = t38;
                    u32 t41 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v11 + 0x8), &t40, t39, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t41 != 0) {
                        continue;
                    } else {
                        break;
                    }
                }
                new ((frame + 0x28)) Result(Fn_71002CA390(0xE, 0x2, (frame + 0x18)));
                Fn_EventQueue_PushBack(a2, (frame + 0x28));
                u64 v78 = At<u64>(frame, 0x38);
                u32 m79;
                for (;;) {
                    u32 t42 = __atomic_load_n((u32*)((u8*)v78 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t43 = (u32)(t42 - 0x1u);
                    u32 t44 = t42;
                    u32 t45 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v78 + 0x8), &t44, t43, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t45 != 0) {
                        continue;
                    } else {
                        m79 = t43;
                        break;
                    }
                }
                if ((s32)m79 <= (s32)0x0u) {
                    u64 v79 = At<u64>(frame, 0x38);
                    u64 v80 = At<u64>((void*)v79, 0x0);
                    u64 v81 = At<u64>((void*)v80, 0x8);
                    ((void (*)(u64))v81)(v79);
                }
                u64 v82 = At<u64>(frame, 0x20);
                u32 m87;
                for (;;) {
                    u32 t46 = __atomic_load_n((u32*)((u8*)v82 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t47 = (u32)(t46 - 0x1u);
                    u32 t48 = t46;
                    u32 t49 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v82 + 0x8), &t48, t47, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t49 != 0) {
                        continue;
                    } else {
                        m87 = t47;
                        break;
                    }
                }
                if ((s32)m87 <= (s32)0x0u) {
                    u64 v83 = At<u64>(frame, 0x20);
                    u64 v84 = At<u64>((void*)v83, 0x0);
                    u64 v85 = At<u64>((void*)v84, 0x8);
                    ((void (*)(u64))v85)(v83);
                }
                u64 v86 = At<u64>(frame, 0x10);
                u32 m95;
                for (;;) {
                    u32 t50 = __atomic_load_n((u32*)((u8*)v86 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t51 = (u32)(t50 - 0x1u);
                    u32 t52 = t50;
                    u32 t53 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v86 + 0x8), &t52, t51, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t53 != 0) {
                        continue;
                    } else {
                        m95 = t51;
                        break;
                    }
                }
                if ((s32)m95 <= (s32)0x0u) {
                    u64 v87 = At<u64>(frame, 0x10);
                    u64 v88 = At<u64>((void*)v87, 0x0);
                    u64 v89 = At<u64>((void*)v88, 0x8);
                    ((void (*)(u64))v89)(v87);
                }
                u64 v90 = At<u64>(frame, 0x70);
                u32 m103;
                for (;;) {
                    u32 t54 = __atomic_load_n((u32*)((u8*)v90 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t55 = (u32)(t54 - 0x1u);
                    u32 t56 = t54;
                    u32 t57 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v90 + 0x8), &t56, t55, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t57 != 0) {
                        continue;
                    } else {
                        m103 = t55;
                        break;
                    }
                }
                if ((s32)m103 <= (s32)0x0u) {
                    u64 v91 = At<u64>(frame, 0x70);
                    u64 v92 = At<u64>((void*)v91, 0x0);
                    u64 v93 = At<u64>((void*)v92, 0x8);
                    ((void (*)(u64))v93)(v91);
                }
            } else {
                u64 r25 = Fn_7100EA628C(v2);
                if (!((((u32)r25 >> 0) & 1) == 0)) {
                    At<u8>(frame, 0x7C) = 0x0;
                    u64 v94 = self->mUnk20;
                    u64 v95 = At<u64>((void*)v94, 0x8);
                    u64 v96 = At<u64>((void*)v95, 0x7F558);
                    u64 v97 = At<u64>((void*)v95, 0x7F560);
                    u32 v98 = At<u32>((void*)v95, 0x7F568);
                    At<u64>(frame, 0x50) = v96;
                    At<u64>(frame, 0x58) = v97;
                    At<u32>(frame, 0x60) = v98;
                    u64 v99 = At<u64>((void*)v95, 0x7F570);
                    At<u64>(frame, 0x68) = v99;
                    u64 v100 = At<u64>((void*)v95, 0x7F578);
                    At<u64>(frame, 0x70) = v100;
                    for (;;) {
                        u32 t58 = __atomic_load_n((u32*)((u8*)v100 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t59 = (u32)(t58 + 0x1u);
                        u32 t60 = t58;
                        u32 t61 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v100 + 0x8), &t60, t59, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t61 != 0) {
                            continue;
                        } else {
                            break;
                        }
                    }
                    u32 v101 = (u32)self->mUnk68;
                    u64 v102 = G_7101822E08;
                    if (v101 == 0) {
                        u32 v103 = (u32)At<u8>(frame, 0x7C);
                        u32 t62 = (u32)(v103 | 0x1u);
                        At<u8>(frame, 0x7C) = (u8)t62;
                        u64 v104 = self->mUnk20;
                        u64 v105 = At<u64>((void*)v104, 0x8);
                        Fn_71009A6108((u8*)v105 + 0x7F5D8);
                        new ((frame + 0x28)) Result(Fn_71009C4630());
                        u64 v106 = At<u64>(frame, 0x28);
                        u64 v107 = At<u64>(frame, 0x30);
                        At<u64>(frame, 0x50) = v106;
                        At<u64>(frame, 0x58) = v107;
                        u32 v108 = At<u32>(frame, 0x38);
                        u64 v109 = At<u64>(frame, 0x40);
                        At<u32>(frame, 0x60) = v108;
                        u64 v110 = At<u64>(frame, 0x68);
                        if ((u8*)v109 != (u8*)v110) {
                            u64 v111 = At<u64>(frame, 0x70);
                            u32 m113;
                            for (;;) {
                                u32 t63 = __atomic_load_n((u32*)((u8*)v111 + 0x8), __ATOMIC_ACQUIRE);
                                u32 t64 = (u32)(t63 - 0x1u);
                                u32 t65 = t63;
                                u32 t66 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v111 + 0x8), &t65, t64, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                if (t66 != 0) {
                                    continue;
                                } else {
                                    m113 = t64;
                                    break;
                                }
                            }
                            if ((s32)m113 <= (s32)0x0u) {
                                u64 v112 = At<u64>(frame, 0x70);
                                u64 v113 = At<u64>((void*)v112, 0x0);
                                u64 v114 = At<u64>((void*)v113, 0x8);
                                ((void (*)(u64))v114)(v112);
                            }
                            u64 v115 = At<u64>(frame, 0x40);
                            u64 v116 = At<u64>(frame, 0x48);
                            At<u64>(frame, 0x40) = 0x0;
                            At<u64>(frame, 0x48) = v102;
                            At<u64>(frame, 0x68) = v115;
                            At<u64>(frame, 0x70) = v116;
                            for (;;) {
                                u32 t67 = __atomic_load_n((u32*)((u8*)v102 + 0x8), __ATOMIC_ACQUIRE);
                                u32 t68 = (u32)(t67 + 0x1u);
                                u32 t69 = t67;
                                u32 t70 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v102 + 0x8), &t69, t68, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                if (t70 != 0) {
                                    continue;
                                } else {
                                    break;
                                }
                            }
                        }
                        u64 v117 = At<u64>(frame, 0x48);
                        u32 m119;
                        for (;;) {
                            u32 t71 = __atomic_load_n((u32*)((u8*)v117 + 0x8), __ATOMIC_ACQUIRE);
                            u32 t72 = (u32)(t71 - 0x1u);
                            u32 t73 = t71;
                            u32 t74 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v117 + 0x8), &t73, t72, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                            if (t74 != 0) {
                                continue;
                            } else {
                                m119 = t72;
                                break;
                            }
                        }
                        if ((s32)m119 <= (s32)0x0u) {
                            u64 v118 = At<u64>(frame, 0x48);
                            u64 v119 = At<u64>((void*)v118, 0x0);
                            u64 v120 = At<u64>((void*)v119, 0x8);
                            ((void (*)(u64))v120)(v118);
                        }
                    } else {
                        u32 v121 = self->mUnk38;
                        u32 m177;
                        if (v121 == 0x2u) {
                            u64 v122 = self->mUnk20;
                            u64 v123 = At<u64>((void*)v122, 0x8);
                            new ((frame + 0x28)) Result(Fn_7100979BD8(v123, (u8*)v123 + 0x7F558, 0x0));
                            u64 v124 = self->mUnk20;
                            Fn_71008F78A4(v124, (frame + 0x28));
                            u64 v125 = At<u64>(frame, 0x30);
                            Fn_DispatchByKey978F70(v125);
                            Fn_7100041148((frame + 0x28));
                            u32 v126 = (u32)self->mUnk68;
                            if (v126 != 0) {
                                u64 v127 = self->mUnk30;
                                u64 v128 = At<u64>((void*)v127, 0x0);
                                ((void (*)(void*))v128)((u8*)self + 0x30);
                            }
                            m177 = 0x2;
                        } else {
                            u32 m170;
                            if (v121 == 0x1u) {
                                u64 v129 = self->mUnk40;
                                u64 v130 = self->mUnk48;
                                At<u64>(frame, 0x50) = v129;
                                At<u64>(frame, 0x58) = v130;
                                u32 v131 = self->mUnk50;
                                u64 v132 = self->mUnk58;
                                At<u32>(frame, 0x60) = v131;
                                u64 v133 = At<u64>(frame, 0x68);
                                u64 m143;
                                if ((u8*)v132 != (u8*)v133) {
                                    u64 v134 = At<u64>(frame, 0x70);
                                    u32 m127;
                                    for (;;) {
                                        u32 t75 = __atomic_load_n((u32*)((u8*)v134 + 0x8), __ATOMIC_ACQUIRE);
                                        u32 t76 = (u32)(t75 - 0x1u);
                                        u32 t77 = t75;
                                        u32 t78 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v134 + 0x8), &t77, t76, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                        if (t78 != 0) {
                                            continue;
                                        } else {
                                            m127 = t76;
                                            break;
                                        }
                                    }
                                    if ((s32)m127 <= (s32)0x0u) {
                                        u64 v135 = At<u64>(frame, 0x70);
                                        u64 v136 = At<u64>((void*)v135, 0x0);
                                        u64 v137 = At<u64>((void*)v136, 0x8);
                                        ((void (*)(u64))v137)(v135);
                                    }
                                    u64 v138 = self->mUnk58;
                                    u64 v139 = self->mUnk60;
                                    At<u64>(frame, 0x68) = v138;
                                    At<u64>(frame, 0x70) = v139;
                                    for (;;) {
                                        u32 t79 = __atomic_load_n((u32*)((u8*)v139 + 0x8), __ATOMIC_ACQUIRE);
                                        u32 t80 = (u32)(t79 + 0x1u);
                                        u32 t81 = t79;
                                        u32 t82 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v139 + 0x8), &t81, t80, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                        if (t82 != 0) {
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                    u64 v140 = At<u64>(frame, 0x68);
                                    m143 = v140;
                                } else {
                                    m143 = v133;
                                }
                                u32 v141 = At<u32>(frame, 0x60);
                                u32 t83 = (u32)(((v141 >= 0x6u) ? m143 == 0x0ull : 0) ? 0x1u + 1 : 0x1u);
                                u32 v142 = (u32)self->mUnk68;
                                if (v142 != 0) {
                                    u64 v143 = self->mUnk30;
                                    u64 v144 = At<u64>((void*)v143, 0x0);
                                    ((void (*)(void*))v144)((u8*)self + 0x30);
                                }
                                m170 = t83;
                            } else {
                                u32 m163;
                                if (v121 != 0) {
                                    u64 v145 = self->mUnk30;
                                    u64 v146 = At<u64>((void*)v145, 0x0);
                                    ((void (*)(void*))v146)((u8*)self + 0x30);
                                    m163 = 0x2;
                                } else {
                                    At<u32>(frame, 0x60) = 0xFFFFFFFF;
                                    u32 v147 = (u32)self->mUnk68;
                                    if (v147 != 0) {
                                        u64 v148 = self->mUnk30;
                                        u64 v149 = At<u64>((void*)v148, 0x0);
                                        ((void (*)(void*))v149)((u8*)self + 0x30);
                                    }
                                    m163 = 0x0;
                                }
                                m170 = m163;
                            }
                            m177 = m170;
                        }
                        self->mUnk68 = 0x0;
                        if (!(m177 != 0x2u)) {
                            u64 v150 = self->mUnk20;
                            u64 v151 = At<u64>((void*)v150, 0x8);
                            Fn_71009A6108((u8*)v151 + 0x7F5D8);
                            new ((frame + 0x28)) Result(Fn_71009C4630());
                            u64 v152 = At<u64>(frame, 0x28);
                            u64 v153 = At<u64>(frame, 0x30);
                            At<u64>(frame, 0x50) = v152;
                            At<u64>(frame, 0x58) = v153;
                            u32 v154 = At<u32>(frame, 0x38);
                            u64 v155 = At<u64>(frame, 0x40);
                            At<u32>(frame, 0x60) = v154;
                            u64 v156 = At<u64>(frame, 0x68);
                            if ((u8*)v155 != (u8*)v156) {
                                u64 v157 = At<u64>(frame, 0x70);
                                u32 m179;
                                for (;;) {
                                    u32 t84 = __atomic_load_n((u32*)((u8*)v157 + 0x8), __ATOMIC_ACQUIRE);
                                    u32 t85 = (u32)(t84 - 0x1u);
                                    u32 t86 = t84;
                                    u32 t87 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v157 + 0x8), &t86, t85, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                    if (t87 != 0) {
                                        continue;
                                    } else {
                                        m179 = t85;
                                        break;
                                    }
                                }
                                if ((s32)m179 <= (s32)0x0u) {
                                    u64 v158 = At<u64>(frame, 0x70);
                                    u64 v159 = At<u64>((void*)v158, 0x0);
                                    u64 v160 = At<u64>((void*)v159, 0x8);
                                    ((void (*)(u64))v160)(v158);
                                }
                                u64 v161 = At<u64>(frame, 0x40);
                                u64 v162 = At<u64>(frame, 0x48);
                                At<u64>(frame, 0x40) = 0x0;
                                At<u64>(frame, 0x48) = v102;
                                At<u64>(frame, 0x68) = v161;
                                At<u64>(frame, 0x70) = v162;
                                for (;;) {
                                    u32 t88 = __atomic_load_n((u32*)((u8*)v102 + 0x8), __ATOMIC_ACQUIRE);
                                    u32 t89 = (u32)(t88 + 0x1u);
                                    u32 t90 = t88;
                                    u32 t91 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v102 + 0x8), &t90, t89, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                    if (t91 != 0) {
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                            }
                            u64 v163 = At<u64>(frame, 0x48);
                            u32 m185;
                            for (;;) {
                                u32 t92 = __atomic_load_n((u32*)((u8*)v163 + 0x8), __ATOMIC_ACQUIRE);
                                u32 t93 = (u32)(t92 - 0x1u);
                                u32 t94 = t92;
                                u32 t95 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v163 + 0x8), &t94, t93, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                if (t95 != 0) {
                                    continue;
                                } else {
                                    m185 = t93;
                                    break;
                                }
                            }
                            if ((s32)m185 <= (s32)0x0u) {
                                u64 v164 = At<u64>(frame, 0x48);
                                u64 v165 = At<u64>((void*)v164, 0x0);
                                u64 v166 = At<u64>((void*)v165, 0x8);
                                ((void (*)(u64))v166)(v164);
                            }
                        }
                    }
                    new ((frame + 0x8)) Result(Fn_7100AC8C40((u8*)self + 0x20, (frame + 0x7C), (frame + 0x50)));
                    u64 v167 = At<u64>(frame, 0x8);
                    u64 v168 = At<u64>(frame, 0x10);
                    At<u64>(frame, 0x8) = 0x0;
                    At<u64>(frame, 0x10) = v102;
                    At<u64>(frame, 0x18) = v167;
                    At<u64>(frame, 0x20) = v168;
                    for (;;) {
                        u32 t96 = __atomic_load_n((u32*)((u8*)v102 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t97 = (u32)(t96 + 0x1u);
                        u32 t98 = t96;
                        u32 t99 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v102 + 0x8), &t98, t97, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t99 != 0) {
                            continue;
                        } else {
                            break;
                        }
                    }
                    new ((frame + 0x28)) Result(Fn_71002CA390(0xE, 0x2, (frame + 0x18)));
                    Fn_EventQueue_PushBack(a2, (frame + 0x28));
                    u64 v169 = At<u64>(frame, 0x38);
                    u32 m189;
                    for (;;) {
                        u32 t100 = __atomic_load_n((u32*)((u8*)v169 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t101 = (u32)(t100 - 0x1u);
                        u32 t102 = t100;
                        u32 t103 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v169 + 0x8), &t102, t101, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t103 != 0) {
                            continue;
                        } else {
                            m189 = t101;
                            break;
                        }
                    }
                    if ((s32)m189 <= (s32)0x0u) {
                        u64 v170 = At<u64>(frame, 0x38);
                        u64 v171 = At<u64>((void*)v170, 0x0);
                        u64 v172 = At<u64>((void*)v171, 0x8);
                        ((void (*)(u64))v172)(v170);
                    }
                    u64 v173 = At<u64>(frame, 0x20);
                    u32 m197;
                    for (;;) {
                        u32 t104 = __atomic_load_n((u32*)((u8*)v173 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t105 = (u32)(t104 - 0x1u);
                        u32 t106 = t104;
                        u32 t107 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v173 + 0x8), &t106, t105, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t107 != 0) {
                            continue;
                        } else {
                            m197 = t105;
                            break;
                        }
                    }
                    if ((s32)m197 <= (s32)0x0u) {
                        u64 v174 = At<u64>(frame, 0x20);
                        u64 v175 = At<u64>((void*)v174, 0x0);
                        u64 v176 = At<u64>((void*)v175, 0x8);
                        ((void (*)(u64))v176)(v174);
                    }
                    u64 v177 = At<u64>(frame, 0x10);
                    u32 m205;
                    for (;;) {
                        u32 t108 = __atomic_load_n((u32*)((u8*)v177 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t109 = (u32)(t108 - 0x1u);
                        u32 t110 = t108;
                        u32 t111 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v177 + 0x8), &t110, t109, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t111 != 0) {
                            continue;
                        } else {
                            m205 = t109;
                            break;
                        }
                    }
                    if ((s32)m205 <= (s32)0x0u) {
                        u64 v178 = At<u64>(frame, 0x10);
                        u64 v179 = At<u64>((void*)v178, 0x0);
                        u64 v180 = At<u64>((void*)v179, 0x8);
                        ((void (*)(u64))v180)(v178);
                    }
                    u64 v181 = At<u64>(frame, 0x70);
                    u32 m213;
                    for (;;) {
                        u32 t112 = __atomic_load_n((u32*)((u8*)v181 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t113 = (u32)(t112 - 0x1u);
                        u32 t114 = t112;
                        u32 t115 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v181 + 0x8), &t114, t113, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t115 != 0) {
                            continue;
                        } else {
                            m213 = t113;
                            break;
                        }
                    }
                    if ((s32)m213 <= (s32)0x0u) {
                        u64 v182 = At<u64>(frame, 0x70);
                        u64 v183 = At<u64>((void*)v182, 0x0);
                        u64 v184 = At<u64>((void*)v183, 0x8);
                        ((void (*)(u64))v184)(v182);
                    }
                }
            }
        }
    }
    u32 v185 = At<u32>(a1, 0x4);
    u32 t116 = (u32)((v185 == 0x5u) ? 0x3u : 0x0u);
    return t116;
}
