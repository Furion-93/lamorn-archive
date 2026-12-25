// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u64 G_71018237F8 __asm__("g_71018237F8");
extern u64 G_7101823880 __asm__("g_7101823880");
extern u8 G_710182E3B0[] __asm__("g_710182E3B0");
u64 Fn_7100B7D3F0(void*, u64, void*, u32, u32, u32) __asm__("Fn_7100B7D3F0");
u64 Fn_CopyMemory(u64, u64, u64) __asm__("_Z10CopyMemoryPvPKvm");
void Fn_InitDB1B08(void*, u64, u64) __asm__("_Z10InitDB1B08P9ObjDB1B08mPhffffffff");
void Fn_memset(u64, int, u64) __asm__("memset");
u64 Fn_nn_os() __asm__("_ZN2nn2os11YieldThreadEv");
u64 Fn_nn_os_1(u32) __asm__("_ZN2nn2os11SleepThreadENS_8TimeSpanE");

struct ObjDB1C18 {
    u8 mPad0[0x38];
    u32 mUnk38;  // 0x38
    u32 mUnk3C;  // 0x3C
    u32 mUnk40;  // 0x40
    u32 mUnk44;  // 0x44
    u32 mUnk48;  // 0x48
    u8 mPad4C[0x8];
    u32 mUnk54;  // 0x54
    u8 mPad58[0x8];
    u64 mUnk60;  // 0x60
};

u64 InitDB1C18(ObjDB1C18* self, u64 a1, u64 a2, u64 a3, u64 a4, f32 f0);

