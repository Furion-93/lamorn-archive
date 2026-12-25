// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

struct Floats3f {
    f32 f0, f1, f2;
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

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
u64 Fn_71001872E0(u64, void*) __asm__("Fn_71001872E0");
Floats3f Fn_71001B3760(void*, void*, f32) __asm__("Fn_71001B3760");
Result Fn_71001B3960(void*, void*) __asm__("Fn_71001B3960");
u64 Fn_71001CFE90() __asm__("Fn_71001CFE90");
void Fn_71002258D0(void*, u64, void*, u32, f32, f32, f32) __asm__("Fn_71002258D0");
Floats3f Fn_71005417D8(u64, void*, void*, void*) __asm__("Fn_71005417D8");
u64 Fn_FindEntity5D2A20(u64, void*) __asm__("_Z16FindEntity5D2A20RK8ParamSetP11EntityWorld");
u64 Fn_KeyFlagTable_IsFlagged(void*, void*) __asm__("_ZNK12KeyFlagTable9IsFlaggedERKj");
u64 Fn_LinkChecker_IsLinkReady(u64, void*) __asm__("_ZN11LinkChecker11IsLinkReadyEP11EntityWorld");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct Obj541310 {
    u8 mData[1];
};

void Init541310(Obj541310* self, u8* a1, u64 a2, u8* a3, f32 f0, f32 f1, f32 f2);

// 0x7100541310
void Init541310(Obj541310* self, u8* a1, u64 a2, u8* a3, f32 f0, f32 f1, f32 f2) {
    alignas(16) u8 loc10[0x30];
    alignas(16) u8 loc0[0x10];
    u64 v0 = At<u64>(a1, 0xF0);
    u64 v1 = (u64)(s32)At<u32>(a1, 0xE8);
    At<u32>(loc0, 0x8) = 0x0;
    At<u64>(loc0, 0x0) = 0x0;
    u64 m9;
    if ((u32)v1 == 0) {
        u64 t0 = (u64)(v0 + (v1 << 2));
        u64 m0;
        if (v0 == t0) {
            m0 = (u64)(u64)G_71013CE3C0;  // cold
        } else {
            u64 v2 = At<u64>(a1, 0xB0);
            u64 t1 = (u64)(v0 - v0);
            u64 t2 = (u64)(v2 + t1);
            m0 = t2;
        }
        m9 = m0;
    } else {
        u64 t3 = (u64)(v1 << 2);
        u64 m3;
        u64 l0 = v0;
        u64 l1 = t3;
        for (;;) {
            u32 v3 = At<u32>((void*)l0, 0x0);
            if (v3 == 0x5148C30Eu) {
                u64 t4 = (u64)&((f32*)(v0))[v1];
                if (l0 == t4) {
                    m3 = (u64)(u64)G_71013CE3C0;  // cold
                    break;
                } else {
                    u64 v4 = At<u64>(a1, 0xB0);  // cold
                    u64 t5 = (u64)(l0 - v0);  // cold
                    u64 t6 = (u64)(v4 + t5);  // cold
                    m3 = t6;  // cold
                    break;  // cold
                }
            } else {
                u64 t7 = (u64)(l1 - 0x4ull);
                if (l1 != 0x4ull) {
                    u64 nl0 = (u64)((u64)l0 + 0x4);
                    u64 nl1 = t7;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    m3 = (u64)(u64)G_71013CE3C0;
                    break;
                }
            }
        }
        m9 = m3;
    }
    u32 v5 = At<u32>((void*)m9, 0x0);
    void* m167;
    u64 m165;
    u64 m157;
    EntityBase* ent0 = FindTypedEntityTwiceOnce((EntityWorld*)self, v5, 0x5148C30Eu);
    if (!ent0) {
        m157 = (u64)(u64)self;
    } else {
        u32 m149;
        u32 m141;
        u32 m133;
        u32 m125;
        u64 v6 = (u64)ent0;
        u32 r1 = 0x5148C30Eu;
        u64 v13 = At<u64>((void*)v6, 0x20);
        u64 v14 = At<u64>((void*)v13, 0xF0);
        u64 v15 = (u64)(s32)At<u32>((void*)v13, 0xE8);
        u64 m24;
        if ((u32)v15 == 0) {
            u64 t12 = (u64)(v14 + (v15 << 2));
            u64 m13;
            if (v14 == t12) {
                m13 = (u64)(u64)G_71013CE3C0;  // cold
            } else {
                u64 v16 = At<u64>((void*)v13, 0xB0);
                u64 t13 = (u64)(v14 - v14);
                u64 t14 = (u64)(v16 + t13);
                m13 = t14;
            }
            m24 = m13;
        } else {
            u64 t15 = (u64)(v15 << 2);
            u64 m17;
            u64 l2 = v14;
            u64 l3 = t15;
            for (;;) {
                u32 v17 = At<u32>((void*)l2, 0x0);
                if (v17 == 0xCDF88CA0u) {
                    u64 t16 = (u64)&((f32*)(v14))[v15];
                    if (l2 == t16) {
                        m17 = (u64)(u64)G_71013CE3C0;  // cold
                        break;
                    } else {
                        u64 v18 = At<u64>((void*)v13, 0xB0);
                        u64 t17 = (u64)(l2 - v14);
                        u64 t18 = (u64)(v18 + t17);
                        m17 = t18;
                        break;
                    }
                } else {
                    u64 t19 = (u64)(l3 - 0x4ull);
                    if (l3 != 0x4ull) {
                        u64 nl2 = (u64)((u64)l2 + 0x4);
                        u64 nl3 = t19;
                        l2 = nl2;
                        l3 = nl3;
                        continue;
                    } else {
                        m17 = (u64)(u64)G_71013CE3C0;
                        break;
                    }
                }
            }
            m24 = m17;
        }
        u32 v19 = At<u32>((void*)m24, 0x0);
        u32 m116;
        if ((u32)(v19 + 0x1u) == 0) {
            m116 = r1;
        } else {
            u64 t20 = (u64)((u64)v19 & 0x1FFFFull);
            u64 t21 = (u64)(t20 << 4);
            u64 t22 = (u64)((u8*)self + 0x570160) + t21;
            u64 v20 = At<u64>((void*)t22, 0x0);
            u32 m108;
            if (v20 == 0) {
                m108 = r1;
            } else {
                u32 v21 = At<u32>((void*)v20, 0x18);
                u32 m100;
                if (v21 != v19) {
                    m100 = r1;
                } else {
                    u32 v22 = (u32)At<u8>((void*)v20, 0x1C);
                    u32 t23 = (u32)(v22 & 0x6u);
                    u32 m92;
                    if (t23 != 0x2u) {
                        m92 = r1;
                    } else {
                        u64 v23 = At<u64>((void*)v20, 0x0);
                        u64 v24 = At<u64>((void*)v23, 0x10);
                        u32 r2 = ((u64 (*)(u64))v24)(v20);
                        u32 m84;
                        if ((u32)r2 != 0xCDF88CA0u) {
                            m84 = r2;
                        } else {
                            u64 v25 = At<u64>((void*)v20, 0x0);
                            u64 v26 = At<u64>((void*)v25, 0x10);
                            u32 r3 = ((u64 (*)(u64))v26)(v20);
                            u32 m76;
                            if ((u32)r3 != 0xCDF88CA0u) {
                                m76 = r3;
                            } else {
                                u64 v27 = At<u64>((void*)v6, 0x30);
                                u64 v28 = At<u64>((void*)v27, 0x138);
                                u64 v29 = At<u64>((void*)v27, 0x140);
                                u32 v30 = At<u32>((void*)v27, 0x148);
                                At<u32>(loc10, 0x10) = v30;
                                u64 v31 = At<u64>((void*)v6, 0x20);
                                At<u64>(loc10, 0x0) = v28;
                                At<u64>(loc10, 0x8) = v29;
                                u64 v32 = At<u64>((void*)v31, 0xF0);
                                u64 v33 = (u64)(s32)At<u32>((void*)v31, 0xE8);
                                u64 m39;
                                if ((u32)v33 == 0) {
                                    u64 t24 = (u64)(v32 + (v33 << 2));
                                    u64 m28;
                                    if (v32 == t24) {
                                        m28 = (u64)(u64)G_71013CE3C0;  // cold
                                    } else {
                                        u64 v34 = At<u64>((void*)v31, 0xB0);
                                        u64 t25 = (u64)(v32 - v32);
                                        u64 t26 = (u64)(v34 + t25);
                                        m28 = t26;
                                    }
                                    m39 = m28;
                                } else {
                                    u64 t27 = (u64)(v33 << 2);
                                    u64 m32;
                                    u64 l4 = v32;
                                    u64 l5 = t27;
                                    for (;;) {
                                        u32 v35 = At<u32>((void*)l4, 0x0);
                                        if (v35 == 0x97E16E10u) {
                                            u64 t28 = (u64)&((f32*)(v32))[v33];
                                            if (l4 == t28) {
                                                m32 = (u64)(u64)G_71013CE3C0;  // cold
                                                break;
                                            } else {
                                                u64 v36 = At<u64>((void*)v31, 0xB0);
                                                u64 t29 = (u64)(l4 - v32);
                                                u64 t30 = (u64)(v36 + t29);
                                                m32 = t30;
                                                break;
                                            }
                                        } else {
                                            u64 t31 = (u64)(l5 - 0x4ull);
                                            if (l5 != 0x4ull) {
                                                u64 nl4 = (u64)((u64)l4 + 0x4);
                                                u64 nl5 = t31;
                                                l4 = nl4;
                                                l5 = nl5;
                                                continue;
                                            } else {
                                                m32 = (u64)(u64)G_71013CE3C0;
                                                break;
                                            }
                                        }
                                    }
                                    m39 = m32;
                                }
                                u32 v37 = At<u32>((void*)m39, 0x0);
                                if (!((u32)(v37 + 0x1u) == 0)) {
                                    u64 t32 = (u64)((u64)v37 & 0x1FFFFull);
                                    u64 t33 = (u64)(t32 << 4);
                                    u64 t34 = (u64)((u8*)self + 0x570160) + t33;
                                    u64 v38 = At<u64>((void*)t34, 0x0);
                                    if (!(v38 == 0)) {
                                        u32 v39 = At<u32>((void*)v38, 0x18);
                                        if (!(v39 != v37)) {
                                            u32 v40 = (u32)At<u8>((void*)v38, 0x1C);
                                            u32 t35 = (u32)(v40 & 0x6u);
                                            if (!(t35 != 0x2u)) {
                                                u64 v41 = At<u64>((void*)v38, 0x0);
                                                u64 v42 = At<u64>((void*)v41, 0x10);
                                                u32 r4 = ((u64 (*)(u64))v42)(v38);
                                                if (!((u32)r4 != 0x97E16E10u)) {
                                                    u64 v43 = At<u64>((void*)v38, 0x0);
                                                    u64 v44 = At<u64>((void*)v43, 0x10);
                                                    u32 r5 = ((u64 (*)(u64))v44)(v38);
                                                    if (!((u32)r5 != 0x97E16E10u)) {
                                                        u32 v45 = (u32)At<u8>((void*)v38, 0x14C);
                                                        if (v45 != 0) {
                                                            u64 v46 = At<u64>((void*)v38, 0x20);  // cold
                                                            u64 r6 = Fn_FindEntity5D2A20(v46, self);  // cold
                                                            if (!(r6 == 0)) {  // cold
                                                                u32 r7 = Fn_71001872E0(v38, self);  // cold
                                                                if (!((((u32)r7 >> 0) & 1) != 0)) {  // cold
                                                                    u64 v47 = At<u64>((void*)v38, 0x30);  // cold
                                                                    u32 r8 = Fn_KeyFlagTable_IsFlagged((u8*)r6 + 0xA8, (u8*)v47 + 0x5C);  // cold
                                                                    if (!((((u32)r8 >> 0) & 1) != 0)) {  // cold
                                                                        u64 r9 = Fn_71001CFE90();  // cold
                                                                        u32 v48 = At<u32>((void*)r9, 0x10);  // cold
                                                                        u64 v49 = At<u64>((void*)r9, 0x0);  // cold
                                                                        u64 v50 = At<u64>((void*)r9, 0x8);  // cold
                                                                        At<u64>(loc10, 0x0) = v49;  // cold
                                                                        At<u64>(loc10, 0x8) = v50;  // cold
                                                                        At<u32>(loc10, 0x10) = v48;  // cold
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                                u64 v51 = At<u64>((void*)v6, 0x30);
                                Floats3f r10 = Fn_71005417D8(v20, self, (loc10 + 0x0), (u8*)v51 + 0x14C);
                                At<f32>(loc0, 0x0) = r10.f0;
                                At<f32>(loc0, 0x4) = r10.f1;
                                At<f32>(loc0, 0x8) = r10.f2;
                                m76 = 0x0;
                            }
                            m84 = m76;
                        }
                        m92 = m84;
                    }
                    m100 = m92;
                }
                m108 = m100;
            }
            m116 = m108;
        }
        m125 = m116;
        m133 = m125;
        m141 = m133;
        m149 = m141;
        m157 = m149;
    }
    m167 = self;
    m165 = m157;
    u64 v52 = At<u64>(a1, 0xF0);
    u64 v53 = (u64)(s32)At<u32>(a1, 0xE8);
    u64 m178;
    if ((u32)v53 == 0) {
        u64 t36 = (u64)(v52 + (v53 << 2));
        u64 m169;
        if (v52 == t36) {
            m169 = (u64)(u64)G_71013CE3C0;  // cold
        } else {
            u64 v54 = At<u64>(a1, 0xB0);
            u64 t37 = (u64)(v52 - v52);
            u64 t38 = (u64)(v54 + t37);
            m169 = t38;
        }
        m178 = m169;
    } else {
        u64 t39 = (u64)(v53 << 2);
        u64 m172;
        u64 l6 = v52;
        u64 l7 = t39;
        for (;;) {
            u32 v55 = At<u32>((void*)l6, 0x0);
            if (v55 == 0x97EE0FEAu) {
                u64 t40 = (u64)(v52 + (v53 << 2));
                if (l6 == t40) {
                    m172 = (u64)(u64)G_71013CE3C0;  // cold
                    break;
                } else {
                    u64 v56 = At<u64>(a1, 0xB0);
                    u64 t41 = (u64)(l6 - v52);
                    u64 t42 = (u64)(v56 + t41);
                    m172 = t42;
                    break;
                }
            } else {
                u64 t43 = (u64)(l7 - 0x4ull);
                if (l7 != 0x4ull) {
                    u64 nl6 = (u64)((u64)l6 + 0x4);
                    u64 nl7 = t43;
                    l6 = nl6;
                    l7 = nl7;
                    continue;
                } else {
                    m172 = (u64)(u64)G_71013CE3C0;
                    break;
                }
            }
        }
        m178 = m172;
    }
    u32 v57 = At<u32>((void*)m178, 0x0);
    u32 m199;
    u64 m197;
    if ((u32)(v57 + 0x1u) == 0) {
        m199 = 0x1;  // cold
        m197 = m165;  // cold
    } else {
        u64 t44 = (u64)((u64)v57 & 0x1FFFFull);
        u64 t45 = (u64)((u64)(u64)m167 + (t44 << 4));
        u64 t46 = (u64)((u8*)t45) + 0x570160ull;
        u64 v58 = At<u64>((void*)t46, 0x0);
        u32 m196;
        u64 m194;
        if (v58 == 0) {
            m196 = 0x1;  // cold
            m194 = m165;  // cold
        } else {
            u32 v59 = At<u32>((void*)v58, 0x18);
            u32 m193;
            u64 m191;
            if (v59 != v57) {
                m193 = 0x1;  // cold
                m191 = m165;  // cold
            } else {
                u32 v60 = (u32)At<u8>((void*)v58, 0x1C);
                u32 t47 = (u32)(v60 & 0x6u);
                u32 m190;
                u64 m188;
                if (t47 != 0x2u) {
                    m190 = 0x1;  // cold
                    m188 = m165;  // cold
                } else {
                    u64 v61 = At<u64>((void*)v58, 0x0);
                    u64 v62 = At<u64>((void*)v61, 0x10);
                    u32 r11 = ((u64 (*)(u64))v62)(v58);
                    u32 m187;
                    u32 m185;
                    if ((u32)r11 != 0x97EE0FEAu) {
                        m187 = 0x1;  // cold
                        m185 = r11;  // cold
                    } else {
                        u64 v63 = At<u64>((void*)v58, 0x0);
                        u64 v64 = At<u64>((void*)v63, 0x10);
                        u32 r12 = ((u64 (*)(u64))v64)(v58);
                        u32 m184;
                        u32 m182;
                        if ((u32)r12 != 0x97EE0FEAu) {
                            m184 = 0x1;  // cold
                            m182 = r12;  // cold
                        } else {
                            u32 r13 = Fn_LinkChecker_IsLinkReady(v58, m167);
                            m184 = 0x0;
                            m182 = r13;
                        }
                        m187 = m184;
                        m185 = m182;
                    }
                    m190 = m187;
                    m188 = m185;
                }
                m193 = m190;
                m191 = m188;
            }
            m196 = m193;
            m194 = m191;
        }
        m199 = m196;
        m197 = m194;
    }
    u32 t48 = (u32)(m199 | (u32)m197);
    u32 t49 = (u32)(t48 & 0x1u);
    Fn_71002258D0((loc0 + 0x0), a2, a3, (u64)t49, f2, f0, f1);
    Floats3f r15 = Fn_71001B3760(m167, a1, f2);
    At<f32>(loc0, 0x0) = r15.f0;
    At<f32>(loc0, 0x4) = r15.f1;
    At<f32>(loc0, 0x8) = r15.f2;
    new ((loc10 + 0x0)) Result(Fn_71001B3960(a1, (loc0 + 0x0)));
    Fn_memcpy((u8*)a3 + 0xC, (loc10 + 0x0), 0x30);
}
