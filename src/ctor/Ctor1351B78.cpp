// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013C19FC[] __asm__("g_71013C19FC");
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
extern u8 G_7101AB2000[] __asm__("g_7101AB2000");
extern u32 G_7101AB2788 __asm__("g_7101AB2788");
extern u32 G_7101AB442C __asm__("g_7101AB442C");
u64 Fn_710021AB40(u64, void*) __asm__("Fn_710021AB40");
u64 Fn_71007EC8C0(void*, u64, u64) __asm__("Fn_71007EC8C0");
u64 Fn_7100B01100(void*, u64, void*, void*) __asm__("Fn_7100B01100");
u64 Fn_7100D2538C(void*, u64, u64, void*, void*) __asm__("Fn_7100D2538C");
u64 Fn_710135225C(void*, u64, u64) __asm__("Fn_710135225C");
u64 Fn_71013522A4(void*, u64, u64) __asm__("Fn_71013522A4");
u64 Fn_71013522EC(void*, u64, u64) __asm__("Fn_71013522EC");
u64 Fn_7101352380(void*, u64, void*) __asm__("Fn_7101352380");
Pair2 Fn_FireConnection(void*, u64, u64, void*, u64) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo") NOCAPTURE;
u64 Fn_Obj7EC9B0_Lookup(void*, u64) __asm__("_ZN9Obj7EC9B06LookupEPv");

struct Obj1351B78 {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x8];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x4];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
};

u64 Init1351B78(Obj1351B78* self, u64 a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7);

