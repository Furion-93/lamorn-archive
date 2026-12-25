// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Elem10 {
    u8 mData[0x10];
};

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
Pair2 Fn_71005C71DC(u64, void*) __asm__("Fn_71005C71DC");

struct Obj5C6F50 {
    u8 mPad0[0xE8];
    u64 mUnkE8;  // 0xE8
    u8 mPadF0[0x2118];
    u32 mUnk2208;  // 0x2208
};

u32 Get5C6F50(Obj5C6F50* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x71005C6F50
u32 Get5C6F50(Obj5C6F50* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    u32 v0 = self->mUnk2208;
    u64 v1 = self->mUnkE8;
    u32 m266;
    if (((u32)(v0 + 0x1u) != 0) ? v1 == 0x0ull : 1) {
        u64 t0 = (u64)(self) + 0x2219ull;
        u32 v2 = (u32)At<u8>((void*)t0, 0x0);
        u32 t1 = (u32)((v2 == 0x0u) ? 1 : 0);
        m266 = t1;
    } else {
        u64 m1;
        u64 l0 = 0x0;
        u64 l1 = v1;
        for (;;) {
            u32 v3 = At<u32>((void*)l1, 0x1C);
            u64 t2 = (u64)((v3 < v0) ? l0 : l1);
            u64 t3 = (u64)((v3 < v0) ? (u64)(u64)((u8*)l1 + 0x8) : l1);
            u64 v4 = At<u64>((void*)t3, 0x0);
            if (v4 != 0) {
                u64 nl0 = t2;
                u64 nl1 = v4;
                l0 = nl0;
                l1 = nl1;
                continue;
            } else {
                m1 = t2;
                break;
            }
        }
        u32 m239;
        if (m1 == 0) {
            u64 t4 = (u64)(self) + 0x2219ull;
            u32 v5 = (u32)At<u8>((void*)t4, 0x0);
            u32 t5 = (u32)((v5 == 0x0u) ? 1 : 0);
            m239 = t5;
        } else {
            u32 v6 = At<u32>((void*)m1, 0x1C);
            u32 m212;
            if (v6 > v0) {
                u64 t6 = (u64)(self) + 0x2219ull;
                u32 v7 = (u32)At<u8>((void*)t6, 0x0);
                u32 t7 = (u32)((v7 == 0x0u) ? 1 : 0);
                m212 = t7;
            } else {
                u32 v8 = (u32)At<u8>((void*)m1, 0x48);
                u32 m185;
                if (v8 == 0) {
                    u64 t8 = (u64)(self) + 0x2219ull;
                    u32 v9 = (u32)At<u8>((void*)t8, 0x0);
                    u32 t9 = (u32)((v9 == 0x0u) ? 1 : 0);
                    m185 = t9;
                } else {
                    u64 t10 = (u64)(a1) + 0x6F0260ull;
                    u64 v10 = At<u64>((void*)t10, 0x0);
                    u64 t11 = (u64)((u64)v0 & 0x1FFFFull);
                    u64 t12 = (u64)((u64)(u64)a1 + (t11 << 4));
                    u64 t13 = (u64)((u8*)t12) + 0x570160ull;
                    u64 v11 = At<u64>((void*)t13, 0x0);
                    u64 m59;
                    u64 m60;
                    f32 m55;
                    f32 m56;
                    f32 m57;
                    f32 m58;
                    u64 m63;
                    u64 m65;
                    u64 m66;
                    u64 m67;
                    u64 m68;
                    u64 m69;
                    if (v11 == 0) {
                        m59 = 0x0;
                        m60 = 0x0;
                        m55 = f4;
                        m56 = f5;
                        m57 = f6;
                        m58 = f7;
                        m63 = a2;
                        m65 = a3;
                        m66 = a4;
                        m67 = a5;
                        m68 = a6;
                        m69 = a7;
                    } else {
                        u32 v12 = At<u32>((void*)v11, 0x18);
                        u64 m38;
                        u64 m39;
                        f32 m34;
                        f32 m35;
                        f32 m36;
                        f32 m37;
                        u64 m42;
                        u64 m44;
                        u64 m45;
                        u64 m46;
                        u64 m47;
                        u64 m48;
                        if (v12 != v0) {
                            m38 = 0x0;
                            m39 = 0x0;
                            m34 = f4;
                            m35 = f5;
                            m36 = f6;
                            m37 = f7;
                            m42 = a2;
                            m44 = a3;
                            m45 = a4;
                            m46 = a5;
                            m47 = a6;
                            m48 = a7;
                        } else {
                            u32 v13 = (u32)At<u8>((void*)v11, 0x1C);
                            u32 t14 = (u32)(v13 & 0x6u);
                            u64 m17;
                            u64 m18;
                            f32 m13;
                            f32 m14;
                            f32 m15;
                            f32 m16;
                            u64 m21;
                            u64 m23;
                            u64 m24;
                            u64 m25;
                            u64 m26;
                            u64 m27;
                            if (t14 != 0x2u) {
                                m17 = 0x0;
                                m18 = 0x0;
                                m13 = f4;
                                m14 = f5;
                                m15 = f6;
                                m16 = f7;
                                m21 = a2;
                                m23 = a3;
                                m24 = a4;
                                m25 = a5;
                                m26 = a6;
                                m27 = a7;
                            } else {
                                u64 v14 = At<u64>((void*)v11, 0x0);
                                u64 v15 = At<u64>((void*)v14, 0x10);
                                u64 r0 = ((u64 (*)(u64))v15)(v11);
                                u64 m7;
                                u64 m8;
                                if ((u32)r0 != 0x5B5FB670u) {
                                    m7 = 0x0;
                                    m8 = 0x0;
                                } else {
                                    Pair2 p1 = Fn_71005C71DC(v11, a1);
                                    u64 r1 = p1.x;
                                    u64 y1 = p1.y;
                                    m7 = r1;
                                    m8 = y1;
                                }
                                m17 = m7;
                                m18 = m8;
                                m13 = 0.0f;
                                m14 = 0.0f;
                                m15 = 0.0f;
                                m16 = 0.0f;
                                m21 = 0x0;
                                m23 = 0x0;
                                m24 = 0x0;
                                m25 = 0x0;
                                m26 = 0x0;
                                m27 = 0x0;
                            }
                            m38 = m17;
                            m39 = m18;
                            m34 = m13;
                            m35 = m14;
                            m36 = m15;
                            m37 = m16;
                            m42 = m21;
                            m44 = m23;
                            m45 = m24;
                            m46 = m25;
                            m47 = m26;
                            m48 = m27;
                        }
                        m59 = m38;
                        m60 = m39;
                        m55 = m34;
                        m56 = m35;
                        m57 = m36;
                        m58 = m37;
                        m63 = m42;
                        m65 = m44;
                        m66 = m45;
                        m67 = m46;
                        m68 = m47;
                        m69 = m48;
                    }
                    u64 v16 = At<u64>((void*)v10, 0x30);
                    u64 v17 = At<u64>((void*)v10, 0x38);
                    u64 v18 = (u64)Got_7101822E08;
                    void* m76;
                    u64 m72;
                    u32 m75;
                    u64 l2 = v16;
                    for (;;) {
                        if (l2 == v17) {
                            m76 = (u8*)v18 + 0x8;
                            m72 = v18;
                            m75 = 0x1;
                            break;
                        } else {
                            u64 v19 = At<u64>((void*)l2, 0x10);
                            u64 v20 = At<u64>((void*)v19, 0x10);
                            if (v20 == m59) {
                                u64 v21 = At<u64>((void*)v19, 0x18);
                                if (v21 != m60) {
                                    u64 v22 = At<u64>((void*)l2, 0x8);
                                    l2 = v22;
                                    continue;
                                } else {
                                    u64 v23 = At<u64>((void*)l2, 0x18);
                                    m76 = (u8*)v23 + 0x8;
                                    m72 = v23;
                                    m75 = 0x0;
                                    break;
                                }
                            } else {
                                u64 v24 = At<u64>((void*)l2, 0x8);
                                l2 = v24;
                                continue;
                            }
                        }
                    }
                    for (;;) {
                        u32 t15 = __atomic_load_n((u32*)((u8*)m76), __ATOMIC_ACQUIRE);
                        u32 t16 = (u32)(t15 + 0x1u);
                        u32 t17 = t15;
                        u32 t18 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)m76), &t17, t16, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t18 != 0) {
                            continue;
                        } else {
                            break;
                        }
                    }
                    u32 m80;
                    for (;;) {
                        u32 t19 = __atomic_load_n((u32*)((u8*)m72 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t20 = (u32)(t19 - 0x1u);
                        u32 t21 = t19;
                        u32 t22 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)m72 + 0x8), &t21, t20, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t22 != 0) {
                            continue;
                        } else {
                            m80 = t20;
                            break;
                        }
                    }
                    f32 m85;
                    f32 m86;
                    f32 m87;
                    f32 m88;
                    u64 m89;
                    u64 m90;
                    u64 m93;
                    u64 m94;
                    u64 m95;
                    u64 m96;
                    u64 m97;
                    u64 m98;
                    if ((s32)m80 <= (s32)0x0u) {
                        u64 v25 = At<u64>((void*)m72, 0x0);
                        u64 v26 = At<u64>((void*)v25, 0x8);
                        Pair2 p2 = ((Pair2 (*)(u64, u64))v26)(m72, m60);
                        u64 r2 = p2.x;
                        u64 y2 = p2.y;
                        m85 = 0.0f;
                        m86 = 0.0f;
                        m87 = 0.0f;
                        m88 = 0.0f;
                        m89 = r2;
                        m90 = y2;
                        m93 = 0x0;
                        m94 = 0x0;
                        m95 = 0x0;
                        m96 = 0x0;
                        m97 = 0x0;
                        m98 = 0x0;
                    } else {
                        m85 = m55;
                        m86 = m56;
                        m87 = m57;
                        m88 = m58;
                        m89 = m72;
                        m90 = m60;
                        m93 = m63;
                        m94 = m65;
                        m95 = m66;
                        m96 = m67;
                        m97 = m68;
                        m98 = m69;
                    }
                    u32 m161;
                    if (((m75 >> 0) & 1) != 0) {
                        m161 = 0x0;
                    } else {
                        u64 v27 = (u64)(s32)At<u32>((void*)m1, 0x24);
                        u32 m137;
                        if ((u32)v27 == 0) {
                            m137 = 0x1;
                        } else {
                            u64 t23 = (u64)((u64)(u64)((u8*)m1 + 0x28) + (v27 << 2));
                            u32 m122;
                            f32 l3 = m85;
                            f32 l4 = m86;
                            f32 l5 = m87;
                            f32 l6 = m88;
                            u64 l7 = m89;
                            u64 l8 = m90;
                            u64 l9 = m93;
                            u64 l10 = (u64)(u64)(u8*)m1 + 0x28;
                            u64 l11 = m94;
                            u64 l12 = m95;
                            u64 l13 = m96;
                            u64 l14 = m97;
                            u64 l15 = m98;
                            for (;;) {
                                u32 v28 = At<u32>((void*)l10, 0x0);
                                u64 t24 = (u64)((u64)v28 & 0x1FFFFull);
                                u64 t26 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t24];
                                u64 v29 = At<u64>((void*)t26, 0x0);
                                u64 v30 = At<u64>((void*)v29, 0x0);
                                u64 v31 = At<u64>((void*)v30, 0x10);
                                Pair2 p3 = ((Pair2 (*)(u64, u64))v31)(v29, l8);
                                u64 r3 = p3.x;
                                u64 y3 = p3.y;
                                u32 v32 = (u32)At<u8>((void*)v29, 0x15A);
                                if (v32 == 0) {
                                    if ((u64)(u64)((u8*)l10 + 0x4) != t23) {
                                        u64 nl7 = r3;
                                        u64 nl8 = y3;
                                        u64 nl10 = (u64)(u64)(u8*)l10 + 0x4;
                                        l7 = nl7;
                                        l8 = nl8;
                                        l10 = nl10;
                                        continue;
                                    } else {
                                        m122 = 0x1;
                                        break;
                                    }
                                } else {
                                    Pair2 p4 = Fn_71005C71DC(v29, a1);
                                    u64 r4 = p4.x;
                                    u64 y4 = p4.y;
                                    u64 v33 = At<u64>((void*)v10, 0x30);
                                    u64 v34 = At<u64>((void*)v10, 0x38);
                                    void* m104;
                                    u64 m101;
                                    u64 m103;
                                    u64 l16 = v33;
                                    for (;;) {
                                        if (l16 == v34) {
                                            m104 = (u8*)v18 + 0x8;
                                            m101 = v18;
                                            m103 = 0x0;
                                            break;
                                        } else {
                                            u64 v35 = At<u64>((void*)l16, 0x10);
                                            u64 v36 = At<u64>((void*)v35, 0x10);
                                            if (v36 == r4) {
                                                u64 v37 = At<u64>((void*)v35, 0x18);
                                                if (v37 != y4) {
                                                    u64 v38 = At<u64>((void*)l16, 0x8);
                                                    l16 = v38;
                                                    continue;
                                                } else {
                                                    u64 v39 = At<u64>((void*)l16, 0x18);
                                                    m104 = (u8*)v39 + 0x8;
                                                    m101 = v39;
                                                    m103 = v35;
                                                    break;
                                                }
                                            } else {
                                                u64 v40 = At<u64>((void*)l16, 0x8);
                                                l16 = v40;
                                                continue;
                                            }
                                        }
                                    }
                                    for (;;) {
                                        u32 t27 = __atomic_load_n((u32*)((u8*)m104), __ATOMIC_ACQUIRE);
                                        u32 t28 = (u32)(t27 + 0x1u);
                                        u32 t29 = t27;
                                        u32 t30 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)m104), &t29, t28, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                        if (t30 != 0) {
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                    u32 m108;
                                    for (;;) {
                                        u32 t31 = __atomic_load_n((u32*)((u8*)m101 + 0x8), __ATOMIC_ACQUIRE);
                                        u32 t32 = (u32)(t31 - 0x1u);
                                        u32 t33 = t31;
                                        u32 t34 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)m101 + 0x8), &t33, t32, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                        if (t34 != 0) {
                                            continue;
                                        } else {
                                            m108 = t32;
                                            break;
                                        }
                                    }
                                    u64 m113;
                                    u64 m114;
                                    if ((s32)m108 <= (s32)0x0u) {
                                        u64 v41 = At<u64>((void*)m101, 0x0);
                                        u64 v42 = At<u64>((void*)v41, 0x8);
                                        Pair2 p5 = ((Pair2 (*)(u64))v42)(m101);
                                        u64 r5 = p5.x;
                                        u64 y5 = p5.y;
                                        m113 = r5;
                                        m114 = y5;
                                    } else {
                                        m113 = m101;
                                        m114 = y4;
                                    }
                                    if (m103 == 0) {
                                        m122 = 0x0;
                                        break;
                                    } else {
                                        if ((u64)(u64)((u8*)l10 + 0x4) != t23) {
                                            u64 nl7 = m113;
                                            u64 nl8 = m114;
                                            u64 nl10 = (u64)(u64)(u8*)l10 + 0x4;
                                            l7 = nl7;
                                            l8 = nl8;
                                            l10 = nl10;
                                            continue;
                                        } else {
                                            m122 = 0x1;
                                            break;
                                        }
                                    }
                                }
                            }
                            m137 = m122;
                        }
                        m161 = m137;
                    }
                    m185 = m161;
                }
                m212 = m185;
            }
            m239 = m212;
        }
        m266 = m239;
    }
    return m266;
}
