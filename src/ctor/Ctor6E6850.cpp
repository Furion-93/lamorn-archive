// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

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

extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
Result Fn_71002EDCB0(void*, u32, u64) __asm__("Fn_71002EDCB0");
u64 Fn_71006E70E0(u64, void*, u64) __asm__("Fn_71006E70E0");
Pair2 Fn_71006E743C(u64, u64) __asm__("Fn_71006E743C");
u32 Fn_71006E75C0(u64, void*, u64, u32) __asm__("Fn_71006E75C0");
Pair2 Fn_71006E7784(u64, u64) __asm__("Fn_71006E7784");
u64 Fn_71006E7910(void*, void*, u64) __asm__("Fn_71006E7910");
u64 Fn_71007C3E40(void*, void*, u64) __asm__("Fn_71007C3E40");
u64 Fn_CInputStream_Read(void*, void*, u32, u32) __asm__("_ZN12CInputStream4ReadEPvmi");
u64 Fn_CInputStream_Skip(void*, u32) __asm__("_ZN12CInputStream4SkipEm");
u64 Fn_ReadBool(void*, void*) __asm__("_Z8ReadBoolPbP12CInputStream");
u32 Fn_ReadCountReset6E7270(u64, void*, u64, u32) __asm__("_Z20ReadCountReset6E7270P14SharedArenaVecR12CInputStreamPP10ShapeArenaj");
u64 Fn_ReadProperties45CF6C(u64, void*) __asm__("_Z20ReadProperties45CF6CP16Properties45CF6CR12CInputStream");
u64 Fn_ReadProperty(void*, void*) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");

struct Obj6E6850 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u8 mPad18[0x140];
    u32 mUnk158;  // 0x158
    u32 mUnk15C;  // 0x15C
    u64 mUnk160;  // 0x160
    u8 mPad168[0x10];
    u32 mUnk178;  // 0x178
    u32 mUnk17C;  // 0x17C
    u64 mUnk180;  // 0x180
    u8 mPad188[0x24];
    u32 mUnk1AC;  // 0x1AC
};

void Init6E6850(Obj6E6850* self, u8* a1, u64 a2);