// 0x7100DB1C18
u64 InitDB1C18(ObjDB1C18* self, u64 a1, u64 a2, u64 a3, u64 a4, f32 f0) {
    alignas(16) u8 frame[0xE0];
    At<u64>(frame, 0x28) = a4;
    At<u64>(frame, 0x40) = a1;
    u32 t0 = __atomic_load_n((u32*)((u8*)self + 0x58), __ATOMIC_ACQUIRE);
    if (t0 == 0) {
        u32 t1 = t0;
        u32 t2 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)self + 0x58), &t1, 0x1, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (!(t2 == 0)) {
            u64 l3 = 0x0;
            for (;;) {
            cont0:;
                u64 l7 = l3;
                for (;;) {
                    u32 v0 = self->mUnk54;
                    if (v0 == 0) {
                        u32 t3 = (u32)((u32)l7 >> 4);
                        if (!(t3 < 0x271u)) {
                            Fn_nn_os();
                        }
                    } else {
                        if ((s32)(u32)l7 >= (s32)(u32)((s32)v0 >> 2)) {
                            if ((s32)(u32)l7 >= (s32)(u32)((s32)v0 >> 1)) {
                                if ((s32)v0 <= (s32)(u32)l7) {
                                    Fn_nn_os_1(0xF4240);
                                } else {
                                    Fn_nn_os();
                                }
                            }
                        }
                    }
                    u32 t4 = __atomic_load_n((u32*)((u8*)self + 0x58), __ATOMIC_ACQUIRE);
                    if (t4 != 0) {
                        u32 t5 = (u32)((u32)l7 + 0x1u);
                        u64 nl3 = (u64)t5;
                        l3 = nl3;
                        goto cont0;
                    } else {
                        u32 t6 = t4;
                        u32 t7 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)self + 0x58), &t6, 0x1, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        u32 t8 = (u32)((u32)l7 + 0x1u);
                        if (t7 != 0) {
                            u64 nl7 = (u64)t8;
                            l7 = nl7;
                            continue;
                        } else {
                            goto brk0;
                        }
                    }
                }
            }
            brk0:;
        }
    } else {
        u64 l11 = 0x0;
        for (;;) {
        cont2:;
            u64 l15 = l11;
            for (;;) {
                u32 v1 = self->mUnk54;
                if (v1 == 0) {
                    u32 t9 = (u32)((u32)l15 >> 4);
                    if (!(t9 < 0x271u)) {
                        Fn_nn_os();
                    }
                } else {
                    if ((s32)(u32)l15 >= (s32)(u32)((s32)v1 >> 2)) {
                        if ((s32)(u32)l15 >= (s32)(u32)((s32)v1 >> 1)) {
                            if ((s32)v1 <= (s32)(u32)l15) {
                                Fn_nn_os_1(0xF4240);
                            } else {
                                Fn_nn_os();
                            }
                        }
                    }
                }
                u32 t10 = __atomic_load_n((u32*)((u8*)self + 0x58), __ATOMIC_ACQUIRE);
                if (t10 != 0) {
                    u32 t11 = (u32)((u32)l15 + 0x1u);
                    u64 nl11 = (u64)t11;
                    l11 = nl11;
                    goto cont2;
                } else {
                    u32 t12 = t10;
                    u32 t13 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)self + 0x58), &t12, 0x1, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    u32 t14 = (u32)((u32)l15 + 0x1u);
                    if (t13 != 0) {
                        u64 nl15 = (u64)t14;
                        l15 = nl15;
                        continue;
                    } else {
                        goto brk2;
                    }
                }
            }
        }
        brk2:;
    }
    u64 m131;
    if ((((u32)a3 >> 0) & 1) == 0) {
        u64 v2 = At<u64>(frame, 0x40);
        u64 v3 = At<u64>(frame, 0x28);
        Fn_InitDB1B08(self, v2, v3);
        m131 = 0x0;
    } else {
        u32 v4 = self->mUnk40;
        u64 m129;
        if (v4 <= (0x200u << 12)) {
            u64 t15 = (u64)((u64)v4 == 0 ? 0 : (u64)a2 / (u64)v4);
            u64 v5 = self->mUnk60;
            u32 v6 = At<u32>((void*)v5, 0x10);
            u32 t16 = (u32)((v6 < (u32)t15) ? v6 : (u32)t15);
            At<u32>(frame, 0x24) = t16;
            u64 m126;
            if (t16 == 0) {
                m126 = 0x0;
            } else {
                u32 v7 = At<u32>((void*)v5, 0x18);
                u64 m121;
                if (v7 == 0) {
                    m121 = 0x0;  // cold
                } else {
                    u32 v8 = At<u32>((void*)v5, 0x14);
                    u64 m117;
                    if (v8 == 0) {
                        u64 l16 = (u64)v7;  // warm 1
                        u64 l17 = 0x0;  // warm 1
                        for (;;) {  // warm 1
                            u64 v9 = At<u64>((void*)v5, 0x28);  // warm 1
                            u64 t17 = (u64)(l17 >> 5);  // warm 1
                            u32 t18 = (u32)(0x1u << ((u32)l17 & 31));  // warm 1
                            u64 t19 = (u64)&((f32*)(v9))[t17];  // warm 1
                            u32 v10 = At<u32>((void*)t19, 0x0);  // warm 1
                            u64 m42;  // warm 1
                            if ((u32)(t18 & v10) == 0) {  // warm 1
                                m42 = l16;  // warm 1
                            } else {
                                u32 t20 = (u32)(v10 & ~ t18);  // warm 2
                                u64 t21 = (u64)&((f32*)(v9))[t17];  // warm 2
                                At<u32>((void*)t21, 0x0) = t20;  // warm 2
                                u32 v11 = At<u32>((void*)v5, 0x18);  // warm 2
                                m42 = (u64)v11;  // warm 2
                            }
                            if ((u64)((u64)l17 + 0x1) < m42) {  // warm 3
                                u64 nl16 = m42;  // warm 3
                                u64 nl17 = (u64)((u64)l17 + 0x1);  // warm 3
                                l16 = nl16;  // warm 3
                                l17 = nl17;  // warm 3
                                continue;
                            } else {
                                break;
                            }
                        }
                        m117 = 0x0;  // warm 4
                    } else {
                        u64 v12 = G_7101823880;
                        u64 v13 = At<u64>(frame, 0x28);
                        At<void*>(frame, 0x10) = (u8*)v12 + 0x8;
                        At<void*>(frame, 0x18) = (u8*)v13 + 0x48;
                        u64 m112;
                        u64 l20 = 0x0;
                        u64 l21 = 0x0;
                        u64 l22 = 0x0;
                        u64 l23 = (u64)v7;
                        for (;;) {
                            u64 v14 = At<u64>((void*)v5, 0x28);
                            u64 t22 = (u64)(l20 >> 5);
                            u32 t23 = (u32)(0x1u << ((u32)l20 & 31));
                            u64 t24 = (u64)&((f32*)(v14))[t22];
                            u32 v15 = At<u32>((void*)t24, 0x0);
                            if ((u32)(v15 & t23) == 0) {
                                u32 t25 = (u32)((u32)l22 + v8);
                                if ((u64)((u64)l20 + 0x1) < l23) {
                                    u64 nl20 = (u64)((u64)l20 + 0x1);
                                    u64 nl22 = (u64)t25;
                                    l20 = nl20;
                                    l22 = nl22;
                                    continue;
                                } else {
                                    m112 = l21;
                                    break;
                                }
                            } else {
                                At<u32>(frame, 0x4) = t23;
                                At<u64>(frame, 0x8) = t22;
                                At<u64>(frame, 0x38) = l20;
                                u64 m107;
                                u64 m106;
                                u64 l25 = l20;
                                u64 l26 = l21;
                                u64 l27 = 0x0;
                                for (;;) {
                                    u64 v16 = At<u64>((void*)v5, 0x40);
                                    u32 t26 = (u32)((u32)l27 + (u32)l22);
                                    u32 t27 = (u32)(t26 >> 5);
                                    u32 t28 = (u32)(0x1u << (t26 & 31));
                                    u64 t29 = (u64)&((f32*)(v16))[(u64)(u32)t27];
                                    u32 v17 = At<u32>((void*)t29, 0x0);
                                    if ((u32)(t28 & v17) != 0) {
                                        u32 t30 = (u32)(v17 & ~ t28);
                                        u64 v18 = At<u64>(frame, 0x40);
                                        u64 t31 = (u64)&((f32*)(v16))[(u64)t27];
                                        At<u32>((void*)t31, 0x0) = t30;
                                        u64 v19 = self->mUnk60;
                                        u32 v20 = self->mUnk40;
                                        At<u32>(frame, 0x58) = 0x0;
                                        At<u64>(frame, 0x60) = 0x0;
                                        u32 v21 = At<u32>((void*)v19, 0x48);
                                        u32 t32 = (u32)(v21 == 0 ? 0 : (u32)l27 / v21);
                                        u32 t33 = (u32)((u32)l27 - t32 * v21);
                                        At<u32>(frame, 0x48) = t33;
                                        At<u32>(frame, 0x4C) = t32;
                                        At<u64>(frame, 0x50) = 0xFFFFFFFF;
                                        Fn_7100B7D3F0((frame + 0x68), v18, (frame + 0x50), (u64)v20, 0x0, 0x200);
                                        u64 v22 = At<u64>(frame, 0x70);
                                        u64 m87;
                                        if (v22 == 0) {
                                            m87 = l26;
                                        } else {
                                            u64 v23 = At<u64>((void*)v22, 0x10);
                                            u64 m78;
                                            if (v23 == 0) {
                                                if (!(v23 == 0)) {
                                                    At<u64>((void*)v22, 0x10) = 0x0;
                                                }
                                                m78 = l26;
                                            } else {
                                                u32 v24 = self->mUnk38;
                                                u64 m68;
                                                if (v24 == 0) {
                                                    if (!(v23 == 0)) {
                                                        At<u64>((void*)v22, 0x10) = 0x0;
                                                    }
                                                    m68 = l26;
                                                } else {
                                                    u64 v25 = self->mUnk60;
                                                    At<u32>(frame, 0x34) = (u32)l26;
                                                    u64 v26 = At<u64>(frame, 0x38);
                                                    u64 t34 = (u64)(v26 << 4);
                                                    u64 v27 = At<u64>((void*)v25, 0x8);
                                                    u32 v28 = At<u32>(frame, 0x48);
                                                    u32 v29 = At<u32>(frame, 0x4C);
                                                    u32 v30 = self->mUnk48;
                                                    u64 t35 = (u64)((u8*)v27) + t34;
                                                    u64 v31 = At<u64>((void*)t35, 0x0);
                                                    u32 v32 = self->mUnk3C;
                                                    u32 t36 = (u32)(v32 * v28);
                                                    u32 t37 = (u32)(t36 + v30 * v29);
                                                    u64 t38 = (u64)(v31 + (u64)(s32)t37);
                                                    u64 l29 = 0x0;
                                                    u64 l30 = v23;
                                                    u64 l31 = t38;
                                                    u64 l32 = (u64)v32;
                                                    for (;;) {
                                                        Fn_CopyMemory(l30, l31, (u64)(u32)l32);
                                                        u32 v33 = self->mUnk38;
                                                        u32 v34 = self->mUnk3C;
                                                        u32 t39 = (u32)((u32)l29 + 0x1u);
                                                        u32 v35 = self->mUnk44;
                                                        u64 t40 = (u64)(l30 + (u64)v34);
                                                        u64 t41 = (u64)(l31 + (u64)v35);
                                                        if (t39 < v33) {
                                                            u64 nl29 = (u64)t39;
                                                            u64 nl30 = t40;
                                                            u64 nl31 = t41;
                                                            u64 nl32 = (u64)v34;
                                                            l29 = nl29;
                                                            l30 = nl30;
                                                            l31 = nl31;
                                                            l32 = nl32;
                                                            continue;
                                                        } else {
                                                            break;
                                                        }
                                                    }
                                                    u64 v36 = At<u64>(frame, 0x70);
                                                    u32 v37 = At<u32>(frame, 0x34);
                                                    if (!(v36 == 0)) {
                                                        u64 v38 = At<u64>((void*)v36, 0x10);
                                                        if (!(v38 == 0)) {
                                                            At<u64>((void*)v36, 0x10) = 0x0;
                                                        }
                                                    }
                                                    m68 = (u64)v37;
                                                }
                                                m78 = m68;
                                            }
                                            m87 = m78;
                                        }
                                        u32 v39 = At<u32>(frame, 0x50);
                                        u64 v40 = At<u64>(frame, 0x38);
                                        if (!((u32)(v39 + 0x1u) == 0)) {
                                            u64 t42 = (u64)((u64)v39 & 0x1800ull);
                                            u64 t43 = (u64)((u64)v39 & 0x7FFull);
                                            u64 t44 = (u64)(((u64)v39 >> 13) & 0x3);
                                            u64 t45 = (u64)((t42 != 0x800ull) ? t43 : t44);
                                            u64 v41 = At<u64>(frame, 0x10);
                                            u64 t46 = (u64)((t42 != 0x800ull) ? v41 : (u64)(u64)G_710182E3B0);
                                            u64 t47 = (u64)(t46 + (u64)(u64)(u32)(u32)t45 * (u64)(u64)(u32)0x68u);
                                            u64 v42 = At<u64>((void*)t47, 0x0);
                                            u64 v43 = At<u64>((void*)t47, 0x8);
                                            __atomic_add_fetch((u32*)((u8*)v43 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                            ReleaseRefWarm1((void*)v43);
                                            u64 v46 = At<u64>((void*)v42, 0x90);
                                            At<u32>(frame, 0x7C) = 0x1;
                                            u32 v47 = At<u32>(frame, 0x54);
                                            At<u64>(frame, 0x74) = 0x6000000060;
                                            u32 v48 = At<u32>(frame, 0x48);
                                            u32 v49 = At<u32>(frame, 0x4C);
                                            u64 v50 = At<u64>(frame, 0x40);
                                            u64 t56 = (u64)(v46 + (u64)v47);
                                            u64 v51 = At<u64>(frame, 0x28);
                                            u32 t57 = (u32)(v48 + (v48 << 1));
                                            u32 t58 = (u32)(v49 + (v49 << 1));
                                            u32 t59 = (u32)(t57 << 5);
                                            u32 t60 = (u32)(t58 << 5);
                                            u64 v52 = At<u64>((void*)v50, 0x978);
                                            At<u32>(frame, 0x68) = t59;
                                            At<u32>(frame, 0x6C) = t60;
                                            At<u32>(frame, 0x70) = (u32)v40;
                                            u64 v53 = At<u64>((void*)v51, 0x38);
                                            u64 v54 = G_71018237F8;
                                            u64 v55 = At<u64>(frame, 0x18);
                                            u64 v56 = At<u64>((void*)v54, 0x0);
                                            ((u64 (*)(void*, u64, u64, u64, void*, u32))v56)((u8*)v52 + 0x28, t56, v53, v55, (frame + 0x68), 0x0);
                                        }
                                        u32 v57 = At<u32>(frame, 0x24);
                                        u32 t61 = (u32)((u32)m87 + 0x1u);
                                        if (t61 < v57) {
                                            u32 t62 = (u32)((u32)l27 + 0x1u);
                                            if (t62 != v8) {
                                                u64 nl25 = v40;
                                                u64 nl26 = (u64)t61;
                                                u64 nl27 = (u64)t62;
                                                l25 = nl25;
                                                l26 = nl26;
                                                l27 = nl27;
                                                continue;
                                            } else {
                                                u64 v58 = At<u64>((void*)v5, 0x28);
                                                u64 v59 = At<u64>(frame, 0x8);
                                                u32 v60 = At<u32>(frame, 0x4);
                                                u64 t63 = (u64)&((f32*)(v58))[v59];
                                                u32 v61 = At<u32>((void*)t63, 0x0);
                                                u32 t64 = (u32)(v61 & ~ v60);
                                                u64 t65 = (u64)&((f32*)(v58))[v59];
                                                At<u32>((void*)t65, 0x0) = t64;
                                                m107 = (u64)t61;
                                                m106 = v40;
                                                break;
                                            }
                                        } else {
                                            m107 = (u64)t61;
                                            m106 = v40;
                                            break;
                                        }
                                    } else {
                                        u32 t66 = (u32)((u32)l27 + 0x1u);
                                        if (t66 != v8) {
                                            u64 nl27 = (u64)t66;
                                            l27 = nl27;
                                            continue;
                                        } else {
                                            u64 v62 = At<u64>((void*)v5, 0x28);
                                            u64 v63 = At<u64>(frame, 0x8);
                                            u32 v64 = At<u32>(frame, 0x4);
                                            u64 t67 = (u64)&((f32*)(v62))[v63];
                                            u32 v65 = At<u32>((void*)t67, 0x0);
                                            u32 t68 = (u32)(v65 & ~ v64);
                                            u64 t69 = (u64)&((f32*)(v62))[v63];
                                            At<u32>((void*)t69, 0x0) = t68;
                                            m107 = l26;
                                            m106 = l25;
                                            break;
                                        }
                                    }
                                }
                                u32 v66 = At<u32>(frame, 0x24);
                                if ((u32)m107 >= v66) {
                                    m112 = m107;
                                    break;
                                } else {
                                    u32 v67 = At<u32>((void*)v5, 0x18);
                                    u32 t70 = (u32)((u32)l22 + v8);
                                    if ((u64)((u64)m106 + 0x1) < (u64)v67) {
                                        u64 nl20 = (u64)((u64)m106 + 0x1);
                                        u64 nl21 = m107;
                                        u64 nl22 = (u64)t70;
                                        u64 nl23 = (u64)v67;
                                        l20 = nl20;
                                        l21 = nl21;
                                        l22 = nl22;
                                        l23 = nl23;
                                        continue;
                                    } else {
                                        m112 = m107;
                                        break;
                                    }
                                }
                            }
                        }
                        m117 = m112;
                    }
                    m121 = m117;
                }
                u32 v68 = At<u32>(frame, 0x24);
                if (!((u32)m121 >= v68)) {
                    u64 v69 = (u64)(s32)At<u32>((void*)v5, 0x20);
                    At<u32>((void*)v5, 0x10) = 0x0;
                    if (!((u32)v69 == 0)) {
                        u64 v70 = At<u64>((void*)v5, 0x28);
                        u64 t71 = (u64)(v69 << 2);
                        Fn_memset(v70, 0x0, t71);
                    }
                    u64 v71 = (u64)(s32)At<u32>((void*)v5, 0x38);
                    if (!((u32)v71 == 0)) {
                        u64 v72 = At<u64>((void*)v5, 0x40);
                        u64 t72 = (u64)(v71 << 2);
                        Fn_memset(v72, 0x0, t72);
                    }
                }
                u32 v73 = self->mUnk40;
                u32 t73 = (u32)(v73 * (u32)m121);
                m126 = (u64)t73;
            }
            m129 = m126;
        } else {
            u64 v74 = At<u64>(frame, 0x40);
            u64 v75 = At<u64>(frame, 0x28);
            Fn_InitDB1B08(self, v74, v75);
            m129 = 0x0;
        }
        m131 = m129;
    }
    (__atomic_store_n((u32*)((u8*)self + 0x58), 0x0, __ATOMIC_RELEASE), 0u);
    return m131;
}