// 0x7101351B78
u64 Init1351B78(Obj1351B78* self, u64 a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7) {
    alignas(16) u8 frame[0x30];
    alignas(8) u8 loc8[0x8];
    alignas(4) u8 loc14[0x4];
    u32 v0 = At<u32>(a2, 0x40);
    if ((s32)v0 > (s32)0x41434D4Fu) {
        if ((s32)v0 > (s32)0x49435455u) {
            if ((s32)v0 > (s32)0x7118C5A9u) {
                if (v0 == 0x7118C5AAu) {
                    u64 v1 = At<u64>(a2, 0x48);
                    return Fn_71007EC8C0(self, a1, v1);
                } else {
                    if (v0 != 0x73E01516u) {
                        return (u64)(u64)self;
                    } else {
                        u32 v2 = (u32)self->mUnk1C;
                        u32 t0 = (u32)(v2 & 0xF8u);
                        if (t0 != 0xD8u) {
                            return (u64)(u64)self;
                        } else {
                            u64 v3 = At<u64>(a2, 0x48);
                            return Fn_7100B01100(self, a1, (u8*)a2 + 0x8, (u8*)v3 + 0x8);
                        }
                    }
                }
            } else {
                if (v0 == 0x49435456u) {
                    u64 v4 = self->mUnk00;
                    u64 v5 = At<u64>((void*)v4, 0x38);
                    return ((u64 (*)(void*, u64, void*, u64, u64, u64, u64, u64))v5)(self, a1, a2, v5, a4, a5, a6, a7);
                } else {
                    if (v0 != 0x4F32CF67u) {
                        return (u64)(u64)self;
                    } else {
                        u32 v6 = (u32)self->mUnk1C;
                        u32 t1 = (u32)(v6 & 0xF8u);
                        if (t1 != 0xD8u) {
                            return (u64)(u64)self;
                        } else {
                            u64 v7 = At<u64>(a2, 0x48);
                            return Fn_7100D2538C(self, a1, 0x0, (u8*)v7 + 0x8, (u8*)v7 + 0x18);
                        }
                    }
                }
            }
        } else {
            if ((s32)v0 > (s32)0x41AB9D6Cu) {
                if (v0 == 0x41AB9D6Du) {
                    u32 v8 = (u32)self->mUnk1C;
                    u32 t2 = (u32)(v8 & 0xF8u);
                    u64 m67;
                    if (t2 != 0xD8u) {
                        m67 = (u64)(u64)self;
                    } else {
                        u64 v9 = At<u64>(a2, 0x48);
                        At<u64>(frame, 0x18) = v9;
                        u64 r4 = Fn_Obj7EC9B0_Lookup(self, a1);
                        u64 m65;
                        if (r4 == 0) {
                            m65 = r4;
                        } else {
                            u64 v10 = At<u64>(frame, 0x18);
                            u64 v11 = At<u64>((void*)v10, 0x8);
                            u32 m7;
                            u64 m5;
                            if (v11 == 0) {
                                u64 v12 = At<u64>(frame, 0x18);
                                u64 v13 = At<u64>((void*)v12, 0x10);
                                u32 m3;
                                u64 m1;
                                if (v13 != 0) {
                                    u64 r5 = Fn_710021AB40(r4, (u8*)v10 + 0x8);
                                    u32 m0;
                                    if (r5 == 0) {
                                        m0 = 0x0;
                                    } else {
                                        u32 v14 = (u32)At<u8>((void*)r5, 0x0);
                                        m0 = v14;
                                    }
                                    m3 = m0;
                                    m1 = r5;
                                } else {
                                    m3 = 0x0;
                                    m1 = r4;
                                }
                                m7 = m3;
                                m5 = m1;
                            } else {
                                u64 r6 = Fn_710021AB40(r4, (u8*)v10 + 0x8);
                                u32 m4;
                                if (r6 == 0) {
                                    m4 = 0x0;
                                } else {
                                    u32 v15 = (u32)At<u8>((void*)r6, 0x0);
                                    m4 = v15;
                                }
                                m7 = m4;
                                m5 = r6;
                            }
                            u64 v16 = self->mUnk10;
                            u32 v17 = G_7101AB442C;
                            u32 v18 = At<u32>((void*)v16, 0x30);
                            u64 v19 = At<u64>((void*)v16, 0x38);
                            u64 t3 = (u64)(s32)v18;
                            u64 t4 = (u64)(v19 + (t3 << 6));
                            u32 m25;
                            u64 m23;
                            u64 m24;
                            u64 m21;
                            u32 m22;
                            if (v17 == 0) {
                                u32 m15;
                                u64 m13;
                                u64 m14;
                                u64 m12;
                                if (v18 == 0) {
                                    m15 = v18;
                                    m13 = v19;
                                    m14 = v19;
                                    m12 = m5;
                                } else {
                                    u64 t5 = (u64)(t3 << 6);
                                    u64 m11;
                                    u64 m8;
                                    u64 l0 = m5;
                                    u64 l1 = v19;
                                    u64 l2 = t5;
                                    for (;;) {
                                        u64 v20 = At<u64>((void*)l1, 0x20);
                                        if (v20 == 0) {
                                            u64 t6 = (u64)(l2 - 0x40ull);
                                            if (l2 != 0x40ull) {
                                                u64 nl0 = v20;
                                                u64 nl1 = (u64)((u64)l1 + 0x40);
                                                u64 nl2 = t6;
                                                l0 = nl0;
                                                l1 = nl1;
                                                l2 = nl2;
                                                continue;
                                            } else {
                                                m11 = t4;
                                                m8 = v20;
                                                break;
                                            }
                                        } else {
                                            u64 v21 = At<u64>((void*)v20, 0x0);
                                            u64 v22 = At<u64>((void*)v21, 0x10);
                                            u64 r7 = ((u64 (*)(u64))v22)(v20);
                                            if ((u32)r7 == 0x9C79C858u) {
                                                m11 = l1;
                                                m8 = r7;
                                                break;
                                            } else {
                                                u64 t7 = (u64)(l2 - 0x40ull);
                                                if (l2 != 0x40ull) {
                                                    u64 nl0 = r7;
                                                    u64 nl1 = (u64)((u64)l1 + 0x40);
                                                    u64 nl2 = t7;
                                                    l0 = nl0;
                                                    l1 = nl1;
                                                    l2 = nl2;
                                                    continue;
                                                } else {
                                                    m11 = t4;
                                                    m8 = r7;
                                                    break;
                                                }
                                            }
                                        }
                                    }
                                    u64 v23 = At<u64>((void*)v16, 0x38);
                                    u32 v24 = At<u32>((void*)v16, 0x30);
                                    m15 = v24;
                                    m13 = v23;
                                    m14 = m11;
                                    m12 = m8;
                                }
                                m25 = m15;
                                m23 = m13;
                                m24 = m14;
                                m21 = m12;
                                m22 = m7;
                            } else {
                                u64 m20;
                                if (v18 == 0) {
                                    m20 = v19;
                                } else {
                                    u64 t8 = (u64)(t3 << 6);
                                    u64 m17;
                                    u64 l3 = 0x0;
                                    for (;;) {
                                        u64 t9 = (u64)((u8*)v19) + l3;
                                        u32 v25 = At<u32>((void*)t9, 0x0);
                                        if (v17 == v25) {
                                            u64 t10 = (u64)(v19 + l3);
                                            m17 = t10;
                                            break;
                                        } else {
                                            if (t8 != (u64)((u64)l3 + 0x40)) {
                                                l3 = (u64)((u64)l3 + 0x40);
                                                continue;
                                            } else {
                                                m17 = t4;
                                                break;
                                            }
                                        }
                                    }
                                    m20 = m17;
                                }
                                m25 = v18;
                                m23 = v19;
                                m24 = m20;
                                m21 = m5;
                                m22 = m7;
                            }
                            u64 t11 = (u64)(s32)m25;
                            u64 t12 = (u64)(m23 + (t11 << 6));
                            u64 m60;
                            if ((u8*)m24 == (u8*)t12) {
                                m60 = m21;
                            } else {
                                u64 v26 = (u64)Got_7101822E08;
                                u64 m55;
                                u64 l4 = m21;
                                u64 l5 = (u64)m22;
                                u64 l6 = m24;
                                u64 l7 = (u64)((u64)a2 + 0x8);
                                for (;;) {
                                    u64 v27 = At<u64>((void*)l6, 0x20);
                                    u64 v28 = At<u64>((void*)v10, 0x8);
                                    u64 v29 = At<u64>((void*)v27, 0x8);
                                    u64 m42;
                                    u64 m41;
                                    if (v28 == v29) {
                                        u64 v30 = At<u64>(frame, 0x18);
                                        u64 v31 = At<u64>((void*)v27, 0x10);
                                        u64 v32 = At<u64>((void*)v30, 0x10);
                                        u64 m40;
                                        u64 m39;
                                        if (v32 != v31) {
                                            m40 = l5;
                                            m39 = l4;
                                        } else {
                                            u32 v33 = (u32)At<u8>((void*)v27, 0x18);
                                            u64 m38;
                                            u64 m37;
                                            if ((u32)l5 != v33) {
                                                m38 = l5;
                                                m37 = l4;
                                            } else {
                                                At<u32>(loc14, 0x0) = (u32)l5;
                                                At<u64>(frame, 0x20) = 0x0;
                                                At<u64>(frame, 0x28) = v26;
                                                for (;;) {
                                                    u32 t13 = __atomic_load_n((u32*)((u8*)v26 + 0x8), __ATOMIC_ACQUIRE);
                                                    u32 t14 = (u32)(t13 + 0x1u);
                                                    u32 t15 = t13;
                                                    u32 t16 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v26 + 0x8), &t15, t14, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                                    if (t16 != 0) {
                                                        continue;
                                                    } else {
                                                        break;
                                                    }
                                                }
                                                Pair2 p8 = Fn_FireConnection(self, a1, l6, (frame + 0x20), l7);
                                                u64 r8 = p8.x;
                                                u64 y8 = p8.y;
                                                u64 v34 = At<u64>(frame, 0x28);
                                                u32 m29;
                                                for (;;) {
                                                    u32 t17 = __atomic_load_n((u32*)((u8*)v34 + 0x8), __ATOMIC_ACQUIRE);
                                                    u32 t18 = (u32)(t17 - 0x1u);
                                                    u32 t19 = t17;
                                                    u32 t20 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v34 + 0x8), &t19, t18, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                                    if (t20 != 0) {
                                                        continue;
                                                    } else {
                                                        m29 = t18;
                                                        break;
                                                    }
                                                }
                                                u32 v35 = At<u32>(loc14, 0x0);
                                                u32 m36;
                                                u64 m34;
                                                if ((s32)m29 > (s32)0x0u) {
                                                    m36 = v35;
                                                    m34 = r8;
                                                } else {
                                                    u64 v36 = At<u64>(frame, 0x28);
                                                    u64 v37 = At<u64>((void*)v36, 0x0);
                                                    u64 v38 = At<u64>((void*)v37, 0x8);
                                                    u64 r9 = ((u64 (*)(u64, u64, u64, u64, u64))v38)(v36, y8, JUNK_X(2), JUNK_X(3), l7);
                                                    u32 v39 = At<u32>(loc14, 0x0);
                                                    m36 = v39;
                                                    m34 = r9;
                                                }
                                                m38 = (u64)m36;
                                                m37 = m34;
                                            }
                                            m40 = m38;
                                            m39 = m37;
                                        }
                                        m42 = m40;
                                        m41 = m39;
                                    } else {
                                        m42 = l5;
                                        m41 = l4;
                                    }
                                    u64 v40 = At<u64>((void*)v16, 0x38);
                                    u64 v41 = (u64)(s32)At<u32>((void*)v16, 0x30);
                                    u64 t21 = (u64)(v40 + (v41 << 6));
                                    u32 v42 = G_7101AB2788;
                                    u64 m53;
                                    u64 m51;
                                    u64 m52;
                                    u64 m54;
                                    if (v17 == v42) {
                                        At<u64>(loc8, 0x0) = l7;
                                        At<u32>(loc14, 0x0) = (u32)m42;
                                        u64 m46;
                                        u64 m45;
                                        if ((u64)((u64)l6 + 0x40) == t21) {
                                            m46 = (u64)((u64)l6 + 0x40);
                                            m45 = m41;
                                        } else {
                                            u64 m44;
                                            u64 m43;
                                            u64 l8 = m41;
                                            u64 l9 = (u64)((u64)l6 + 0x40);
                                            u64 l10 = l7;
                                            for (;;) {
                                                u64 v43 = At<u64>((void*)l9, 0x20);
                                                if (v43 == 0) {
                                                    if ((u64)((u64)l9 + 0x40) != t21) {
                                                        u64 nl8 = v43;
                                                        u64 nl9 = (u64)((u64)l9 + 0x40);
                                                        l8 = nl8;
                                                        l9 = nl9;
                                                        continue;
                                                    } else {
                                                        m44 = t21;
                                                        m43 = v43;
                                                        break;
                                                    }
                                                } else {
                                                    u64 v44 = At<u64>((void*)v43, 0x0);
                                                    u64 v45 = At<u64>((void*)v44, 0x10);
                                                    u64 r10 = ((u64 (*)(u64, u64, u64, u64, u64))v45)(v43, JUNK_X(1), JUNK_X(2), JUNK_X(3), l10);
                                                    if ((u32)r10 == 0x9C79C858u) {
                                                        m44 = l9;
                                                        m43 = r10;
                                                        break;
                                                    } else {
                                                        if ((u64)((u64)l9 + 0x40) != t21) {
                                                            u64 nl8 = r10;
                                                            u64 nl9 = (u64)((u64)l9 + 0x40);
                                                            l8 = nl8;
                                                            l9 = nl9;
                                                            continue;
                                                        } else {
                                                            m44 = t21;
                                                            m43 = r10;
                                                            break;
                                                        }
                                                    }
                                                }
                                            }
                                            m46 = m44;
                                            m45 = m43;
                                        }
                                        u32 v46 = At<u32>(loc14, 0x0);
                                        u64 v47 = At<u64>(loc8, 0x0);
                                        m53 = m46;
                                        m51 = m45;
                                        m52 = (u64)v46;
                                        m54 = v47;
                                    } else {
                                        u64 m49;
                                        if ((u64)((u64)l6 + 0x40) == t21) {
                                            m49 = (u64)((u64)l6 + 0x40);
                                        } else {
                                            u64 m47;
                                            u64 l11 = (u64)((u64)l6 + 0x40);
                                            for (;;) {
                                                u32 v48 = At<u32>((void*)l11, 0x0);
                                                if (v17 == v48) {
                                                    m47 = l11;
                                                    break;
                                                } else {
                                                    if ((u64)((u64)l11 + 0x40) != t21) {
                                                        l11 = (u64)((u64)l11 + 0x40);
                                                        continue;
                                                    } else {
                                                        m47 = t21;
                                                        break;
                                                    }
                                                }
                                            }
                                            m49 = m47;
                                        }
                                        m53 = m49;
                                        m51 = m41;
                                        m52 = m42;
                                        m54 = l7;
                                    }
                                    if (m53 != t12) {
                                        u64 nl4 = m51;
                                        u64 nl5 = m52;
                                        u64 nl6 = m53;
                                        u64 nl7 = m54;
                                        l4 = nl4;
                                        l5 = nl5;
                                        l6 = nl6;
                                        l7 = nl7;
                                        continue;
                                    } else {
                                        m55 = m51;
                                        break;
                                    }
                                }
                                m60 = m55;
                            }
                            m65 = m60;
                        }
                        m67 = m65;
                    }
                    return m67;
                } else {
                    if (v0 != 0x49434D50u) {
                        return (u64)(u64)self;
                    } else {
                        u32 v49 = (u32)self->mUnk1C;
                        u32 t22 = (u32)(v49 & 0xFFFFFFF7u);
                        u32 t23 = (u32)(v49 & 0xF8u);
                        self->mUnk1C = (u8)t22;
                        u64 v50 = self->mUnk20;
                        if (!(v50 != (u64)(u64)self)) {
                            u32 t24 = (u32)(v49 & 0xFFFFFFE7u);
                            self->mUnk1C = (u8)t24;
                        }
                        if (t23 != 0xD8u) {
                            return (u64)(u64)self;
                        } else {
                            u64 v51 = self->mUnk00;
                            u64 v52 = At<u64>((void*)v51, 0x38);
                            return ((u64 (*)(void*, u64, void*, u64, u64, u64, u64, u64))v52)(self, a1, a2, v52, a4, a5, a6, a7);
                        }
                    }
                }
            } else {
                if (v0 == 0x41434D50u) {
                    u32 v53 = (u32)self->mUnk1C;
                    u32 t25 = (u32)(v53 & 0xF8u);
                    u64 v54 = self->mUnk20;
                    u32 t26 = (u32)(v53 | 0x8u);
                    self->mUnk1C = (u8)t26;
                    u32 m70;
                    if (v54 != (u64)(u64)self) {
                        m70 = t26;
                    } else {
                        u32 t27 = (u32)(v53 | 0x18u);
                        self->mUnk1C = (u8)t27;
                        m70 = t27;
                    }
                    u32 t28 = (u32)(m70 & 0xF8u);
                    u32 t29 = (u32)((t25 == 0xD8u) ? 1 : 0);
                    u32 t30 = (u32)((t28 == 0xD8u) ? 1 : 0);
                    if (t29 == t30) {
                        return (u64)(u64)self;
                    } else {
                        u64 v55 = self->mUnk00;
                        u64 v56 = At<u64>((void*)v55, 0x38);
                        return ((u64 (*)(void*, u64, void*, u64, u64, u64, u64, u64))v56)(self, a1, a2, v56, a4, a5, a6, a7);
                    }
                } else {
                    if (v0 == 0x41435456u) {
                        u64 v57 = self->mUnk00;
                        u64 v58 = At<u64>((void*)v57, 0x38);
                        return ((u64 (*)(void*, u64, void*, u64, u64, u64, u64, u64))v58)(self, a1, a2, v58, a4, a5, a6, a7);
                    } else {
                        return (u64)(u64)self;
                    }
                }
            }
        }
    } else {
        if ((s32)v0 > (s32)0xFFA10BD3u) {
            if ((s32)v0 > (s32)0x25C325BBu) {
                if (v0 == 0x25C325BCu) {
                    u64 v59 = At<u64>(a2, 0x48);
                    return Fn_710135225C(self, a1, v59);
                } else {
                    if (v0 != 0x27C19956u) {
                        return (u64)(u64)self;
                    } else {
                        return Fn_7101352380(self, a1, a2);
                    }
                }
            } else {
                if (v0 == 0xFFA10BD4u) {
                    u32 v60 = (u32)self->mUnk1C;
                    u32 t31 = (u32)(v60 & 0xF8u);
                    if (t31 != 0xD8u) {
                        return (u64)(u64)self;
                    } else {
                        return Fn_7100B01100(self, a1, (u8*)a2 + 0x8, G_71013C19FC);
                    }
                } else {
                    u64 m81;
                    if (v0 != 0x1A6C7980u) {
                        m81 = (u64)(u64)self;
                    } else {
                        u32 v61 = (u32)self->mUnk1C;
                        u32 t32 = (u32)(v61 & 0xF8u);
                        u64 m75;
                        if (t32 != 0xD8u) {
                            m75 = (u64)(u64)self;
                        } else {
                            u64 r17 = Fn_Obj7EC9B0_Lookup(self, a1);
                            if (!(r17 == 0)) {
                                At<u8>((void*)r17, 0xC9) = 0x1;
                            }
                            m75 = r17;
                        }
                        m81 = m75;
                    }
                    return m81;
                }
            }
        } else {
            if ((s32)v0 > (s32)0xE65CC3DCu) {
                if (v0 == 0xE65CC3DDu) {
                    u64 v62 = At<u64>(a2, 0x48);
                    return Fn_71013522EC(self, a1, v62);
                } else {
                    if (v0 != 0xE9B77A49u) {
                        return (u64)(u64)self;
                    } else {
                        u32 v63 = (u32)self->mUnk1C;
                        u32 t33 = (u32)(v63 & 0xF8u);
                        if (t33 != 0xD8u) {
                            return (u64)(u64)self;
                        } else {
                            u64 v64 = At<u64>(a2, 0x48);
                            return Fn_7100D2538C(self, a1, 0x1, (u8*)v64 + 0x8, (u8*)v64 + 0x18);
                        }
                    }
                }
            } else {
                if (v0 == 0xD53EAD35u) {
                    u64 v65 = At<u64>(a2, 0x48);
                    return Fn_71013522A4(self, a1, v65);
                } else {
                    u64 m94;
                    if (v0 != 0xDA33F730u) {
                        m94 = (u64)(u64)self;
                    } else {
                        u32 v66 = (u32)self->mUnk1C;
                        u32 t34 = (u32)(v66 & 0xF8u);
                        u64 m88;
                        if (t34 != 0xD8u) {
                            m88 = (u64)(u64)self;
                        } else {
                            u64 r21 = Fn_Obj7EC9B0_Lookup(self, a1);
                            if (!(r21 == 0)) {
                                At<u8>((void*)r21, 0xC8) = 0x1;
                            }
                            m88 = r21;
                        }
                        m94 = m88;
                    }
                    return m94;
                }
            }
        }
    }
}
