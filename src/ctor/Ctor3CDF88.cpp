// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017B3128[] __asm__("g_71017B3128");
extern u8 G_71017B33F8[] __asm__("g_71017B33F8");
extern u8 G_7101822E08[] __asm__("g_7101822E08");
extern u8 G_7101875258[] __asm__("g_7101875258");
extern u8 G_7101875C50[] __asm__("g_7101875C50");
void Fn_71003CE2F4(void*) __asm__("Fn_71003CE2F4");
u64 Fn_71003CE428(void*) __asm__("Fn_71003CE428");
void Fn_AllocFlagsScope_C1Et(void*, u32) __asm__("_ZN15AllocFlagsScopeC1Et");
void Fn_AllocFlagsScope_D1Ev(void*) __asm__("_ZN15AllocFlagsScopeD1Ev");
void Fn_AllocScopeGuard_D1Ev(void*) __asm__("_ZN15AllocScopeGuardD1Ev");
u64 Fn_GetThreadAllocFlagsOutline() __asm__("_Z26GetThreadAllocFlagsOutlinev");
void Fn_PushAllocScope(void*, u64, void*, void*, void*) __asm__("_Z14PushAllocScopeP10AllocScopeP9AllocatorPKiPK15AllocScopeRangeS7_");

struct Obj3CDF88 {
    u8 mPad0[0xC];
    u8 mUnk0C;  // 0x0C
    u8 mPadD[0x1];
    u8 mUnk0E;  // 0x0E
    u8 mPadF[0x1];
    u32 mUnk10;  // 0x10
    u32 mUnk14;  // 0x14
    u8 mPad18[0xC];
    u32 mUnk24;  // 0x24
};

u32 Init3CDF88(Obj3CDF88* self, u8* a1);