// 0x71006E6850
void Init6E6850(Obj6E6850* self, u8* a1, u64 a2) {
    alignas(16) u8 loc0[0x20];
    alignas(16) u8 loc20[0x70];
    u32 v0 = (u32)At<u8>(a1, 0x29);
    At<u16>(loc20, 0x0) = 0x0;
    u32 m16;
    if (v0 == 0) {
        Fn_CInputStream_Read(a1, (loc20 + 0x0), 0x2, 0x0);
        u32 v1 = (u32)At<u16>(loc20, 0x0);
        m16 = v1;
    } else {
        u64 v2 = At<u64>(a1, 0x20);
        u64 v3 = At<u64>(a1, 0x8);
        u64 t0 = (u64)((u8*)v2) + v3;
        u32 v4 = (u32)At<u16>((void*)t0, 0x0);
        At<void*>(a1, 0x8) = (u8*)v3 + 0x2;
        u64 v5 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x30) = (u8*)v5 + 0x2;
        m16 = v4;
    }
    u32 v6 = At<u32>(a1, 0x38);
    u32 t2 = (u32)(m16);
    if (!((v6 != 0x0u)))  // cold
        t2 = (u32)((u32)((u32)(u32)(((m16 >> 8) & 0x00FF00FF) | ((m16 & 0x00FF00FF) << 8))));  // cold
    if (!(t2 == 0)) {
        At<void*>(loc0, 0x0) = (u8*)self + 0x168;
        At<void*>(loc0, 0x8) = (u8*)self + 0x148;
        At<void*>(loc0, 0x10) = (u8*)self + 0x38;
        At<void*>(loc0, 0x18) = (u8*)self + 0x140;
        u64 v7 = (u64)Got_7101822E08;
        u64 l1 = 0x0;
        for (;;) {
            u32 v8 = (u32)At<u8>(a1, 0x29);
            At<u32>(loc20, 0x0) = 0x0;
            u32 m24;
            if (v8 == 0) {
                Fn_CInputStream_Read(a1, (loc20 + 0x0), 0x4, 0x0);
                u32 v9 = At<u32>(loc20, 0x0);
                m24 = v9;
            } else {
                u64 v10 = At<u64>(a1, 0x20);
                u64 v11 = At<u64>(a1, 0x8);
                u64 t3 = (u64)((u8*)v10) + v11;
                u32 v12 = At<u32>((void*)t3, 0x0);
                At<void*>(a1, 0x8) = (u8*)v11 + 0x4;
                u64 v13 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v13 + 0x4;
                m24 = v12;
            }
            u32 v14 = At<u32>(a1, 0x38);
            u32 m27;
            if (v14 == 0) {
                u32 t4 = (u32)__builtin_bswap32(m24);
                m27 = t4;
            } else {
                m27 = m24;
            }
            u32 v15 = (u32)At<u8>(a1, 0x29);
            At<u16>(loc20, 0x0) = 0x0;
            u32 m35;
            u32 m36;
            if (v15 == 0) {
                Fn_CInputStream_Read(a1, (loc20 + 0x0), 0x2, 0x0);
                u32 v16 = (u32)At<u16>(loc20, 0x0);
                u32 v17 = At<u32>(a1, 0x38);
                m35 = v17;
                m36 = v16;
            } else {
                u64 v18 = At<u64>(a1, 0x20);
                u64 v19 = At<u64>(a1, 0x8);
                u64 t5 = (u64)((u8*)v18) + v19;
                u32 v20 = (u32)At<u16>((void*)t5, 0x0);
                At<void*>(a1, 0x8) = (u8*)v19 + 0x2;
                u64 v21 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v21 + 0x2;
                m35 = v14;
                m36 = v20;
            }
            u32 m37;
            if (m35 == 0) {
                u32 t6 = (u32)(u32)(((m36 >> 8) & 0x00FF00FF) | ((m36 & 0x00FF00FF) << 8));
                m37 = t6;
            } else {
                m37 = m36;
            }
            void* m419;
            if ((s32)m27 > (s32)0x395A78C5u) {
                if ((s32)m27 <= (s32)0x5609C25Eu) {
                    if (m27 != 0x436EFB87u) {
                        void* m38;
                        if (m27 != 0x395A78C6u) {
                            if (m27 != 0x3ACE3CB5u) {
                                goto tail1;
                            } else {
                                m38 = (u8*)self + 0x1BD;
                                goto tail2;
                            }
                        } else {
                            m38 = (u8*)self + 0x1BC;
                            goto tail2;
                        }
                        tail2:;
                        {
                            Fn_ReadBool(m38, a1);
                        }
                    } else {
                        u32 v22 = self->mUnk178;
                        u64 v23 = At<u64>(loc0, 0x0);
                        u32 r4 = Fn_71006E75C0(v23, a1, a2, (u64)v22);
                        if (!(r4 == 0)) {
                            u64 l2 = 0x0;
                            for (;;) {
                                u32 v24 = (u32)At<u8>(a1, 0x29);
                                At<u32>(loc20, 0x0) = 0x0;
                                u32 m51;
                                if (v24 == 0) {
                                    Fn_CInputStream_Read(a1, (loc20 + 0x0), 0x4, 0x0);
                                    u32 v25 = At<u32>(loc20, 0x0);
                                    m51 = v25;
                                } else {
                                    u64 v26 = At<u64>(a1, 0x20);
                                    u64 v27 = At<u64>(a1, 0x8);
                                    u64 t7 = (u64)((u8*)v26) + v27;
                                    u32 v28 = At<u32>((void*)t7, 0x0);
                                    At<void*>(a1, 0x8) = (u8*)v27 + 0x4;
                                    u64 v29 = At<u64>(a1, 0x30);
                                    At<void*>(a1, 0x30) = (u8*)v29 + 0x4;
                                    m51 = v28;
                                }
                                u32 v30 = At<u32>(a1, 0x38);
                                u32 m54;
                                if (v30 == 0) {
                                    u32 t8 = (u32)__builtin_bswap32(m51);
                                    m54 = t8;
                                } else {
                                    m54 = m51;
                                }
                                u64 m62;
                                if (m54 == 0) {
                                    At<u64>(loc20, 0x0) = 0x0;
                                    At<u64>(loc20, 0x8) = v7;
                                    __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    m62 = (u64)m54;
                                } else {
                                    new ((loc20 + 0x0)) Result(Fn_71002EDCB0(a1, (u64)m54, a2));
                                    m62 = 0x0;
                                }
                                u64 v31 = At<u64>(loc20, 0x0);
                                u64 v32 = At<u64>(loc20, 0x8);
                                __atomic_add_fetch((u32*)((u8*)v32 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                u32 v33 = self->mUnk178;
                                u32 v34 = self->mUnk17C;
                                u32 m75;
                                u64 m73;
                                if ((s32)v33 >= (s32)v34) {
                                    u64 v35 = At<u64>(loc0, 0x0);
                                    u32 t17 = (u32)(v34 << 1);
                                    u32 t18 = (u32)((v34 == 0x0u) ? 0x4u : t17);
                                    u64 t19 = (u64)(s32)t18;
                                    Pair2 p7 = Fn_71006E7784(v35, t19);
                                    u64 y7 = p7.y;
                                    u32 v36 = self->mUnk178;
                                    m75 = v36;
                                    m73 = y7;
                                } else {
                                    m75 = v33;
                                    m73 = m62;
                                }
                                u64 v37 = self->mUnk180;
                                u32 t20 = (u32)(m75 + 0x1u);
                                self->mUnk178 = t20;
                                u64 t21 = (u64)(v37 + ((u64)(s32)m75 << 4));
                                At<u64>((void*)t21, 0x0) = v31;
                                At<u64>((void*)t21, 0x8) = v32;
                                __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                u32 m80;
                                u32 t27 = __atomic_sub_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                m80 = t27;
                                u64 m86;
                                if ((s32)m80 > (s32)0x0u) {
                                    m86 = m73;
                                } else {
                                    u64 v38 = At<u64>((void*)v7, 0x0);
                                    u64 v39 = At<u64>((void*)v38, 0x8);
                                    Pair2 p8 = ((Pair2 (*)(u64, u64))v39)(v7, m73);
                                    u64 y8 = p8.y;
                                    m86 = y8;
                                }
                                u64 v40 = At<u64>(loc20, 0x8);
                                u32 m91;
                                u32 t31 = __atomic_sub_fetch((u32*)((u8*)v40 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                m91 = t31;
                                if ((s32)m91 <= (s32)0x0u) {
                                    u64 v41 = At<u64>(loc20, 0x8);
                                    u64 v42 = At<u64>((void*)v41, 0x0);
                                    u64 v43 = At<u64>((void*)v42, 0x8);
                                    ((u64 (*)(u64, u64))v43)(v41, m86);
                                }
                                u32 t34 = (u32)((u32)l2 + 0x1u);
                                if (t34 != r4) {
                                    l2 = (u64)t34;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                        }
                    }
                } else {
                    if (m27 != 0x75AAA6F9u) {
                        if (m27 != 0x5609C25Fu) {
                            if (m27 != 0x5EF8492Au) {
                                goto tail1;
                            } else {
                                m419 = (u8*)self + 0x1B4;
                                goto tail0;
                            }
                        }
                        u32 v44 = (u32)At<u8>(a1, 0x29);
                        At<u32>(loc20, 0x0) = 0x0;
                        u32 m146;
                        u32 m147;
                        if (v44 == 0) {
                            Fn_CInputStream_Read(a1, (loc20 + 0x0), 0x4, 0x0);
                            u32 v45 = At<u32>(loc20, 0x0);
                            u32 v46 = At<u32>(a1, 0x38);
                            m146 = v46;
                            m147 = v45;
                        } else {
                            u64 v47 = At<u64>(a1, 0x20);
                            u64 v48 = At<u64>(a1, 0x8);
                            u64 t35 = (u64)((u8*)v47) + v48;
                            u32 v49 = At<u32>((void*)t35, 0x0);
                            At<void*>(a1, 0x8) = (u8*)v48 + 0x4;
                            u64 v50 = At<u64>(a1, 0x30);
                            At<void*>(a1, 0x30) = (u8*)v50 + 0x4;
                            m146 = m35;
                            m147 = v49;
                        }
                        u32 m148;
                        if (m146 == 0) {
                            u32 t36 = (u32)__builtin_bswap32(m147);
                            m148 = t36;
                        } else {
                            m148 = m147;
                        }
                        self->mUnk1AC = m148;
                    } else {
                        u32 v51 = self->mUnk158;
                        u64 v52 = At<u64>(loc0, 0x8);
                        u32 r11 = Fn_ReadCountReset6E7270(v52, a1, a2, (u64)v51);
                        if (!(r11 == 0)) {
                            u64 l3 = 0x0;
                            for (;;) {
                                u32 v53 = (u32)At<u8>(a1, 0x29);
                                At<u32>(loc20, 0x0) = 0x0;
                                u32 m154;
                                if (v53 == 0) {
                                    Fn_CInputStream_Read(a1, (loc20 + 0x0), 0x4, 0x0);
                                    u32 v54 = At<u32>(loc20, 0x0);
                                    m154 = v54;
                                } else {
                                    u64 v55 = At<u64>(a1, 0x20);
                                    u64 v56 = At<u64>(a1, 0x8);
                                    u64 t37 = (u64)((u8*)v55) + v56;
                                    u32 v57 = At<u32>((void*)t37, 0x0);
                                    At<void*>(a1, 0x8) = (u8*)v56 + 0x4;
                                    u64 v58 = At<u64>(a1, 0x30);
                                    At<void*>(a1, 0x30) = (u8*)v58 + 0x4;
                                    m154 = v57;
                                }
                                u32 v59 = At<u32>(a1, 0x38);
                                u32 m157;
                                if (v59 == 0) {
                                    u32 t38 = (u32)__builtin_bswap32(m154);
                                    m157 = t38;
                                } else {
                                    m157 = m154;
                                }
                                u64 m165;
                                if (m157 == 0) {
                                    At<u64>(loc20, 0x0) = 0x0;
                                    At<u64>(loc20, 0x8) = v7;
                                    __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    m165 = (u64)m157;
                                } else {
                                    new ((loc20 + 0x0)) Result(Fn_71002EDCB0(a1, (u64)m157, a2));
                                    m165 = 0x0;
                                }
                                u64 v60 = At<u64>(loc20, 0x0);
                                u64 v61 = At<u64>(loc20, 0x8);
                                __atomic_add_fetch((u32*)((u8*)v61 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                u32 v62 = self->mUnk158;
                                u32 v63 = self->mUnk15C;
                                u32 m178;
                                u64 m176;
                                if ((s32)v62 >= (s32)v63) {
                                    u64 v64 = At<u64>(loc0, 0x8);
                                    u32 t47 = (u32)(v63 << 1);
                                    u32 t48 = (u32)((v63 == 0x0u) ? 0x4u : t47);
                                    u64 t49 = (u64)(s32)t48;
                                    Pair2 p14 = Fn_71006E743C(v64, t49);
                                    u64 y14 = p14.y;
                                    u32 v65 = self->mUnk158;
                                    m178 = v65;
                                    m176 = y14;
                                } else {
                                    m178 = v62;
                                    m176 = m165;
                                }
                                u64 v66 = self->mUnk160;
                                u32 t50 = (u32)(m178 + 0x1u);
                                self->mUnk158 = t50;
                                u64 t51 = (u64)(v66 + ((u64)(s32)m178 << 4));
                                At<u64>((void*)t51, 0x0) = v60;
                                At<u64>((void*)t51, 0x8) = v61;
                                __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                u32 m183;
                                u32 t57 = __atomic_sub_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                m183 = t57;
                                u64 m189;
                                if ((s32)m183 > (s32)0x0u) {
                                    m189 = m176;
                                } else {
                                    u64 v67 = At<u64>((void*)v7, 0x0);
                                    u64 v68 = At<u64>((void*)v67, 0x8);
                                    Pair2 p15 = ((Pair2 (*)(u64, u64))v68)(v7, m176);
                                    u64 y15 = p15.y;
                                    m189 = y15;
                                }
                                u64 v69 = At<u64>(loc20, 0x8);
                                u32 m194;
                                u32 t61 = __atomic_sub_fetch((u32*)((u8*)v69 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                m194 = t61;
                                if ((s32)m194 <= (s32)0x0u) {
                                    u64 v70 = At<u64>(loc20, 0x8);
                                    u64 v71 = At<u64>((void*)v70, 0x0);
                                    u64 v72 = At<u64>((void*)v71, 0x8);
                                    ((u64 (*)(u64, u64))v72)(v70, m189);
                                }
                                u32 t64 = (u32)((u32)l3 + 0x1u);
                                if (t64 != r11) {
                                    l3 = (u64)t64;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                        }
                    }
                }
                goto tail4;
                tail1:;
                {
                    Fn_CInputStream_Skip(a1, (u64)m37);
                }
                tail4:;
            } else {
                if ((s32)m27 <= (s32)0x166FF264u) {
                    if ((s32)m27 > (s32)0x887E0155u) {
                        if (!((s32)m27 > (s32)0x92BC2C3Cu)) {
                            if (m27 != 0x887E0156u) {
                                goto tail6;
                            } else {
                                m419 = (u8*)self + 0x1B0;
                                goto tail0;
                            }
                        }
                        if ((s32)m27 <= (s32)0xA05050D8u) {
                            if (m27 != 0x92BC2C3Du) {
                                goto tail6;
                            } else {
                                m419 = (u8*)self + 0x1A8;
                                goto tail0;
                            }
                        }
                        if (m27 != 0xADCC70D1u) {
                            void* m270;
                            if (m27 != 0xA05050D9u) {
                                if (m27 != 0x5132B3Cu) {
                                    goto tail6;
                                } else {
                                    m270 = (u8*)self + 0x1BE;
                                    goto tail9;
                                }
                            } else {
                                m270 = (u8*)self + 0x1BF;
                                goto tail9;
                            }
                            tail9:;
                            {
                                Fn_ReadBool(m270, a1);
                            }
                        } else {
                            Fn_71007C3E40((u8*)self + 0x18, a1, a2);
                        }
                    } else {
                        if (m27 != 0x821839C3u) {
                            goto tail6;
                        }
                        u32 v73 = (u32)At<u8>(a1, 0x29);
                        At<u32>(loc20, 0x0) = 0x0;
                        u32 m291;
                        u32 m289;
                        if (v73 == 0) {
                            Fn_CInputStream_Read(a1, (loc20 + 0x0), 0x4, 0x0);
                            u32 v74 = At<u32>(loc20, 0x0);
                            u32 v75 = At<u32>(a1, 0x38);
                            m291 = v75;
                            m289 = v74;
                        } else {
                            u64 v76 = At<u64>(a1, 0x20);
                            u64 v77 = At<u64>(a1, 0x8);
                            u64 t65 = (u64)((u8*)v76) + v77;
                            u32 v78 = At<u32>((void*)t65, 0x0);
                            At<void*>(a1, 0x8) = (u8*)v77 + 0x4;
                            u64 v79 = At<u64>(a1, 0x30);
                            At<void*>(a1, 0x30) = (u8*)v79 + 0x4;
                            m291 = m35;
                            m289 = v78;
                        }
                        u32 m293;
                        if (m291 == 0) {
                            u32 t66 = (u32)__builtin_bswap32(m289);
                            m293 = t66;
                        } else {
                            m293 = m289;
                        }
                        u64 m301;
                        if (m293 == 0) {
                            At<u64>(loc20, 0x0) = 0x0;
                            At<u64>(loc20, 0x8) = v7;
                            __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            m301 = (u64)m293;
                        } else {
                            new ((loc20 + 0x0)) Result(Fn_71002EDCB0(a1, (u64)m293, a2));
                            m301 = 0x0;
                        }
                        u64 v80 = At<u64>(loc20, 0x0);
                        u64 v81 = At<u64>(loc20, 0x8);
                        __atomic_add_fetch((u32*)((u8*)v81 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        u64 v82 = self->mUnk08;
                        u64 m327;
                        u64 m325;
                        if ((u8*)v82 == (u8*)v80) {
                            m327 = v81;
                            m325 = m301;
                        } else {
                            u64 v83 = self->mUnk10;
                            u32 m308;
                            u32 t76 = __atomic_sub_fetch((u32*)((u8*)v83 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            m308 = t76;
                            u64 m314;
                            if ((s32)m308 <= (s32)0x0u) {
                                u64 v84 = self->mUnk10;
                                u64 v85 = At<u64>((void*)v84, 0x0);
                                u64 v86 = At<u64>((void*)v85, 0x8);
                                Pair2 p22 = ((Pair2 (*)(u64, u64))v86)(v84, m301);
                                u64 y22 = p22.y;
                                m314 = y22;
                            } else {
                                m314 = m301;
                            }
                            self->mUnk08 = v80;
                            self->mUnk10 = v81;
                            __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            m327 = v7;
                            m325 = m314;
                        }
                        u32 m331;
                        u32 t84 = __atomic_sub_fetch((u32*)((u8*)m327 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        m331 = t84;
                        u64 m337;
                        if ((s32)m331 <= (s32)0x0u) {
                            u64 v87 = At<u64>((void*)m327, 0x0);
                            u64 v88 = At<u64>((void*)v87, 0x8);
                            Pair2 p23 = ((Pair2 (*)(u64, u64))v88)(m327, m325);
                            u64 y23 = p23.y;
                            m337 = y23;
                        } else {
                            m337 = m325;
                        }
                        u64 v89 = At<u64>(loc20, 0x8);
                        u32 m342;
                        u32 t88 = __atomic_sub_fetch((u32*)((u8*)v89 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        m342 = t88;
                        if (!((s32)m342 > (s32)0x0u)) {
                            u64 v90 = At<u64>(loc20, 0x8);
                            u64 v91 = At<u64>((void*)v90, 0x0);
                            u64 v92 = At<u64>((void*)v91, 0x8);
                            ((u64 (*)(u64, u64))v92)(v90, m337);
                        }
                    }
                    goto tail11;
                    tail6:;
                    {
                        Fn_CInputStream_Skip(a1, (u64)m37);
                    }
                    tail11:;
                } else {
                    if ((s32)m27 <= (s32)0x2E29DCA9u) {
                        if (m27 != 0x166FF265u) {
                            if (m27 != 0x1890567Fu) {
                                goto tail12;
                            }
                            Fn_71006E7910((u8*)self + 0x188, a1, a2);
                        } else {
                            u64 v93 = At<u64>(loc0, 0x18);
                            Fn_ReadProperties45CF6C(v93, a1);
                        }
                    } else {
                        if (m27 != 0x2E50F4A7u) {
                            if (m27 != 0x2E29DCAAu) {
                                goto tail12;
                            } else {
                                m419 = (u8*)self + 0x1B8;
                                goto tail0;
                            }
                        }
                        u64 v94 = At<u64>(loc0, 0x10);
                        Fn_71006E70E0(v94, a1, a2);
                    }
                    goto tail13;
                    tail12:;
                    {
                        Fn_CInputStream_Skip(a1, (u64)m37);
                    }
                    tail13:;
                }
            }
            goto tail14;
            tail0:;
            {
                Fn_ReadProperty(m419, a1);
            }
            tail14:;
            u32 t91 = (u32)((u32)l1 + 0x1u);
            if (t91 != t2) {
                u64 nl1 = (u64)t91;
                l1 = nl1;
                continue;
            } else {
                break;
            }
        }
    }
}
