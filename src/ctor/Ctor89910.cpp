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

extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");

struct Obj89910 {
    u32 mUnk00;  // 0x00
    u8 mUnk04;  // 0x04
};

u64 Fn_7100089910(Obj89910* self, u8* a1, f32 f0, f32 f1, f32 f2) __asm__("Fn_7100089910");

// 0x7100089910
u64 Fn_7100089910(Obj89910* self, u8* a1, f32 f0, f32 f1, f32 f2) {
    alignas(16) u8 frame[0x10];
    f32 t0 = __builtin_fabsf(f0);
    f32 v0 = G_71013BEEAC;
    void* m41;
    u64 m39;
    if (t0 < v0) {
        f32 t1 = __builtin_fabsf(f1 - f2);
        void* m13;
        u64 m11;
        if (!(t1 < v0)) {
            m13 = a1;
            m11 = (u64)(u64)self;
        } else {
            f32 t2 = __builtin_fabsf(f0 - f2);
            void* m6;
            u64 m4;
            if (!(t2 < v0)) {
                u64 v1 = At<u64>(a1, 0x0);
                u64 t3 = (u64)((u8*)v1) + (0x3ull << 3);
                u64 v2 = At<u64>((void*)t3, 0x0);
                u64 r0 = ((u64 (*)(void*, f32))v2)(a1, t2);
                m6 = a1;
                m4 = r0;
            } else {
                m6 = a1;
                m4 = (u64)(u64)self;
            }
            m13 = m6;
            m11 = m4;
        }
        m41 = m13;
        m39 = m11;
    } else {
        f32 t4 = __builtin_fabsf(f1);
        void* m34;
        u64 m32;
        if (t4 < v0) {
            u64 v3 = At<u64>(a1, 0x0);
            u64 t5 = (u64)((u8*)v3) + (0x2ull << 3);
            u64 v4 = At<u64>((void*)t5, 0x0);
            u64 r1 = ((u64 (*)(void*, f32))v4)(a1, t4);
            m34 = a1;
            m32 = r1;
        } else {
            f32 t6 = __builtin_fabsf(f1 - f2);
            void* m27;
            u64 m25;
            if (!(t6 < v0)) {
                m27 = a1;
                m25 = (u64)(u64)self;
            } else {
                f32 t7 = __builtin_fabsf(f0 - f2);
                void* m20;
                u64 m18;
                if (!(t7 < v0)) {
                    u64 v5 = At<u64>(a1, 0x0);
                    u64 t8 = (u64)((u8*)v5) + (0x3ull << 3);
                    u64 v6 = At<u64>((void*)t8, 0x0);
                    u64 r2 = ((u64 (*)(void*, f32))v6)(a1, t7);
                    m20 = a1;
                    m18 = r2;
                } else {
                    m20 = a1;
                    m18 = (u64)(u64)self;
                }
                m27 = m20;
                m25 = m18;
            }
            m34 = m27;
            m32 = m25;
        }
        m41 = m34;
        m39 = m32;
    }
    u32 v7 = (u32)self->mUnk04;
    u64 m232;
    if (v7 == 0) {
        m232 = m39;
    } else {
        u32 v8 = self->mUnk00;
        u64 m230;
        if ((u32)(v8 + 0x1u) != 0) {
            u64 v9 = At<u64>((void*)m41, 0x0);
            u64 v10 = At<u64>((void*)v9, 0x20);
            Pair2 p3 = ((Pair2 (*)(void*, f32))v10)(m41, JUNK_S(0));
            u64 r3 = p3.x;
            u64 y3 = p3.y;
            u32 v11 = At<u32>((void*)r3, 0x10);
            u64 v12 = At<u64>((void*)r3, 0x18);
            u64 t9 = (u64)(y3 >> 32);
            u64 t10 = (u64)(s32)v11;
            u64 t11 = (u64)(v12 + (t10 << 6));
            u32 m59;
            u64 m58;
            u64 m56;
            u64 m57;
            if ((u32)y3 == 0) {
                u32 m50;
                u64 m49;
                u64 m47;
                u64 m48;
                if (v11 == 0) {
                    m50 = v11;
                    m49 = v12;
                    m47 = r3;
                    m48 = v12;
                } else {
                    u64 t12 = (u64)(t10 << 6);
                    u64 m43;
                    u64 m44;
                    u64 l0 = v12;
                    u64 l1 = t12;
                    for (;;) {
                        u64 v13 = At<u64>((void*)l0, 0x20);
                        u64 m42;
                        if (v13 == 0) {
                            m42 = v13;
                        } else {
                            u64 v14 = At<u64>((void*)v13, 0x0);
                            u64 v15 = At<u64>((void*)v14, 0x10);
                            u64 r4 = ((u64 (*)(u64))v15)(v13);
                            m42 = r4;
                        }
                        if ((u32)m42 != (u32)t9) {
                            u64 t13 = (u64)(l1 - 0x40ull);
                            if (l1 != 0x40ull) {
                                u64 nl0 = (u64)((u64)l0 + 0x40);
                                u64 nl1 = t13;
                                l0 = nl0;
                                l1 = nl1;
                                continue;
                            } else {
                                m43 = m42;
                                m44 = t11;
                                break;
                            }
                        } else {
                            m43 = m42;
                            m44 = l0;
                            break;
                        }
                    }
                    u64 v16 = At<u64>((void*)r3, 0x18);
                    u32 v17 = At<u32>((void*)r3, 0x10);
                    m50 = v17;
                    m49 = v16;
                    m47 = m43;
                    m48 = m44;
                }
                m59 = m50;
                m58 = m49;
                m56 = m47;
                m57 = m48;
            } else {
                u64 m55;
                if (v11 == 0) {
                    m55 = v12;
                } else {
                    u64 t14 = (u64)(t10 << 6);
                    u64 m52;
                    u64 l2 = 0x0;
                    for (;;) {
                        u64 t15 = (u64)((u8*)v12) + l2;
                        u32 v18 = At<u32>((void*)t15, 0x0);
                        if (v18 == (u32)y3) {
                            u64 t16 = (u64)(v12 + l2);
                            m52 = t16;
                            break;
                        } else {
                            if (t14 != (u64)((u64)l2 + 0x40)) {
                                l2 = (u64)((u64)l2 + 0x40);
                                continue;
                            } else {
                                m52 = t11;
                                break;
                            }
                        }
                    }
                    m55 = m52;
                }
                m59 = v11;
                m58 = v12;
                m56 = r3;
                m57 = m55;
            }
            u64 t17 = (u64)(s32)m59;
            u64 t18 = (u64)(m58 + (t17 << 6));
            f32 t19 = (f0 < f1) ? f0 : f1;
            f32 t20 = (f0 < f1) ? f1 : f0;
            u64 l3 = m56;
            u64 l4 = m57;
            for (;;) {
            cont2:;
                if (l4 == t18) {
                    break;
                } else {
                    u64 v19 = At<u64>((void*)m41, 0x0);
                    At<u64>(frame, 0x8) = 0x0;
                    u64 v20 = At<u64>((void*)v19, 0x28);
                    u64 r5 = ((u64 (*)(void*, u64, void*, void*))v20)(m41, l4, (frame + 0xC), (frame + 0x8));
                    u64 m226;
                    if ((((u32)r5 >> 0) & 1) == 0) {
                        m226 = r5;
                    } else {
                        f32 v21 = At<f32>(frame, 0xC);
                        f32 t21 = __builtin_fabsf(f0 - v21);
                        u64 m220;
                        if (t21 < v0) {
                            m220 = r5;
                        } else {
                            u64 m214;
                            if (v21 >= t19) {
                                u64 m130;
                                if (v21 <= t20) {
                                    u32 v22 = At<u32>(frame, 0x8);
                                    u64 m88;
                                    if (v22 != 0) {
                                        u64 m82;
                                        if (v22 != 0x1u) {
                                            u64 m70;
                                            if (v22 != 0x2u) {
                                                m70 = r5;
                                            } else {
                                                u32 v23 = self->mUnk00;
                                                u64 m64;
                                                if (v23 == 0x1u) {
                                                    u64 v24 = At<u64>((void*)m41, 0x0);
                                                    u64 v25 = At<u64>((void*)v24, 0x30);
                                                    u64 r6 = ((u64 (*)(void*, u64, f32, f32))v25)(m41, l4, v21, t21);
                                                    m64 = r6;
                                                } else {
                                                    m64 = r5;
                                                }
                                                m70 = m64;
                                            }
                                            m82 = m70;
                                        } else {
                                            u32 v26 = self->mUnk00;
                                            u64 m76;
                                            if (v26 == 0) {
                                                u64 v27 = At<u64>((void*)m41, 0x0);
                                                u64 v28 = At<u64>((void*)v27, 0x30);
                                                u64 r7 = ((u64 (*)(void*, u64, f32, f32))v28)(m41, l4, v21, t21);
                                                m76 = r7;
                                            } else {
                                                m76 = r5;
                                            }
                                            m82 = m76;
                                        }
                                        m88 = m82;
                                    } else {
                                        u64 v29 = At<u64>((void*)m41, 0x0);
                                        u64 v30 = At<u64>((void*)v29, 0x30);
                                        u64 r8 = ((u64 (*)(void*, u64, f32, f32))v30)(m41, l4, v21, t21);
                                        m88 = r8;
                                    }
                                    m130 = m88;
                                } else {
                                    f32 t22 = __builtin_fabsf(t20 - v21);
                                    u64 m124;
                                    if (t22 < v0) {
                                        u32 v31 = At<u32>(frame, 0x8);
                                        u64 m118;
                                        if (v31 != 0) {
                                            u64 m112;
                                            if (v31 != 0x1u) {
                                                u64 m100;
                                                if (v31 != 0x2u) {
                                                    m100 = r5;
                                                } else {
                                                    u32 v32 = self->mUnk00;
                                                    u64 m94;
                                                    if (v32 == 0x1u) {
                                                        u64 v33 = At<u64>((void*)m41, 0x0);
                                                        u64 v34 = At<u64>((void*)v33, 0x30);
                                                        u64 r9 = ((u64 (*)(void*, u64, f32, f32))v34)(m41, l4, t22, t21);
                                                        m94 = r9;
                                                    } else {
                                                        m94 = r5;
                                                    }
                                                    m100 = m94;
                                                }
                                                m112 = m100;
                                            } else {
                                                u32 v35 = self->mUnk00;
                                                u64 m106;
                                                if (v35 == 0) {
                                                    u64 v36 = At<u64>((void*)m41, 0x0);
                                                    u64 v37 = At<u64>((void*)v36, 0x30);
                                                    u64 r10 = ((u64 (*)(void*, u64, f32, f32))v37)(m41, l4, t22, t21);
                                                    m106 = r10;
                                                } else {
                                                    m106 = r5;
                                                }
                                                m112 = m106;
                                            }
                                            m118 = m112;
                                        } else {
                                            u64 v38 = At<u64>((void*)m41, 0x0);
                                            u64 v39 = At<u64>((void*)v38, 0x30);
                                            u64 r11 = ((u64 (*)(void*, u64, f32, f32))v39)(m41, l4, t22, t21);
                                            m118 = r11;
                                        }
                                        m124 = m118;
                                    } else {
                                        m124 = r5;
                                    }
                                    m130 = m124;
                                }
                                m214 = m130;
                            } else {
                                f32 t23 = __builtin_fabsf(t19 - v21);
                                u64 m208;
                                if (!(t23 < v0)) {
                                    m208 = r5;
                                } else {
                                    u64 m202;
                                    if (v21 <= t20) {
                                        u32 v40 = At<u32>(frame, 0x8);
                                        u64 m160;
                                        if (v40 != 0) {
                                            u64 m154;
                                            if (v40 != 0x1u) {
                                                u64 m142;
                                                if (v40 != 0x2u) {
                                                    m142 = r5;
                                                } else {
                                                    u32 v41 = self->mUnk00;
                                                    u64 m136;
                                                    if (v41 == 0x1u) {
                                                        u64 v42 = At<u64>((void*)m41, 0x0);
                                                        u64 v43 = At<u64>((void*)v42, 0x30);
                                                        u64 r12 = ((u64 (*)(void*, u64, f32, f32))v43)(m41, l4, v21, t23);
                                                        m136 = r12;
                                                    } else {
                                                        m136 = r5;
                                                    }
                                                    m142 = m136;
                                                }
                                                m154 = m142;
                                            } else {
                                                u32 v44 = self->mUnk00;
                                                u64 m148;
                                                if (v44 == 0) {
                                                    u64 v45 = At<u64>((void*)m41, 0x0);
                                                    u64 v46 = At<u64>((void*)v45, 0x30);
                                                    u64 r13 = ((u64 (*)(void*, u64, f32, f32))v46)(m41, l4, v21, t23);
                                                    m148 = r13;
                                                } else {
                                                    m148 = r5;
                                                }
                                                m154 = m148;
                                            }
                                            m160 = m154;
                                        } else {
                                            u64 v47 = At<u64>((void*)m41, 0x0);
                                            u64 v48 = At<u64>((void*)v47, 0x30);
                                            u64 r14 = ((u64 (*)(void*, u64, f32, f32))v48)(m41, l4, v21, t23);
                                            m160 = r14;
                                        }
                                        m202 = m160;
                                    } else {
                                        f32 t24 = __builtin_fabsf(t20 - v21);
                                        u64 m196;
                                        if (t24 < v0) {
                                            u32 v49 = At<u32>(frame, 0x8);
                                            u64 m190;
                                            if (v49 != 0) {
                                                u64 m184;
                                                if (v49 != 0x1u) {
                                                    u64 m172;
                                                    if (v49 != 0x2u) {
                                                        m172 = r5;
                                                    } else {
                                                        u32 v50 = self->mUnk00;
                                                        u64 m166;
                                                        if (v50 == 0x1u) {
                                                            u64 v51 = At<u64>((void*)m41, 0x0);
                                                            u64 v52 = At<u64>((void*)v51, 0x30);
                                                            u64 r15 = ((u64 (*)(void*, u64, f32, f32))v52)(m41, l4, t24, t23);
                                                            m166 = r15;
                                                        } else {
                                                            m166 = r5;
                                                        }
                                                        m172 = m166;
                                                    }
                                                    m184 = m172;
                                                } else {
                                                    u32 v53 = self->mUnk00;
                                                    u64 m178;
                                                    if (v53 == 0) {
                                                        u64 v54 = At<u64>((void*)m41, 0x0);
                                                        u64 v55 = At<u64>((void*)v54, 0x30);
                                                        u64 r16 = ((u64 (*)(void*, u64, f32, f32))v55)(m41, l4, t24, t23);
                                                        m178 = r16;
                                                    } else {
                                                        m178 = r5;
                                                    }
                                                    m184 = m178;
                                                }
                                                m190 = m184;
                                            } else {
                                                u64 v56 = At<u64>((void*)m41, 0x0);
                                                u64 v57 = At<u64>((void*)v56, 0x30);
                                                u64 r17 = ((u64 (*)(void*, u64, f32, f32))v57)(m41, l4, t24, t23);
                                                m190 = r17;
                                            }
                                            m196 = m190;
                                        } else {
                                            m196 = r5;
                                        }
                                        m202 = m196;
                                    }
                                    m208 = m202;
                                }
                                m214 = m208;
                            }
                            m220 = m214;
                        }
                        m226 = m220;
                    }
                    u64 v58 = At<u64>((void*)r3, 0x18);
                    u64 v59 = (u64)(s32)At<u32>((void*)r3, 0x10);
                    u64 t25 = (u64)(v58 + (v59 << 6));
                    if ((u32)y3 == 0) {
                        if ((u64)((u64)l4 + 0x40) == t25) {
                            u64 nl3 = m226;
                            u64 nl4 = (u64)((u64)l4 + 0x40);
                            l3 = nl3;
                            l4 = nl4;
                            continue;
                        } else {
                            u64 l5 = m226;
                            u64 l6 = (u64)((u64)l4 + 0x40);
                            for (;;) {
                                u64 v60 = At<u64>((void*)l6, 0x20);
                                u64 m228;
                                if (v60 == 0) {
                                    m228 = v60;
                                } else {
                                    u64 v61 = At<u64>((void*)v60, 0x0);
                                    u64 v62 = At<u64>((void*)v61, 0x10);
                                    u64 r18 = ((u64 (*)(u64, f32, f32))v62)(v60, JUNK_S(0), JUNK_S(1));
                                    m228 = r18;
                                }
                                if ((u32)m228 == (u32)t9) {
                                    u64 nl3 = m228;
                                    u64 nl4 = l6;
                                    l3 = nl3;
                                    l4 = nl4;
                                    goto cont2;
                                } else {
                                    if ((u64)((u64)l6 + 0x40) != t25) {
                                        u64 nl5 = m228;
                                        u64 nl6 = (u64)((u64)l6 + 0x40);
                                        l5 = nl5;
                                        l6 = nl6;
                                        continue;
                                    } else {
                                        u64 nl3 = m228;
                                        u64 nl4 = t25;
                                        l3 = nl3;
                                        l4 = nl4;
                                        goto cont2;
                                    }
                                }
                            }
                        }
                    } else {
                        if ((u64)((u64)l4 + 0x40) == t25) {
                            u64 nl3 = m226;
                            u64 nl4 = (u64)((u64)l4 + 0x40);
                            l3 = nl3;
                            l4 = nl4;
                            continue;
                        } else {
                            u64 l7 = (u64)((u64)l4 + 0x40);
                            for (;;) {
                                u32 v63 = At<u32>((void*)l7, 0x0);
                                if (v63 == (u32)y3) {
                                    u64 nl3 = m226;
                                    u64 nl4 = l7;
                                    l3 = nl3;
                                    l4 = nl4;
                                    goto cont2;
                                } else {
                                    if ((u64)((u64)l7 + 0x40) != t25) {
                                        l7 = (u64)((u64)l7 + 0x40);
                                        continue;
                                    } else {
                                        u64 nl3 = m226;
                                        u64 nl4 = t25;
                                        l3 = nl3;
                                        l4 = nl4;
                                        goto cont2;
                                    }
                                }
                            }
                        }
                    }
                }
            }
            m230 = l3;
        } else {
            m230 = m39;
        }
        m232 = m230;
    }
    return m232;
}
