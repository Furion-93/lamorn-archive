// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

// a result built where the caller says (x8); its size does not matter
struct Elem10 {
    u8 mData[0x10];
};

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

extern u8 G_7100C01718[] __asm__("g_7100C01718");
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_71017BD800[] __asm__("g_71017BD800");
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
u64 Fn_710036751C(void*, void*) __asm__("Fn_710036751C");
u64 Fn_7100367950(u64, void*) __asm__("Fn_7100367950");
u64 Fn_7100466E8C(void*, u64, u64, u64) __asm__("Fn_7100466E8C");
u64 Fn_71005BF3B4(void*, void*) __asm__("Fn_71005BF3B4");
Result Fn_Holder5BF390_Get(u64) __asm__("_ZNK12Holder5BF3903GetEv");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj5BEEC4 {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x98];
    u64 mUnkD0;  // 0xD0
    u8 mPadD8[0x8];
    u32 mUnkE0;  // 0xE0
    u8 mPadE4[0x6C];
    u32 mUnk150;  // 0x150
    u8 mPad154[0x4];
    u64 mUnk158;  // 0x158
    u8 mPad160[0x20];
    u64 mUnk180;  // 0x180
    u8 mPad188[0x58];
    u32 mUnk1E0;  // 0x1E0
    u8 mPad1E4[0x3BC];
    u32 mUnk5A0;  // 0x5A0
    u32 mUnk5A4;  // 0x5A4
    u8 mPad5A8[0x4];
    u32 mUnk5AC;  // 0x5AC
    u8 mPad5B0[0x1D];
    u8 mUnk5CD;  // 0x5CD
};

u64 Fn_71005BEEC4(Obj5BEEC4* self, u8* a1) __asm__("Fn_71005BEEC4");