// 0x71003CDF88
u32 Init3CDF88(Obj3CDF88* self, u8* a1) {
    alignas(16) u8 frame[0x110];
    u64 v0 = At<u64>(a1, 0x48);
    u32 v1 = (u32)self->mUnk0C;
    u32 m57;
    if (v1 != 0) {
        u32 v2 = (u32)self->mUnk0E;
        u32 m25;
        if (v2 != 0) {
            m25 = 0x1;
        } else {
            u64 v3 = At<u64>(a1, 0x58);
            u32 v4 = At<u32>((void*)v3, 0x0);
            u32 m23;
            if ((s32)v4 < (s32)0x1u) {
                m23 = 0x1;
            } else {
                u32 v5 = self->mUnk10;
                u32 v6 = self->mUnk14;
                u64 t0 = (u64)(s32)v6;
                u64 v7 = At<u64>((void*)v3, 0x10);
                u32 t1 = (u32)((u32)t0 + v5);
                u64 m1;
                u64 l0 = 0x0;
                u64 l1 = 0x0;
                for (;;) {
                    u64 t2 = (u64)&((u64*)((u8*)v7))[l0];
                    u64 v8 = At<u64>((void*)t2, 0x0);
                    u32 v9 = (u32)At<u8>((void*)v8, 0x18);
                    if (v9 == 0x3u) {
                        u32 v10 = At<u32>((void*)v8, 0x0);
                        if ((s32)v10 > (s32)v5) {
                            u32 t3 = (u32)(((u64)(u64)((u8*)l0 + 0x1) >= (u64)v4) ? 1 : 0);
                            if ((u64)v4 != (u64)(u64)((u8*)l0 + 0x1)) {
                                u64 nl0 = (u64)(u64)(u8*)l0 + 0x1;
                                u64 nl1 = (u64)t3;
                                l0 = nl0;
                                l1 = nl1;
                                continue;
                            } else {
                                m1 = (u64)t3;
                                break;
                            }
                        } else {
                            u32 v11 = At<u32>((void*)v8, 0x4);
                            u32 t4 = (u32)(v11 + v10);
                            if ((s32)t1 <= (s32)t4) {
                                m1 = l1;
                                break;
                            } else {
                                u32 t5 = (u32)(((u64)(u64)((u8*)l0 + 0x1) >= (u64)v4) ? 1 : 0);
                                if ((u64)v4 != (u64)(u64)((u8*)l0 + 0x1)) {
                                    u64 nl0 = (u64)(u64)(u8*)l0 + 0x1;
                                    u64 nl1 = (u64)t5;
                                    l0 = nl0;
                                    l1 = nl1;
                                    continue;
                                } else {
                                    m1 = (u64)t5;
                                    break;
                                }
                            }
                        }
                    } else {
                        u32 t6 = (u32)(((u64)(u64)((u8*)l0 + 0x1) >= (u64)v4) ? 1 : 0);
                        if ((u64)v4 != (u64)(u64)((u8*)l0 + 0x1)) {
                            u64 nl0 = (u64)(u64)(u8*)l0 + 0x1;
                            u64 nl1 = (u64)t6;
                            l0 = nl0;
                            l1 = nl1;
                            continue;
                        } else {
                            m1 = (u64)t6;
                            break;
                        }
                    }
                }
                u32 m21;
                if ((((u32)m1 >> 0) & 1) == 0) {
                    u32 m19;
                    u64 l2 = (u64)(u64)self;
                    u64 l3 = (u64)v4;
                    u64 l4 = v7;
                    for (;;) {
                        u64 v12 = At<u64>((void*)l4, 0x0);
                        u32 v13 = At<u32>((void*)v12, 0x0);
                        u32 t7 = (u32)(v5 - v13);
                        if ((s32)v5 < (s32)v13) {
                            u64 t8 = (u64)(l3 - 0x1ull);
                            if (l3 == 0x1ull) {
                                m19 = 0x0;
                                break;
                            } else {
                                u64 nl2 = 0x0;
                                u64 nl3 = t8;
                                u64 nl4 = (u64)(u64)(u8*)l4 + 0x8;
                                l2 = nl2;
                                l3 = nl3;
                                l4 = nl4;
                                continue;
                            }
                        } else {
                            u32 v14 = At<u32>((void*)v12, 0x4);
                            u32 t9 = (u32)(v14 + v13);
                            if (((s32)t9 > (s32)v5) ? (s32)t1 > (s32)t9 : 1) {
                                u64 t10 = (u64)(l3 - 0x1ull);
                                if (l3 == 0x1ull) {
                                    m19 = 0x0;
                                    break;
                                } else {
                                    u64 nl2 = 0x0;
                                    u64 nl3 = t10;
                                    u64 nl4 = (u64)(u64)(u8*)l4 + 0x8;
                                    l2 = nl2;
                                    l3 = nl3;
                                    l4 = nl4;
                                    continue;
                                }
                            } else {
                                u32 v15 = (u32)At<u8>((void*)v12, 0x18);
                                if (v15 != 0x3u) {
                                    m19 = 0x0;
                                    break;
                                } else {
                                    u64 v16 = At<u64>(a1, 0x70);
                                    if (v16 == 0) {
                                        m19 = 0x0;
                                        break;
                                    } else {
                                        u64 v17 = At<u64>((void*)v12, 0x20);
                                        At<u8>(frame, 0xCA) = 0x0;
                                        At<u16>(frame, 0xC8) = 0x100;
                                        u64 t11 = (u64)(v17 + (u64)(s32)t7);
                                        At<u64>(frame, 0xD0) = 0x0;
                                        At<u64>(frame, 0xD8) = 0x1;
                                        At<u64>(frame, 0xB0) = t0;
                                        At<u64>(frame, 0xB8) = t0;
                                        At<u64>(frame, 0xC0) = t11;
                                        At<void*>(frame, 0xA0) = (G_71017B3128 + 0x20);
                                        At<u64>(frame, 0xA8) = 0x0;
                                        u64 v18 = At<u64>(G_7101822E08, 0);
                                        At<u64>(frame, 0xE0) = t0;
                                        At<u64>(frame, 0xE8) = t0;
                                        At<u64>(frame, 0xF0) = 0x0;
                                        At<u64>(frame, 0xF8) = v18;
                                        for (;;) {
                                            u32 t12 = __atomic_load_n((u32*)((u8*)v18 + 0x8), __ATOMIC_ACQUIRE);
                                            u32 t13 = (u32)(t12 + 0x1u);
                                            u32 t14 = t12;
                                            u32 t15 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v18 + 0x8), &t14, t13, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                            if (t15 != 0) {
                                                continue;
                                            } else {
                                                break;
                                            }
                                        }
                                        At<u64>(frame, 0x108) = 0x0;
                                        u64 v19 = At<u64>((void*)v16, 0x0);
                                        u64 v20 = At<u64>(G_7101875258, 0);
                                        u64 v21 = At<u64>(G_7101875258, 0x8);
                                        At<u64>(frame, 0x90) = 0x0;
                                        At<u64>(frame, 0x98) = v19;
                                        At<u64>(frame, 0x80) = v21;
                                        At<void*>(frame, 0x88) = (frame + 0xA0);
                                        u64 v22 = At<u64>(G_7101875C50, 0);
                                        u64 v23 = At<u64>(G_7101875C50, 0x8);
                                        At<void*>(frame, 0x70) = G_71017B3128;
                                        At<u64>(frame, 0x78) = v20;
                                        At<void*>(frame, 0x60) = (frame + 0x70);
                                        At<u64>(frame, 0x68) = v16;
                                        At<u64>(frame, 0x50) = v23;
                                        At<void*>(frame, 0x58) = (frame + 0xA0);
                                        At<void*>(frame, 0x100) = (frame + 0x40);
                                        u64 v24 = At<u64>(a1, 0x38);
                                        u64 v25 = At<u64>((void*)v0, 0x20);
                                        At<void*>(frame, 0x40) = G_71017B33F8;
                                        At<u64>(frame, 0x48) = v22;
                                        Fn_PushAllocScope((frame + 0x10), v24, (u8*)a1 + 0x10, (u8*)a1 + 0x14, (u8*)a1 + 0x24);
                                        u64 r1 = Fn_GetThreadAllocFlagsOutline();
                                        u32 t16 = (u32)((u32)r1 | 0x400u);
                                        Fn_AllocFlagsScope_C1Et((frame + 0xE), (u64)t16);
                                        u64 r3 = Fn_71003CE428((frame + 0xA0));
                                        u64 v26 = At<u64>((void*)v16, 0x48);
                                        if (!(v26 == 0)) {
                                            u64 v27 = (u64)(s32)self->mUnk24;
                                            u64 t17 = (u64)((u64)(s64)(s32)(u32)v27 * (u64)(s64)(s32)0xCu);
                                            u64 t18 = (u64)((u8*)v25) + t17;
                                            u32 v28 = At<u32>((void*)t18, 0x0);
                                            if (!(((v28 >> 31) & 1) != 0)) {
                                                u32 v29 = (u32)At<u16>((void*)v16, 0x3C);
                                                if (!((s32)v28 >= (s32)v29)) {
                                                    u64 t19 = (u64)((u8*)v26) + ((u64)v28 << 3);
                                                    At<u64>((void*)t19, 0x0) = r3;
                                                }
                                            }
                                        }
                                        Fn_AllocFlagsScope_D1Ev((frame + 0xE));
                                        Fn_AllocScopeGuard_D1Ev((frame + 0x10));
                                        u64 v30 = (u64)(s32)self->mUnk24;
                                        self->mUnk24 = (u32)(u64)(u64)(u8*)v30 + 0x1;
                                        u32 v31 = At<u32>((void*)v0, 0x4);
                                        if ((s32)(u32)(u64)(u64)(u8*)v30 + 0x1 >= (s32)v31) {
                                            self->mUnk0E = 0x1;
                                        } else {
                                            u64 t20 = (u64)(v25 + (u64)(u64)((u8*)v30 + 0x1) * 0xCull);
                                            u32 v32 = At<u32>((void*)t20, 0x4);
                                            self->mUnk10 = v32;
                                            u32 v33 = At<u32>((void*)t20, 0x8);
                                            self->mUnk14 = v33;
                                        }
                                        u64 v34 = At<u64>(frame, 0x58);
                                        u64 v35 = At<u64>((void*)v34, 0x60);
                                        if (!(v35 == 0)) {
                                            u64 v36 = At<u64>(frame, 0x48);
                                            u64 m12;
                                            u64 l5 = v35;
                                            for (;;) {
                                                u64 v37 = At<u64>((void*)l5, 0x8);
                                                if (v37 == v36) {
                                                    u64 v38 = At<u64>(frame, 0x50);
                                                    u64 v39 = At<u64>((void*)l5, 0x10);
                                                    if (v39 != v38) {
                                                        u64 v40 = At<u64>((void*)l5, 0x20);
                                                        if (v40 != 0) {
                                                            l5 = v40;
                                                            continue;
                                                        } else {
                                                            m12 = v35;
                                                            break;
                                                        }
                                                    } else {
                                                        u64 v41 = At<u64>((void*)v35, 0x20);
                                                        if ((u8*)l5 != (u8*)v35) {
                                                            At<u64>((void*)l5, 0x20) = v41;
                                                            m12 = v35;
                                                            break;
                                                        } else {
                                                            m12 = v41;
                                                            break;
                                                        }
                                                    }
                                                } else {
                                                    u64 v42 = At<u64>((void*)l5, 0x20);
                                                    if (v42 != 0) {
                                                        l5 = v42;
                                                        continue;
                                                    } else {
                                                        m12 = v35;
                                                        break;
                                                    }
                                                }
                                            }
                                            At<u64>((void*)v34, 0x60) = m12;
                                        }
                                        u64 v43 = At<u64>(frame, 0x88);
                                        u64 v44 = At<u64>((void*)v43, 0x60);
                                        if (!(v44 == 0)) {
                                            u64 v45 = At<u64>(frame, 0x78);
                                            u64 m17;
                                            u64 l6 = v44;
                                            for (;;) {
                                                u64 v46 = At<u64>((void*)l6, 0x8);
                                                if (v46 == v45) {
                                                    u64 v47 = At<u64>(frame, 0x80);
                                                    u64 v48 = At<u64>((void*)l6, 0x10);
                                                    if (v48 != v47) {
                                                        u64 v49 = At<u64>((void*)l6, 0x20);
                                                        if (v49 != 0) {
                                                            l6 = v49;
                                                            continue;
                                                        } else {
                                                            m17 = v44;
                                                            break;
                                                        }
                                                    } else {
                                                        u64 v50 = At<u64>((void*)v44, 0x20);
                                                        if (l6 != v44) {
                                                            At<u64>((void*)l6, 0x20) = v50;
                                                            m17 = v44;
                                                            break;
                                                        } else {
                                                            m17 = v50;
                                                            break;
                                                        }
                                                    }
                                                } else {
                                                    u64 v51 = At<u64>((void*)l6, 0x20);
                                                    if (v51 != 0) {
                                                        l6 = v51;
                                                        continue;
                                                    } else {
                                                        m17 = v44;
                                                        break;
                                                    }
                                                }
                                            }
                                            At<u64>((void*)v43, 0x60) = m17;
                                        }
                                        Fn_71003CE2F4((frame + 0xA0));
                                        m19 = 0x1;
                                        break;
                                    }
                                }
                            }
                        }
                    }
                    m21 = m19;
                } else {
                    m21 = 0x1;
                }
                m23 = m21;
            }
            m25 = m23;
        }
        m57 = m25;
    } else {
        u32 v52 = (u32)At<u8>((void*)v0, 0x40);
        u32 m55;
        if (v52 != 0) {
            self->mUnk0C = 0x1;
            u32 v53 = At<u32>((void*)v0, 0x4);
            if (v53 == 0) {
                self->mUnk0E = 0x1;
            } else {
                u64 v54 = At<u64>((void*)v0, 0x20);
                u32 v55 = At<u32>((void*)v54, 0x4);
                self->mUnk10 = v55;
                u32 v56 = At<u32>((void*)v54, 0x8);
                self->mUnk14 = v56;
            }
            self->mUnk0C = 0x1;
            u32 v57 = (u32)self->mUnk0E;
            u32 m53;
            if (v57 != 0) {
                m53 = 0x1;
            } else {
                u64 v58 = At<u64>(a1, 0x58);
                u32 v59 = At<u32>((void*)v58, 0x0);
                u32 m51;
                if ((s32)v59 < (s32)0x1u) {
                    m51 = 0x1;
                } else {
                    u32 v60 = self->mUnk10;
                    u32 v61 = self->mUnk14;
                    u64 t21 = (u64)(s32)v61;
                    u64 v62 = At<u64>((void*)v58, 0x10);
                    u32 t22 = (u32)((u32)t21 + v60);
                    u64 m29;
                    u64 l7 = 0x0;
                    u64 l8 = 0x0;
                    for (;;) {
                        u64 t23 = (u64)((u8*)v62) + (l7 << 3);
                        u64 v63 = At<u64>((void*)t23, 0x0);
                        u32 v64 = (u32)At<u8>((void*)v63, 0x18);
                        if (v64 == 0x3u) {
                            u32 v65 = At<u32>((void*)v63, 0x0);
                            if ((s32)v65 > (s32)v60) {
                                u32 t24 = (u32)(((u64)(u64)((u8*)l7 + 0x1) >= (u64)v59) ? 1 : 0);
                                if ((u64)v59 != (u64)(u64)((u8*)l7 + 0x1)) {
                                    u64 nl7 = (u64)(u64)(u8*)l7 + 0x1;
                                    u64 nl8 = (u64)t24;
                                    l7 = nl7;
                                    l8 = nl8;
                                    continue;
                                } else {
                                    m29 = (u64)t24;
                                    break;
                                }
                            } else {
                                u32 v66 = At<u32>((void*)v63, 0x4);
                                u32 t25 = (u32)(v66 + v65);
                                if ((s32)t22 <= (s32)t25) {
                                    m29 = l8;
                                    break;
                                } else {
                                    u32 t26 = (u32)(((u64)(u64)((u8*)l7 + 0x1) >= (u64)v59) ? 1 : 0);
                                    if ((u64)v59 != (u64)(u64)((u8*)l7 + 0x1)) {
                                        u64 nl7 = (u64)(u64)(u8*)l7 + 0x1;
                                        u64 nl8 = (u64)t26;
                                        l7 = nl7;
                                        l8 = nl8;
                                        continue;
                                    } else {
                                        m29 = (u64)t26;
                                        break;
                                    }
                                }
                            }
                        } else {
                            u32 t27 = (u32)(((u64)(u64)((u8*)l7 + 0x1) >= (u64)v59) ? 1 : 0);
                            if ((u64)v59 != (u64)(u64)((u8*)l7 + 0x1)) {
                                u64 nl7 = (u64)(u64)(u8*)l7 + 0x1;
                                u64 nl8 = (u64)t27;
                                l7 = nl7;
                                l8 = nl8;
                                continue;
                            } else {
                                m29 = (u64)t27;
                                break;
                            }
                        }
                    }
                    u32 m49;
                    if ((((u32)m29 >> 0) & 1) == 0) {
                        u32 m47;
                        u64 l9 = 0x1;
                        u64 l10 = (u64)v59;
                        u64 l11 = v62;
                        for (;;) {
                            u64 v67 = At<u64>((void*)l11, 0x0);
                            u32 v68 = At<u32>((void*)v67, 0x0);
                            u32 t28 = (u32)(v60 - v68);
                            if ((s32)v60 < (s32)v68) {
                                u64 t29 = (u64)(l10 - 0x1ull);
                                if (l10 == 0x1ull) {
                                    m47 = 0x0;
                                    break;
                                } else {
                                    u64 nl9 = 0x0;
                                    u64 nl10 = t29;
                                    u64 nl11 = (u64)(u64)(u8*)l11 + 0x8;
                                    l9 = nl9;
                                    l10 = nl10;
                                    l11 = nl11;
                                    continue;
                                }
                            } else {
                                u32 v69 = At<u32>((void*)v67, 0x4);
                                u32 t30 = (u32)(v69 + v68);
                                if (((s32)t30 > (s32)v60) ? (s32)t22 > (s32)t30 : 1) {
                                    u64 t31 = (u64)(l10 - 0x1ull);
                                    if (l10 == 0x1ull) {
                                        m47 = 0x0;
                                        break;
                                    } else {
                                        u64 nl9 = 0x0;
                                        u64 nl10 = t31;
                                        u64 nl11 = (u64)(u64)(u8*)l11 + 0x8;
                                        l9 = nl9;
                                        l10 = nl10;
                                        l11 = nl11;
                                        continue;
                                    }
                                } else {
                                    u32 v70 = (u32)At<u8>((void*)v67, 0x18);
                                    if (v70 != 0x3u) {
                                        m47 = 0x0;
                                        break;
                                    } else {
                                        u64 v71 = At<u64>(a1, 0x70);
                                        if (v71 == 0) {
                                            m47 = 0x0;
                                            break;
                                        } else {
                                            u64 v72 = At<u64>((void*)v67, 0x20);
                                            At<u8>(frame, 0xCA) = 0x0;
                                            At<u16>(frame, 0xC8) = 0x100;
                                            u64 t32 = (u64)(v72 + (u64)(s32)t28);
                                            At<u64>(frame, 0xD0) = 0x0;
                                            At<u64>(frame, 0xD8) = 0x1;
                                            At<u64>(frame, 0xB0) = t21;
                                            At<u64>(frame, 0xB8) = t21;
                                            At<u64>(frame, 0xC0) = t32;
                                            At<void*>(frame, 0xA0) = (G_71017B3128 + 0x20);
                                            At<u64>(frame, 0xA8) = 0x0;
                                            u64 v73 = At<u64>(G_7101822E08, 0);
                                            At<u64>(frame, 0xE0) = t21;
                                            At<u64>(frame, 0xE8) = t21;
                                            At<u64>(frame, 0xF0) = 0x0;
                                            At<u64>(frame, 0xF8) = v73;
                                            for (;;) {
                                                u32 t33 = __atomic_load_n((u32*)((u8*)v73 + 0x8), __ATOMIC_ACQUIRE);
                                                u32 t34 = (u32)(t33 + 0x1u);
                                                u32 t35 = t33;
                                                u32 t36 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v73 + 0x8), &t35, t34, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                                if (t36 != 0) {
                                                    continue;
                                                } else {
                                                    break;
                                                }
                                            }
                                            At<u64>(frame, 0x108) = 0x0;
                                            u64 v74 = At<u64>((void*)v71, 0x0);
                                            u64 v75 = At<u64>(G_7101875258, 0);
                                            u64 v76 = At<u64>(G_7101875258, 0x8);
                                            At<u64>(frame, 0x90) = 0x0;
                                            At<u64>(frame, 0x98) = v74;
                                            At<u64>(frame, 0x80) = v76;
                                            At<void*>(frame, 0x88) = (frame + 0xA0);
                                            u64 v77 = At<u64>(G_7101875C50, 0);
                                            u64 v78 = At<u64>(G_7101875C50, 0x8);
                                            At<void*>(frame, 0x70) = G_71017B3128;
                                            At<u64>(frame, 0x78) = v75;
                                            At<void*>(frame, 0x60) = (frame + 0x70);
                                            At<u64>(frame, 0x68) = v71;
                                            At<u64>(frame, 0x50) = v78;
                                            At<void*>(frame, 0x58) = (frame + 0xA0);
                                            At<void*>(frame, 0x100) = (frame + 0x40);
                                            u64 v79 = At<u64>(a1, 0x38);
                                            u64 v80 = At<u64>((void*)v0, 0x20);
                                            At<void*>(frame, 0x40) = G_71017B33F8;
                                            At<u64>(frame, 0x48) = v77;
                                            Fn_PushAllocScope((frame + 0x10), v79, (u8*)a1 + 0x10, (u8*)a1 + 0x14, (u8*)a1 + 0x24);
                                            u64 r8 = Fn_GetThreadAllocFlagsOutline();
                                            u32 t37 = (u32)((u32)r8 | 0x400u);
                                            Fn_AllocFlagsScope_C1Et((frame + 0xE), (u64)t37);
                                            u64 r10 = Fn_71003CE428((frame + 0xA0));
                                            u64 v81 = At<u64>((void*)v71, 0x48);
                                            if (!(v81 == 0)) {
                                                u64 v82 = (u64)(s32)self->mUnk24;
                                                u64 t38 = (u64)((u64)(s64)(s32)(u32)v82 * (u64)(s64)(s32)0xCu);
                                                u64 t39 = (u64)((u8*)v80) + t38;
                                                u32 v83 = At<u32>((void*)t39, 0x0);
                                                if (!(((v83 >> 31) & 1) != 0)) {
                                                    u32 v84 = (u32)At<u16>((void*)v71, 0x3C);
                                                    if (!((s32)v83 >= (s32)v84)) {
                                                        u64 t40 = (u64)((u8*)v81) + ((u64)v83 << 3);
                                                        At<u64>((void*)t40, 0x0) = r10;
                                                    }
                                                }
                                            }
                                            Fn_AllocFlagsScope_D1Ev((frame + 0xE));
                                            Fn_AllocScopeGuard_D1Ev((frame + 0x10));
                                            u64 v85 = (u64)(s32)self->mUnk24;
                                            self->mUnk24 = (u32)(u64)(u64)(u8*)v85 + 0x1;
                                            u32 v86 = At<u32>((void*)v0, 0x4);
                                            if ((s32)(u32)(u64)(u64)(u8*)v85 + 0x1 >= (s32)v86) {
                                                self->mUnk0E = 0x1;
                                            } else {
                                                u64 t41 = (u64)(v80 + (u64)(u64)((u8*)v85 + 0x1) * 0xCull);
                                                u32 v87 = At<u32>((void*)t41, 0x4);
                                                self->mUnk10 = v87;
                                                u32 v88 = At<u32>((void*)t41, 0x8);
                                                self->mUnk14 = v88;
                                            }
                                            u64 v89 = At<u64>(frame, 0x58);
                                            u64 v90 = At<u64>((void*)v89, 0x60);
                                            if (!(v90 == 0)) {
                                                u64 v91 = At<u64>(frame, 0x48);
                                                u64 m40;
                                                u64 l12 = v90;
                                                for (;;) {
                                                    u64 v92 = At<u64>((void*)l12, 0x8);
                                                    if (v92 == v91) {
                                                        u64 v93 = At<u64>(frame, 0x50);
                                                        u64 v94 = At<u64>((void*)l12, 0x10);
                                                        if (v94 != v93) {
                                                            u64 v95 = At<u64>((void*)l12, 0x20);
                                                            if (v95 != 0) {
                                                                l12 = v95;
                                                                continue;
                                                            } else {
                                                                m40 = v90;
                                                                break;
                                                            }
                                                        } else {
                                                            u64 v96 = At<u64>((void*)v90, 0x20);
                                                            if (l12 != v90) {
                                                                At<u64>((void*)l12, 0x20) = v96;
                                                                m40 = v90;
                                                                break;
                                                            } else {
                                                                m40 = v96;
                                                                break;
                                                            }
                                                        }
                                                    } else {
                                                        u64 v97 = At<u64>((void*)l12, 0x20);
                                                        if (v97 != 0) {
                                                            l12 = v97;
                                                            continue;
                                                        } else {
                                                            m40 = v90;
                                                            break;
                                                        }
                                                    }
                                                }
                                                At<u64>((void*)v89, 0x60) = m40;
                                            }
                                            u64 v98 = At<u64>(frame, 0x88);
                                            u64 v99 = At<u64>((void*)v98, 0x60);
                                            if (!(v99 == 0)) {
                                                u64 v100 = At<u64>(frame, 0x78);
                                                u64 m45;
                                                u64 l13 = v99;
                                                for (;;) {
                                                    u64 v101 = At<u64>((void*)l13, 0x8);
                                                    if (v101 == v100) {
                                                        u64 v102 = At<u64>(frame, 0x80);
                                                        u64 v103 = At<u64>((void*)l13, 0x10);
                                                        if (v103 != v102) {
                                                            u64 v104 = At<u64>((void*)l13, 0x20);
                                                            if (v104 != 0) {
                                                                l13 = v104;
                                                                continue;
                                                            } else {
                                                                m45 = v99;
                                                                break;
                                                            }
                                                        } else {
                                                            u64 v105 = At<u64>((void*)v99, 0x20);
                                                            if (l13 != v99) {
                                                                At<u64>((void*)l13, 0x20) = v105;
                                                                m45 = v99;
                                                                break;
                                                            } else {
                                                                m45 = v105;
                                                                break;
                                                            }
                                                        }
                                                    } else {
                                                        u64 v106 = At<u64>((void*)l13, 0x20);
                                                        if (v106 != 0) {
                                                            l13 = v106;
                                                            continue;
                                                        } else {
                                                            m45 = v99;
                                                            break;
                                                        }
                                                    }
                                                }
                                                At<u64>((void*)v98, 0x60) = m45;
                                            }
                                            Fn_71003CE2F4((frame + 0xA0));
                                            m47 = 0x1;
                                            break;
                                        }
                                    }
                                }
                            }
                        }
                        m49 = m47;
                    } else {
                        m49 = 0x1;
                    }
                    m51 = m49;
                }
                m53 = m51;
            }
            m55 = m53;
        } else {
            m55 = 0x1;
        }
        m57 = m55;
    }
    return m57;
}