// 0x71005BEEC4
u64 Fn_71005BEEC4(Obj5BEEC4* self, u8* a1) {
    alignas(16) u8 loc0[0x10];
    alignas(16) u8 loc10[0x70];
    u32 v0 = (u32)self->mUnk5CD;
    u64 m413;
    if (v0 != 0) {
        m413 = (u64)(u64)self;
    } else {
        u64 v1 = self->mUnk20;
        u64 v2 = At<u64>((void*)v1, 0x90);
        u64 v3 = At<u64>((void*)v2, 0x78);
        u64 t0 = (u64)(v2 + 0x3CE0ull);
        u64 t1 = (u64)((v3 == 0x0ull) ? t0 : (u64)(u64)((u8*)v3 + 0x1B4));
        u32 v4 = At<u32>((void*)t1, 0x0);
        u32 t2 = (u32)(v4 - 0x7u);
        void* m2;
        u64 m3;
        if ((t2 >= 0x4u) ? v4 != 0x0u : 0) {
            u64 t3 = (u64)(a1) + 0x6F0260ull;
            u64 v5 = At<u64>((void*)t3, 0x0);
            new ((loc0 + 0x0)) Result(Fn_Holder5BF390_Get(v5));
            u64 v6 = At<u64>(loc0, 0x0);
            u64 v7 = At<u64>(loc0, 0x8);
            u32 m1;
            for (;;) {
                u32 t4 = __atomic_load_n((u32*)((u8*)v7 + 0x8), __ATOMIC_ACQUIRE);
                u32 t5 = (u32)(t4 - 0x1u);
                u32 t6 = t4;
                u32 t7 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v7 + 0x8), &t6, t5, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t7 != 0) {
                    continue;
                } else {
                    m1 = t5;
                    break;
                }
            }
            if (!((s32)m1 > (s32)0x0u)) {
                u64 v8 = At<u64>(loc0, 0x8);
                u64 v9 = At<u64>((void*)v8, 0x0);
                u64 v10 = At<u64>((void*)v9, 0x8);
                ((void (*)(u64))v10)(v8);
            }
            m2 = a1;
            m3 = v6;
        } else {
            m2 = a1;
            m3 = v2;
        }
        u32 v11 = self->mUnkE0;
        u64 t8 = (u64)((u64)v11 & 0x1FFFFull);
        u64 t10 = (u64)&((Elem10*)((u8*)m2 + 0x570160))[t8];
        u64 v12 = At<u64>((void*)t10, 0x0);
        u64 v13 = At<u64>((void*)v12, 0x0);
        u64 v14 = At<u64>((void*)v13, 0x10);
        u64 r2 = ((u64 (*)(u64))v14)(v12);
        u32 v15 = At<u32>((void*)v12, 0x120);
        u64 m408;
        u64 m402;
        if ((u32)(v15 + 0x1u) == 0) {
            goto tail0;
        }
        {
            u64 t11 = (u64)((u64)v15 & 0x1FFFFull);
            u64 t13 = (u64)&((Elem10*)((u8*)m2 + 0x570160))[t11];
            u64 v16 = At<u64>((void*)t13, 0x0);
            if (v16 == 0) {
                goto tail0;
            }
            u32 v17 = At<u32>((void*)v16, 0x18);
            if (v17 != v15) {
                goto tail0;
            }
            u32 v18 = (u32)At<u8>((void*)v16, 0x1C);
            u32 t14 = (u32)(v18 & 0x6u);
            if (t14 != 0x2u) {
                goto tail0;
            }
            u64 v19 = At<u64>((void*)v16, 0x20);
            if (v19 == 0) {
                goto tail0;
            }
            u32 v20 = (u32)At<u8>((void*)v19, 0x1C);
            u32 t15 = (u32)(v20 & 0xF8u);
            u64 m6;
            u64 m196;
            u64 m190;
            if (t15 != 0xD8u) {
                goto tail0;
            } else {
                u64 m5;
                if (t2 >= 0x4u) {
                    u64 m4;
                    if (v4 == 0) {
                        m4 = m3;
                    } else {
                        u64 v21 = At<u64>((void*)v19, 0x90);
                        m4 = v21;
                    }
                    m5 = m4;
                } else {
                    m5 = m3;
                }
                m6 = m5;
                goto tail5;
            }
            tail5:;
            {
                u32 v22 = self->mUnk5A4;
                u64 m11;
                u32 m50;
                u64 m48;
                if (!((u32)(v22 + 0x1u) != 0)) {
                    m11 = r2;
                    goto tail7;
                }
                {
                    u64 r3 = Fn_71005BF3B4(self, m2);
                    if ((((u32)r3 >> 0) & 1) == 0) {
                        m11 = r3;
                        goto tail7;
                    }
                    u32 v23 = self->mUnk5A4;
                    self->mUnk5A4 = 0xFFFFFFFF;
                    m50 = v23;
                    m48 = r3;
                    goto tail8;
                }
                tail7:;
                {
                    u64 v24 = (u64)Got_7101822E08;
                    u64 v25 = self->mUnk20;
                    u32 m42;
                    u64 m40;
                    u64 l0 = m11;
                    u64 l1 = m6;
                    for (;;) {
                        u64 r4 = Fn_7100466E8C(m2, v25, v19, l1);
                        if ((u32)((u32)r4 + 0x1u) != 0) {
                            m42 = (u32)r4;
                            m40 = r4;
                            break;
                        } else {
                            u64 v26 = At<u64>((void*)l1, 0x78);
                            u64 m13;
                            if (v26 == 0) {
                                u64 t16 = (u64)(l1 + 0x3CD0ull);
                                m13 = t16;
                            } else {
                                m13 = (u64)(u64)(u8*)v26 + 0xC8;
                            }
                            u64 v27 = At<u64>((void*)m2, 0x6F0260);
                            u64 v28 = At<u64>((void*)v27, 0x30);
                            u64 v29 = At<u64>((void*)v27, 0x38);
                            void* m24;
                            u64 m22;
                            u64 m23;
                            if (v28 == v29) {
                                goto tail9;
                            }
                            {
                                u64 v30 = At<u64>((void*)m13, 0x0);
                                void* m19;
                                u64 m15;
                                u64 m18;
                                u64 l2 = v28;
                                for (;;) {
                                    u64 v31 = At<u64>((void*)l2, 0x10);
                                    u64 v32 = At<u64>((void*)v31, 0x10);
                                    if (v32 == v30) {
                                        u64 v33 = At<u64>((void*)v31, 0x18);
                                        u64 v34 = At<u64>((void*)m13, 0x8);
                                        if (v33 != v34) {
                                            goto tail10;
                                        } else {
                                            u64 v35 = At<u64>((void*)l2, 0x18);
                                            m19 = (u8*)v35 + 0x8;
                                            m15 = v35;
                                            m18 = v31;
                                            break;
                                        }
                                    } else {
                                        goto tail10;
                                    }
                                    tail10:;
                                    {
                                        u64 v36 = At<u64>((void*)l2, 0x8);
                                        if (v36 != v29) {
                                            l2 = v36;
                                            continue;
                                        } else {
                                            goto tail9;
                                        }
                                    }
                                }
                                m24 = m19;
                                m22 = m15;
                                m23 = m18;
                                goto tail12;
                            }
                            tail9:;
                            {
                                m24 = (u8*)v24 + 0x8;
                                m22 = v24;
                                m23 = 0x0;
                            }
                            tail12:;
                            for (;;) {
                                u32 t17 = __atomic_load_n((u32*)((u8*)m24), __ATOMIC_ACQUIRE);
                                u32 t18 = (u32)(t17 + 0x1u);
                                u32 t19 = t17;
                                u32 t20 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)m24), &t19, t18, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                if (t20 != 0) {
                                    continue;
                                } else {
                                    break;
                                }
                            }
                            u32 m29;
                            for (;;) {
                                u32 t21 = __atomic_load_n((u32*)((u8*)m22 + 0x8), __ATOMIC_ACQUIRE);
                                u32 t22 = (u32)(t21 - 0x1u);
                                u32 t23 = t21;
                                u32 t24 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)m22 + 0x8), &t23, t22, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                if (t24 != 0) {
                                    continue;
                                } else {
                                    m29 = t22;
                                    break;
                                }
                            }
                            u64 m34;
                            if ((s32)m29 <= (s32)0x0u) {
                                u64 v37 = At<u64>((void*)m22, 0x0);
                                u64 v38 = At<u64>((void*)v37, 0x8);
                                u64 r5 = ((u64 (*)(u64))v38)(m22);
                                m34 = r5;
                            } else {
                                m34 = m22;
                            }
                            if (m23 != 0) {
                                u64 nl0 = m34;
                                u64 nl1 = m23;
                                l0 = nl0;
                                l1 = nl1;
                                continue;
                            } else {
                                m42 = 0xFFFFFFFF;
                                m40 = m34;
                                break;
                            }
                        }
                    }
                    m50 = m42;
                    m48 = m40;
                }
                tail8:;
                u32 v39 = self->mUnk5A0;
                u64 m181;
                if (v39 == m50) {
                    m181 = m48;
                } else {
                    u64 v40 = self->mUnk180;
                    u64 m93;
                    if (v40 != 0) {
                        u64 m85;
                        if ((u32)(v39 + 0x1u) == 0) {
                            m85 = m48;
                        } else {
                            u64 t25 = (u64)((u64)v39 & 0x1FFFFull);
                            u64 t27 = (u64)&((Elem10*)((u8*)m2 + 0x570160))[t25];
                            u64 v41 = At<u64>((void*)t27, 0x0);
                            u64 m78;
                            if (v41 == 0) {
                                m78 = m48;
                            } else {
                                u32 v42 = At<u32>((void*)v41, 0x18);
                                u64 m71;
                                if (v42 != v39) {
                                    m71 = m48;
                                } else {
                                    u32 v43 = (u32)At<u8>((void*)v41, 0x1C);
                                    u32 t28 = (u32)(v43 & 0x6u);
                                    u64 m64;
                                    if (t28 != 0x2u) {
                                        m64 = m48;
                                    } else {
                                        u64 v44 = At<u64>((void*)v41, 0x0);
                                        u64 v45 = At<u64>((void*)v44, 0x10);
                                        u64 r6 = ((u64 (*)(u64))v45)(v41);
                                        u64 m57;
                                        if ((u32)r6 != 0x3DA7DA05u) {
                                            m57 = r6;
                                        } else {
                                            u64 v46 = self->mUnk20;
                                            void* m52;
                                            if (v46 != 0) {
                                                m52 = (u8*)v46 + 0x18;
                                            } else {
                                                m52 = G_71013CE3C0;
                                            }
                                            u64 v47 = self->mUnk180;
                                            u32 v48 = At<u32>((void*)m52, 0x0);
                                            u32 v49 = self->mUnk5AC;
                                            u64 v50 = At<u64>((void*)v47, 0x0);
                                            u64 v51 = At<u64>((void*)v50, 0x110);
                                            u64 r7 = ((u64 (*)(u64))v51)(v47);
                                            u64 v52 = At<u64>((void*)r7, 0x14);
                                            At<u32>(loc0, 0x0) = v48;
                                            At<u32>(loc0, 0x4) = v49;
                                            u64 v53 = At<u64>((void*)r7, 0x1C);
                                            At<u64>(loc0, 0x8) = v52;
                                            At<u64>(loc10, 0x0) = v53;
                                            u32 v54 = At<u32>((void*)r7, 0x24);
                                            At<u32>(loc10, 0x8) = v54;
                                            u64 r8 = Fn_7100367950(v41, (loc0 + 0x0));
                                            m57 = r8;
                                        }
                                        m64 = m57;
                                    }
                                    m71 = m64;
                                }
                                m78 = m71;
                            }
                            m85 = m78;
                        }
                        self->mUnk180 = 0x0;
                        m93 = m85;
                    } else {
                        m93 = m48;
                    }
                    u32 v55 = self->mUnk1E0;
                    u64 m102;
                    if (v55 == 0) {
                        goto tail13;
                    }
                    {
                        u32 v56 = (u32)self->mUnk5CD;
                        if (!(v56 != 0)) {
                            goto tail13;
                        }
                        u32 v57 = (u32)self->mUnk1C;
                        u32 t29 = (u32)(v57 & 0xF8u);
                        if (t29 != 0xD8u) {
                            goto tail13;
                        }
                        m102 = m93;
                        goto tail15;
                    }
                    tail13:;
                    {
                        u64 r9 = Fn_710036751C(self, m2);
                        m102 = r9;
                    }
                    tail15:;
                    u32 v58 = self->mUnk5A0;
                    u64 m172;
                    if (v58 == m50) {
                        m172 = m102;
                    } else {
                        u64 v59 = (u64)(s32)self->mUnk150;
                        u64 m116;
                        if ((u32)v59 != 0) {
                            u64 v60 = self->mUnk158;
                            u64 t30 = (u64)(v60 + (v59 << 5));
                            u64 m110;
                            u64 l3 = m102;
                            u64 l4 = v60;
                            for (;;) {
                                u64 v61 = At<u64>((void*)l4, 0x0);
                                u64 v62 = At<u64>((void*)l4, 0x8);
                                u64 v63 = At<u64>((void*)l4, 0x10);
                                u64 t31 = (u64)(v61 + (u64)((s64)v63 >> 1));
                                u64 m104;
                                if ((((u32)v63 >> 0) & 1) == 0) {
                                    m104 = v62;
                                } else {
                                    u64 v64 = At<u64>((void*)t31, 0x0);
                                    u64 t32 = (u64)((u8*)v64) + v62;
                                    u64 v65 = At<u64>((void*)t32, 0x0);
                                    m104 = v65;
                                }
                                u64 r10 = ((u64 (*)(u64, void*))m104)(t31, m2);
                                if ((u64)(u64)((u8*)l4 + 0x20) == t30) {
                                    m110 = r10;
                                    break;
                                } else {
                                    u64 nl3 = r10;
                                    u64 nl4 = (u64)(u64)(u8*)l4 + 0x20;
                                    l3 = nl3;
                                    l4 = nl4;
                                    continue;
                                }
                            }
                            m116 = m110;
                        } else {
                            m116 = m102;
                        }
                        self->mUnk5A0 = m50;
                        u64 m164;
                        if ((u32)(m50 + 0x1u) == 0) {
                            m164 = m116;
                        } else {
                            u32 t33 = (u32)(m50 & 0x1FFFFu);
                            u64 t34 = (u64)(((u64)t33 & 0xFFFFFFFF) << 4);
                            u64 t35 = (u64)((u8*)m2 + 0x570160) + t34;
                            u64 v66 = At<u64>((void*)t35, 0x0);
                            u64 m157;
                            if (v66 == 0) {
                                m157 = m116;
                            } else {
                                u32 v67 = At<u32>((void*)v66, 0x18);
                                u64 m150;
                                if (v67 != m50) {
                                    m150 = m116;
                                } else {
                                    u32 v68 = (u32)At<u8>((void*)v66, 0x1C);
                                    u32 t36 = (u32)(v68 & 0x6u);
                                    u64 m143;
                                    if (t36 != 0x2u) {
                                        m143 = m116;
                                    } else {
                                        u64 v69 = At<u64>((void*)v66, 0x0);
                                        u64 v70 = At<u64>((void*)v69, 0x10);
                                        u64 r11 = ((u64 (*)(u64))v70)(v66);
                                        u64 m136;
                                        if ((u32)r11 != 0x3DA7DA05u) {
                                            m136 = r11;
                                        } else {
                                            u64 r12 = Fn__ZnwmPKcPv(0x40, G_71013B3A56, 0x0);
                                            At<void*>((void*)r12, 0x0) = G_71017BD800;
                                            At<u64>((void*)r12, 0x8) = 0x0;
                                            At<u64>((void*)r12, 0x10) = 0x0;
                                            At<void*>((void*)r12, 0x18) = self;
                                            At<void*>((void*)r12, 0x20) = G_7100C01718;
                                            At<u64>((void*)r12, 0x28) = 0x0;
                                            At<u64>((void*)r12, 0x30) = 0x0;
                                            At<void*>((void*)r12, 0x38) = (u8*)v66 + 0xC0;
                                            u64 v71 = At<u64>((void*)v66, 0xC8);
                                            At<u64>((void*)r12, 0x8) = v71;
                                            At<u64>((void*)r12, 0x10) = 0x0;
                                            if (!(v71 == 0)) {
                                                At<u64>((void*)v71, 0x10) = r12;
                                            }
                                            u64 v72 = At<u64>((void*)v66, 0xD0);
                                            At<void*>((void*)v66, 0xD0) = (u8*)v72 + 0x1;
                                            u64 v73 = At<u64>((void*)v66, 0xC0);
                                            if (!(v73 != 0)) {
                                                At<u64>((void*)v66, 0xC0) = r12;
                                            }
                                            u64 v74 = At<u64>((void*)v66, 0xC8);
                                            if (!(v74 != v71)) {
                                                At<u64>((void*)v66, 0xC8) = r12;
                                            }
                                            u64 v75 = self->mUnkD0;
                                            u64 m130;
                                            if (v75 != r12) {
                                                self->mUnkD0 = r12;
                                                u64 m124;
                                                if (v75 == 0) {
                                                    m124 = r12;
                                                } else {
                                                    u64 v76 = At<u64>((void*)v75, 0x0);
                                                    u64 v77 = At<u64>((void*)v76, 0x8);
                                                    u64 r13 = ((u64 (*)(u64))v77)(v75);
                                                    m124 = r13;
                                                }
                                                m130 = m124;
                                            } else {
                                                m130 = r12;
                                            }
                                            m136 = m130;
                                        }
                                        m143 = m136;
                                    }
                                    m150 = m143;
                                }
                                m157 = m150;
                            }
                            m164 = m157;
                        }
                        m172 = m164;
                    }
                    m181 = m172;
                }
                m196 = m6;
                m190 = m181;
            }
            m408 = m196;
            m402 = m190;
            goto tail16;
        }
        tail0:;
        {
            u64 v78 = self->mUnk30;
            u32 v79 = (u32)At<u8>((void*)v78, 0x260);
            u64 m392;
            if (v79 == 0) {
                m392 = r2;
            } else {
                u64 v80 = self->mUnk20;
                u64 m382;
                if (v80 == 0) {
                    m382 = r2;
                } else {
                    u32 v81 = self->mUnk5A4;
                    u64 m203;
                    u32 m242;
                    u64 m240;
                    if (!((u32)(v81 + 0x1u) != 0)) {
                        m203 = r2;
                        goto tail17;
                    }
                    {
                        u64 r14 = Fn_71005BF3B4(self, m2);
                        if ((((u32)r14 >> 0) & 1) == 0) {
                            m203 = r14;
                            goto tail17;
                        }
                        u32 v82 = self->mUnk5A4;
                        self->mUnk5A4 = 0xFFFFFFFF;
                        m242 = v82;
                        m240 = r14;
                        goto tail18;
                    }
                    tail17:;
                    {
                        u64 v83 = (u64)Got_7101822E08;
                        u64 v84 = self->mUnk20;
                        u32 m234;
                        u64 m232;
                        u64 l5 = m203;
                        u64 l6 = m3;
                        for (;;) {
                            u64 r15 = Fn_7100466E8C(m2, v84, v80, l6);
                            if ((u32)((u32)r15 + 0x1u) != 0) {
                                m234 = (u32)r15;
                                m232 = r15;
                                break;
                            } else {
                                u64 v85 = At<u64>((void*)l6, 0x78);
                                u64 m205;
                                if (v85 == 0) {
                                    u64 t37 = (u64)(l6 + 0x3CD0ull);
                                    m205 = t37;
                                } else {
                                    m205 = (u64)(u64)(u8*)v85 + 0xC8;
                                }
                                u64 v86 = At<u64>((void*)m2, 0x6F0260);
                                u64 v87 = At<u64>((void*)v86, 0x30);
                                u64 v88 = At<u64>((void*)v86, 0x38);
                                void* m216;
                                u64 m214;
                                u64 m215;
                                if (v87 == v88) {
                                    goto tail19;
                                }
                                {
                                    u64 v89 = At<u64>((void*)m205, 0x0);
                                    void* m211;
                                    u64 m207;
                                    u64 m210;
                                    u64 l7 = v87;
                                    for (;;) {
                                        u64 v90 = At<u64>((void*)l7, 0x10);
                                        u64 v91 = At<u64>((void*)v90, 0x10);
                                        if (v91 == v89) {
                                            u64 v92 = At<u64>((void*)v90, 0x18);
                                            u64 v93 = At<u64>((void*)m205, 0x8);
                                            if (v92 != v93) {
                                                goto tail20;
                                            } else {
                                                u64 v94 = At<u64>((void*)l7, 0x18);
                                                m211 = (u8*)v94 + 0x8;
                                                m207 = v94;
                                                m210 = v90;
                                                break;
                                            }
                                        } else {
                                            goto tail20;
                                        }
                                        tail20:;
                                        {
                                            u64 v95 = At<u64>((void*)l7, 0x8);
                                            if (v95 != v88) {
                                                l7 = v95;
                                                continue;
                                            } else {
                                                goto tail19;
                                            }
                                        }
                                    }
                                    m216 = m211;
                                    m214 = m207;
                                    m215 = m210;
                                    goto tail22;
                                }
                                tail19:;
                                {
                                    m216 = (u8*)v83 + 0x8;
                                    m214 = v83;
                                    m215 = 0x0;
                                }
                                tail22:;
                                for (;;) {
                                    u32 t38 = __atomic_load_n((u32*)((u8*)m216), __ATOMIC_ACQUIRE);
                                    u32 t39 = (u32)(t38 + 0x1u);
                                    u32 t40 = t38;
                                    u32 t41 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)m216), &t40, t39, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                    if (t41 != 0) {
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                                u32 m221;
                                for (;;) {
                                    u32 t42 = __atomic_load_n((u32*)((u8*)m214 + 0x8), __ATOMIC_ACQUIRE);
                                    u32 t43 = (u32)(t42 - 0x1u);
                                    u32 t44 = t42;
                                    u32 t45 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)m214 + 0x8), &t44, t43, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                    if (t45 != 0) {
                                        continue;
                                    } else {
                                        m221 = t43;
                                        break;
                                    }
                                }
                                u64 m226;
                                if ((s32)m221 <= (s32)0x0u) {
                                    u64 v96 = At<u64>((void*)m214, 0x0);
                                    u64 v97 = At<u64>((void*)v96, 0x8);
                                    u64 r16 = ((u64 (*)(u64))v97)(m214);
                                    m226 = r16;
                                } else {
                                    m226 = m214;
                                }
                                if (m215 != 0) {
                                    u64 nl5 = m226;
                                    u64 nl6 = m215;
                                    l5 = nl5;
                                    l6 = nl6;
                                    continue;
                                } else {
                                    m234 = 0xFFFFFFFF;
                                    m232 = m226;
                                    break;
                                }
                            }
                        }
                        m242 = m234;
                        m240 = m232;
                    }
                    tail18:;
                    u32 v98 = self->mUnk5A0;
                    u64 m373;
                    if (v98 == m242) {
                        m373 = m240;
                    } else {
                        u64 v99 = self->mUnk180;
                        u64 m285;
                        if (v99 != 0) {
                            u64 m277;
                            if ((u32)(v98 + 0x1u) == 0) {
                                m277 = m240;
                            } else {
                                u64 t46 = (u64)((u64)v98 & 0x1FFFFull);
                                u64 t48 = (u64)&((Elem10*)((u8*)m2 + 0x570160))[t46];
                                u64 v100 = At<u64>((void*)t48, 0x0);
                                u64 m270;
                                if (v100 == 0) {
                                    m270 = m240;
                                } else {
                                    u32 v101 = At<u32>((void*)v100, 0x18);
                                    u64 m263;
                                    if (v101 != v98) {
                                        m263 = m240;
                                    } else {
                                        u32 v102 = (u32)At<u8>((void*)v100, 0x1C);
                                        u32 t49 = (u32)(v102 & 0x6u);
                                        u64 m256;
                                        if (t49 != 0x2u) {
                                            m256 = m240;
                                        } else {
                                            u64 v103 = At<u64>((void*)v100, 0x0);
                                            u64 v104 = At<u64>((void*)v103, 0x10);
                                            u64 r17 = ((u64 (*)(u64))v104)(v100);
                                            u64 m249;
                                            if ((u32)r17 != 0x3DA7DA05u) {
                                                m249 = r17;
                                            } else {
                                                u64 v105 = self->mUnk20;
                                                void* m244;
                                                if (v105 != 0) {
                                                    m244 = (u8*)v105 + 0x18;
                                                } else {
                                                    m244 = G_71013CE3C0;
                                                }
                                                u64 v106 = self->mUnk180;
                                                u32 v107 = At<u32>((void*)m244, 0x0);
                                                u32 v108 = self->mUnk5AC;
                                                u64 v109 = At<u64>((void*)v106, 0x0);
                                                u64 v110 = At<u64>((void*)v109, 0x110);
                                                u64 r18 = ((u64 (*)(u64))v110)(v106);
                                                u64 v111 = At<u64>((void*)r18, 0x14);
                                                At<u32>(loc0, 0x0) = v107;
                                                At<u32>(loc0, 0x4) = v108;
                                                u64 v112 = At<u64>((void*)r18, 0x1C);
                                                At<u64>(loc0, 0x8) = v111;
                                                At<u64>(loc10, 0x0) = v112;
                                                u32 v113 = At<u32>((void*)r18, 0x24);
                                                At<u32>(loc10, 0x8) = v113;
                                                u64 r19 = Fn_7100367950(v100, (loc0 + 0x0));
                                                m249 = r19;
                                            }
                                            m256 = m249;
                                        }
                                        m263 = m256;
                                    }
                                    m270 = m263;
                                }
                                m277 = m270;
                            }
                            self->mUnk180 = 0x0;
                            m285 = m277;
                        } else {
                            m285 = m240;
                        }
                        u32 v114 = self->mUnk1E0;
                        u64 m294;
                        if (v114 == 0) {
                            goto tail23;
                        }
                        {
                            u32 v115 = (u32)self->mUnk5CD;
                            if (!(v115 != 0)) {
                                goto tail23;
                            }
                            u32 v116 = (u32)self->mUnk1C;
                            u32 t50 = (u32)(v116 & 0xF8u);
                            if (t50 != 0xD8u) {
                                goto tail23;
                            }
                            m294 = m285;
                            goto tail25;
                        }
                        tail23:;
                        {
                            u64 r20 = Fn_710036751C(self, m2);
                            m294 = r20;
                        }
                        tail25:;
                        u32 v117 = self->mUnk5A0;
                        u64 m364;
                        if (v117 == m242) {
                            m364 = m294;
                        } else {
                            u64 v118 = (u64)(s32)self->mUnk150;
                            u64 m308;
                            if ((u32)v118 != 0) {
                                u64 v119 = self->mUnk158;
                                u64 t51 = (u64)(v119 + (v118 << 5));
                                u64 m302;
                                u64 l8 = m294;
                                u64 l9 = v119;
                                for (;;) {
                                    u64 v120 = At<u64>((void*)l9, 0x0);
                                    u64 v121 = At<u64>((void*)l9, 0x8);
                                    u64 v122 = At<u64>((void*)l9, 0x10);
                                    u64 t52 = (u64)(v120 + (u64)((s64)v122 >> 1));
                                    u64 m296;
                                    if ((((u32)v122 >> 0) & 1) == 0) {
                                        m296 = v121;
                                    } else {
                                        u64 v123 = At<u64>((void*)t52, 0x0);
                                        u64 t53 = (u64)((u8*)v123) + v121;
                                        u64 v124 = At<u64>((void*)t53, 0x0);
                                        m296 = v124;
                                    }
                                    u64 r21 = ((u64 (*)(u64, void*))m296)(t52, m2);
                                    if ((u64)(u64)((u8*)l9 + 0x20) == t51) {
                                        m302 = r21;
                                        break;
                                    } else {
                                        u64 nl8 = r21;
                                        u64 nl9 = (u64)(u64)(u8*)l9 + 0x20;
                                        l8 = nl8;
                                        l9 = nl9;
                                        continue;
                                    }
                                }
                                m308 = m302;
                            } else {
                                m308 = m294;
                            }
                            self->mUnk5A0 = m242;
                            u64 m356;
                            if ((u32)(m242 + 0x1u) == 0) {
                                m356 = m308;
                            } else {
                                u32 t54 = (u32)(m242 & 0x1FFFFu);
                                u64 t55 = (u64)(((u64)t54 & 0xFFFFFFFF) << 4);
                                u64 t56 = (u64)((u8*)m2 + 0x570160) + t55;
                                u64 v125 = At<u64>((void*)t56, 0x0);
                                u64 m349;
                                if (v125 == 0) {
                                    m349 = m308;
                                } else {
                                    u32 v126 = At<u32>((void*)v125, 0x18);
                                    u64 m342;
                                    if (v126 != m242) {
                                        m342 = m308;
                                    } else {
                                        u32 v127 = (u32)At<u8>((void*)v125, 0x1C);
                                        u32 t57 = (u32)(v127 & 0x6u);
                                        u64 m335;
                                        if (t57 != 0x2u) {
                                            m335 = m308;
                                        } else {
                                            u64 v128 = At<u64>((void*)v125, 0x0);
                                            u64 v129 = At<u64>((void*)v128, 0x10);
                                            u64 r22 = ((u64 (*)(u64))v129)(v125);
                                            u64 m328;
                                            if ((u32)r22 != 0x3DA7DA05u) {
                                                m328 = r22;
                                            } else {
                                                u64 r23 = Fn__ZnwmPKcPv(0x40, G_71013B3A56, 0x0);
                                                At<void*>((void*)r23, 0x0) = G_71017BD800;
                                                At<u64>((void*)r23, 0x8) = 0x0;
                                                At<u64>((void*)r23, 0x10) = 0x0;
                                                At<void*>((void*)r23, 0x18) = self;
                                                At<void*>((void*)r23, 0x20) = G_7100C01718;
                                                At<u64>((void*)r23, 0x28) = 0x0;
                                                At<u64>((void*)r23, 0x30) = 0x0;
                                                At<void*>((void*)r23, 0x38) = (u8*)v125 + 0xC0;
                                                u64 v130 = At<u64>((void*)v125, 0xC8);
                                                At<u64>((void*)r23, 0x8) = v130;
                                                At<u64>((void*)r23, 0x10) = 0x0;
                                                if (!(v130 == 0)) {
                                                    At<u64>((void*)v130, 0x10) = r23;
                                                }
                                                u64 v131 = At<u64>((void*)v125, 0xD0);
                                                At<void*>((void*)v125, 0xD0) = (u8*)v131 + 0x1;
                                                u64 v132 = At<u64>((void*)v125, 0xC0);
                                                if (!(v132 != 0)) {
                                                    At<u64>((void*)v125, 0xC0) = r23;
                                                }
                                                u64 v133 = At<u64>((void*)v125, 0xC8);
                                                if (!(v133 != v130)) {
                                                    At<u64>((void*)v125, 0xC8) = r23;
                                                }
                                                u64 v134 = self->mUnkD0;
                                                u64 m322;
                                                if (v134 != r23) {
                                                    self->mUnkD0 = r23;
                                                    u64 m316;
                                                    if (v134 == 0) {
                                                        m316 = r23;
                                                    } else {
                                                        u64 v135 = At<u64>((void*)v134, 0x0);
                                                        u64 v136 = At<u64>((void*)v135, 0x8);
                                                        u64 r24 = ((u64 (*)(u64))v136)(v134);
                                                        m316 = r24;
                                                    }
                                                    m322 = m316;
                                                } else {
                                                    m322 = r23;
                                                }
                                                m328 = m322;
                                            }
                                            m335 = m328;
                                        }
                                        m342 = m335;
                                    }
                                    m349 = m342;
                                }
                                m356 = m349;
                            }
                            m364 = m356;
                        }
                        m373 = m364;
                    }
                    m382 = m373;
                }
                m392 = m382;
            }
            m408 = m3;
            m402 = m392;
        }
        tail16:;
        u32 v137 = At<u32>((void*)m408, 0xC);
        self->mUnk5AC = v137;
        m413 = m402;
    }
    return m413;
}
