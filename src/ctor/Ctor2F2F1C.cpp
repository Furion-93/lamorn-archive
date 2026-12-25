// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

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

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
u64 Fn_71001CFE90(u64) __asm__("Fn_71001CFE90");
u64 Fn_71002F3FF4(u64, void*, void*) __asm__("Fn_71002F3FF4");
u32 Fn_7100323E18(u64, void*) __asm__("Fn_7100323E18");
u32 Fn_71003D9D9C(u64, void*, void*) __asm__("Fn_71003D9D9C");
u64 Fn_710078DF10(void*, void*, u64) __asm__("Fn_710078DF10");
void Fn_710078E0D4(void*, void*, u64) __asm__("Fn_710078E0D4");
u64 Fn_Get2F3440(u64, void*) __asm__("_Z9Get2F3440P9Obj2F3440Ph");

struct Obj2F2F1C {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x48];
    u64 mUnk80;  // 0x80
    u32 mUnk88;  // 0x88
    u32 mUnk8C;  // 0x8C
    u8 mUnk90;  // 0x90
};

u32 Init2F2F1C(Obj2F2F1C* self, u8* a1);

// 0x71002F2F1C
u32 Init2F2F1C(Obj2F2F1C* self, u8* a1) {
    u64 v0 = self->mUnk30;
    u64 t0 = (u64)(a1) + 0x6F0270ull;
    u64 v1 = At<u64>((void*)t0, 0x0);
    u64 v2 = At<u64>((void*)v1, 0x20);
    u64 t1 = (u64)((u8*)v2) + 0x6F0178ull;
    u64 v3 = At<u64>((void*)t1, 0x0);
    u64 v4 = At<u64>((void*)v3, 0x2C8);
    u64 v5 = (u64)(s32)At<u32>((void*)v3, 0x2C0);
    u64 t2 = (u64)(v4 + (v5 << 4));
    u64 m4;
    u64 m5;
    u32 m6;
    u64 m7;
    if ((u32)v5 == 0) {
        m4 = v5;
        m5 = 0x0;
        m6 = 0x0;
        m7 = v4;
    } else {
        u64 t3 = (u64)(v5 << 4);
        u64 m0;
        u64 m1;
        u32 m2;
        u64 m3;
        u64 l0 = t3;
        u64 l1 = v4;
        for (;;) {
            u64 v6 = At<u64>((void*)l1, 0x0);
            if (v6 == 0) {
                u64 t4 = (u64)(l0 - 0x10ull);  // cold
                if (l0 != 0x10ull) {  // cold
                    u64 nl0 = t4;
                    u64 nl1 = (u64)(u64)(u8*)l1 + 0x10;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {  // cold
                    m0 = t4;
                    m1 = 0x0;
                    m2 = 0x0;
                    m3 = t2;
                    break;
                }
            } else {
                u64 v7 = At<u64>((void*)v6, 0x10);
                if (v7 != 0) {
                    m0 = (u64)(u64)(u8*)v6 + 0x10;
                    m1 = v7;
                    m2 = 0x1;
                    m3 = l1;
                    break;
                } else {
                    u64 t5 = (u64)(l0 - 0x10ull);
                    if (l0 != 0x10ull) {
                        u64 nl0 = t5;
                        u64 nl1 = (u64)(u64)(u8*)l1 + 0x10;
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    } else {
                        m0 = t5;
                        m1 = v7;
                        m2 = 0x0;
                        m3 = t2;
                        break;
                    }
                }
            }
        }
        m4 = m0;
        m5 = m1;
        m6 = m2;
        m7 = m3;
    }
    u32 v8 = At<u32>((void*)v0, 0x8);
    u64 l2 = m4;
    u64 l3 = m5;
    u64 l4 = (u64)m6;
    u64 l5 = m7;
    for (;;) {
        if ((u32)l4 == 0) {
            return (u64)(u64)self;
        } else {
            u64 t6 = (u64)((l3 != 0x0ull) ? (u64)(u64)((u8*)l3 + 0x40) : l2);
            u64 v9 = At<u64>((void*)t6, 0x0);
            u64 m12;
            u64 m13;
            u32 m14;
            u64 m15;
            if (v9 == 0) {
                u64 m8;
                u64 m9;
                u32 m10;
                u64 m11;
                u64 l6 = l5;
                for (;;) {
                    if ((u64)(u64)((u8*)l6 + 0x10) == t2) {
                        m8 = l2;
                        m9 = 0x0;
                        m10 = 0x0;
                        m11 = t2;
                        break;
                    } else {
                        u64 v10 = At<u64>((void*)l6, 0x10);
                        if (v10 == 0) {
                            l6 = (u64)(u64)(u8*)l6 + 0x10;
                            continue;
                        } else {
                            u64 v11 = At<u64>((void*)v10, 0x10);
                            if (v11 == 0) {
                                l6 = (u64)(u64)(u8*)l6 + 0x10;
                                continue;
                            } else {
                                m8 = (u64)(u64)(u8*)v10 + 0x10;
                                m9 = v11;
                                m10 = 0x1;
                                m11 = (u64)(u64)(u8*)l6 + 0x10;
                                break;
                            }
                        }
                    }
                }
                m12 = m8;
                m13 = m9;
                m14 = m10;
                m15 = m11;
            } else {
                m12 = l2;
                m13 = v9;
                m14 = 0x1;
                m15 = l5;
            }
            u64 v12 = At<u64>((void*)l3, 0x30);
            u32 v13 = At<u32>((void*)v12, 0x8);
            if (v13 != v8) {
                u64 nl2 = m12;
                u64 nl3 = m13;
                u64 nl4 = (u64)m14;
                u64 nl5 = m15;
                l2 = nl2;
                l3 = nl3;
                l4 = nl4;
                l5 = nl5;
                continue;
            } else {
                u64 v14 = self->mUnk80;
                u64 m24;
                if (v14 == 0) {
                    Fn_710078E0D4(self, a1, l3);
                    u64 r1 = Fn_710078DF10(self, a1, l3);
                    m24 = r1;
                } else {
                    m24 = (u64)(u64)self;
                }
                u32 v15 = self->mUnk88;
                u64 m297;
                if ((u32)(v15 + 0x1u) != 0) {
                    u32 v16 = self->mUnk8C;
                    u64 m272;
                    if ((u32)(v16 + 0x1u) == 0) {
                        u64 m236;
                        EntityBase* ent0 = FindAliveEntity((EntityWorld*)a1, v15);
                        if (!ent0) {
                            m236 = m24;
                        } else {
                            u64 m211;
                            u64 m186;
                            u64 v17 = (u64)ent0;
                            u64 v20 = At<u64>((void*)v17, 0x20);
                            u64 m161;
                            if (v20 == 0) {
                                m161 = m24;
                            } else {
                                u64 v21 = At<u64>((void*)v20, 0xF0);
                                u64 v22 = (u64)(s32)At<u32>((void*)v20, 0xE8);
                                u64 m51;
                                if ((u32)v22 == 0) {
                                    u64 t11 = (u64)(v21 + (v22 << 2));
                                    u64 m40;
                                    if (v21 == t11) {
                                        m40 = (u64)(u64)G_71013CE3C0;
                                    } else {
                                        u64 v23 = At<u64>((void*)v20, 0xB0);
                                        u64 t12 = (u64)(v21 - v21);
                                        u64 t13 = (u64)(v23 + t12);
                                        m40 = t13;
                                    }
                                    m51 = m40;
                                } else {
                                    u64 t14 = (u64)(v22 << 2);
                                    u64 m44;
                                    u64 l7 = v21;
                                    u64 l8 = t14;
                                    for (;;) {
                                        u32 v24 = At<u32>((void*)l7, 0x0);
                                        if (v24 == 0x414E61F8u) {
                                            u64 t15 = (u64)&((f32*)(v21))[v22];
                                            if (l7 == t15) {
                                                m44 = (u64)(u64)G_71013CE3C0;
                                                break;
                                            } else {
                                                u64 v25 = At<u64>((void*)v20, 0xB0);
                                                u64 t16 = (u64)(l7 - v21);
                                                u64 t17 = (u64)(v25 + t16);
                                                m44 = t17;
                                                break;
                                            }
                                        } else {
                                            u64 t18 = (u64)(l8 - 0x4ull);
                                            if (l8 != 0x4ull) {
                                                u64 nl7 = (u64)(u64)(u8*)l7 + 0x4;
                                                u64 nl8 = t18;
                                                l7 = nl7;
                                                l8 = nl8;
                                                continue;
                                            } else {
                                                m44 = (u64)(u64)G_71013CE3C0;
                                                break;
                                            }
                                        }
                                    }
                                    m51 = m44;
                                }
                                u32 v26 = At<u32>((void*)m51, 0x0);
                                u64 m136;
                                if ((u32)(v26 + 0x1u) == 0) {
                                    m136 = m24;
                                } else {
                                    u64 t19 = (u64)((u64)v26 & 0x1FFFFull);
                                    u64 t21 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t19];
                                    u64 v27 = At<u64>((void*)t21, 0x0);
                                    u64 m111;
                                    if (v27 == 0) {
                                        m111 = v27;
                                    } else {
                                        u32 v28 = At<u32>((void*)v27, 0x18);
                                        u64 m86;
                                        if (v28 != v26) {
                                            m86 = v27;
                                        } else {
                                            u32 v29 = (u32)At<u8>((void*)v27, 0x1C);
                                            u32 t22 = (u32)(v29 & 0x6u);
                                            u64 m61;
                                            if (t22 != 0x2u) {
                                                m61 = v27;
                                            } else {
                                                u64 v30 = At<u64>((void*)l3, 0x20);
                                                u64 v31 = At<u64>((void*)v30, 0x38);
                                                u64 r2 = Fn_71002F3FF4(v27, a1, (u8*)v31 + 0x3C);
                                                self->mUnk8C = (u32)r2;
                                                m61 = r2;
                                            }
                                            m86 = m61;
                                        }
                                        m111 = m86;
                                    }
                                    m136 = m111;
                                }
                                m161 = m136;
                            }
                            m186 = m161;
                            m211 = m186;
                            m236 = m211;
                        }
                        m272 = m236;
                    } else {
                        u64 t23 = (u64)((u64)v16 & 0x1FFFFull);
                        u64 t25 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t23];
                        u64 v32 = At<u64>((void*)t25, 0x0);
                        u64 m261;
                        if (v32 == 0) {
                            self->mUnk8C = 0xFFFFFFFF;
                            m261 = 0xFFFFFFFF;
                        } else {
                            u32 v33 = At<u32>((void*)v32, 0x18);
                            u64 m258;
                            if (v33 != v16) {
                                self->mUnk8C = 0xFFFFFFFF;
                                m258 = 0xFFFFFFFF;
                            } else {
                                u32 v34 = (u32)At<u8>((void*)v32, 0x1C);
                                u32 t26 = (u32)(v34 & 0x6u);
                                u64 m256;
                                if (t26 != 0x2u) {
                                    self->mUnk8C = 0xFFFFFFFF;
                                    m256 = 0xFFFFFFFF;
                                } else {
                                    u64 v35 = At<u64>((void*)v32, 0x20);
                                    u64 m254;
                                    if (v35 == 0) {
                                        self->mUnk8C = 0xFFFFFFFF;
                                        m254 = 0xFFFFFFFF;
                                    } else {
                                        u32 v36 = (u32)At<u8>((void*)v35, 0x1C);
                                        u32 t27 = (u32)(v36 & 0xF8u);
                                        u64 m253;
                                        if (t27 == 0xD8u) {
                                            m253 = m24;
                                        } else {
                                            self->mUnk8C = 0xFFFFFFFF;
                                            m253 = 0xFFFFFFFF;
                                        }
                                        m254 = m253;
                                    }
                                    m256 = m254;
                                }
                                m258 = m256;
                            }
                            m261 = m258;
                        }
                        m272 = m261;
                    }
                    m297 = m272;
                } else {
                    m297 = m24;
                }
                u64 v37 = At<u64>((void*)l3, 0x20);
                u64 v38 = At<u64>((void*)v37, 0xF0);
                u64 v39 = (u64)(s32)At<u32>((void*)v37, 0xE8);
                u64 m325;
                if ((u32)v39 == 0) {
                    u64 t28 = (u64)(v38 + (v39 << 2));
                    u64 m314;
                    if (v38 == t28) {
                        m314 = (u64)(u64)G_71013CE3C0;
                    } else {
                        u64 v40 = At<u64>((void*)v37, 0xB0);
                        u64 t29 = (u64)(v38 - v38);
                        u64 t30 = (u64)(v40 + t29);
                        m314 = t30;
                    }
                    m325 = m314;
                } else {
                    u64 t31 = (u64)(v39 << 2);
                    u64 m318;
                    u64 l9 = v38;
                    u64 l10 = t31;
                    for (;;) {
                        u32 v41 = At<u32>((void*)l9, 0x0);
                        if (v41 == 0xD5DCB013u) {
                            u64 t32 = (u64)&((f32*)(v38))[v39];
                            if (l9 == t32) {
                                m318 = (u64)(u64)G_71013CE3C0;
                                break;
                            } else {
                                u64 v42 = At<u64>((void*)v37, 0xB0);
                                u64 t33 = (u64)(l9 - v38);
                                u64 t34 = (u64)(v42 + t33);
                                m318 = t34;
                                break;
                            }
                        } else {
                            u64 t35 = (u64)(l10 - 0x4ull);
                            if (l10 != 0x4ull) {
                                u64 nl9 = (u64)(u64)(u8*)l9 + 0x4;
                                u64 nl10 = t35;
                                l9 = nl9;
                                l10 = nl10;
                                continue;
                            } else {
                                m318 = (u64)(u64)G_71013CE3C0;
                                break;
                            }
                        }
                    }
                    m325 = m318;
                }
                u32 v43 = At<u32>((void*)m325, 0x0);
                if ((u32)(v43 + 0x1u) == 0) {
                    return m297;
                } else {
                    u64 t36 = (u64)((u64)v43 & 0x1FFFFull);
                    u64 t37 = (u64)((u64)(u64)a1 + (t36 << 4));
                    u64 t38 = (u64)((u8*)t37) + 0x570160ull;
                    u64 v44 = At<u64>((void*)t38, 0x0);
                    if (v44 == 0) {
                        return m297;
                    } else {
                        u32 v45 = At<u32>((void*)v44, 0x18);
                        if (v45 != v43) {
                            return m297;
                        } else {
                            u32 v46 = (u32)At<u8>((void*)v44, 0x1C);
                            u32 t39 = (u32)(v46 & 0x6u);
                            if (t39 != 0x2u) {
                                return m297;
                            } else {
                                u64 v47 = At<u64>((void*)v44, 0x0);
                                u64 v48 = At<u64>((void*)v47, 0x10);
                                Pair2 p3 = ((Pair2 (*)(u64))v48)(v44);
                                u64 r3 = p3.x;
                                u64 y3 = p3.y;
                                if ((u32)r3 != 0xD5DCB013u) {
                                    return r3;
                                } else {
                                    u64 v49 = (u64)(s32)At<u32>((void*)v44, 0xA0);
                                    if ((u32)v49 == 0) {
                                        return r3;
                                    } else {
                                        u64 v50 = self->mUnk30;
                                        u64 t40 = (u64)(v49 << 4);
                                        u64 v51 = At<u64>((void*)v44, 0xA8);
                                        u64 l11 = y3;
                                        u64 l12 = t40;
                                        u64 l13 = v51;
                                        for (;;) {
                                            u64 v52 = At<u64>((void*)l13, 0x0);
                                            u64 v53 = At<u64>((void*)v52, 0x0);
                                            u64 v54 = At<u64>((void*)v53, 0x90);
                                            Pair2 p4 = ((Pair2 (*)(u64))v54)(v52);
                                            u64 r4 = p4.x;
                                            u64 y4 = p4.y;
                                            u32 v55 = At<u32>((void*)r4, 0x0);
                                            u32 v56 = At<u32>((void*)v50, 0x1C);
                                            if (v55 == v56) {
                                                u64 v57 = At<u64>((void*)l13, 0x0);
                                                u64 v58 = At<u64>((void*)v57, 0x0);
                                                u64 v59 = At<u64>((void*)v58, 0x10);
                                                Pair2 p5 = ((Pair2 (*)(u64))v59)(v57);
                                                u64 r5 = p5.x;
                                                u64 y5 = p5.y;
                                                if ((u32)r5 != 0x457649A5u) {
                                                    u64 t41 = (u64)(l12 - 0x10ull);
                                                    if (l12 != 0x10ull) {
                                                        u64 nl11 = y5;
                                                        u64 nl12 = t41;
                                                        u64 nl13 = (u64)(u64)(u8*)l13 + 0x10;
                                                        l11 = nl11;
                                                        l12 = nl12;
                                                        l13 = nl13;
                                                        continue;
                                                    } else {
                                                        return r5;
                                                    }
                                                } else {
                                                    u64 v60 = At<u64>((void*)l13, 0x0);
                                                    if (v60 == 0) {
                                                        return r5;
                                                    } else {
                                                        u32 v61 = At<u32>((void*)v44, 0xCC);
                                                        void* m333;
                                                        u64 m331;
                                                        u32 m332;
                                                        if (((v61 >> 31) & 1) == 0) {
                                                            u64 v62 = At<u64>((void*)v44, 0xA8);
                                                            u64 t42 = (u64)(v62 + ((u64)v61 << 4));
                                                            u64 v63 = At<u64>((void*)t42, 0x0);
                                                            u64 v64 = At<u64>((void*)t42, 0x8);
                                                            u32 t43 = (u32)((v63 == 0x0ull) ? 1 : 0);
                                                            m333 = (u8*)v64 + 0x8;
                                                            m331 = v64;
                                                            m332 = t43;
                                                        } else {
                                                            u64 v65 = (u64)Got_7101822E08;
                                                            m333 = (u8*)v65 + 0x8;
                                                            m331 = v65;
                                                            m332 = 0x1;
                                                        }
                                                        for (;;) {
                                                            u32 t44 = __atomic_load_n((u32*)((u8*)m333), __ATOMIC_ACQUIRE);
                                                            u32 t45 = (u32)(t44 + 0x1u);
                                                            u32 t46 = t44;
                                                            u32 t47 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)m333), &t46, t45, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                                            if (t47 != 0) {
                                                                continue;
                                                            } else {
                                                                break;
                                                            }
                                                        }
                                                        u32 m338;
                                                        for (;;) {
                                                            u32 t48 = __atomic_load_n((u32*)((u8*)m331 + 0x8), __ATOMIC_ACQUIRE);
                                                            u32 t49 = (u32)(t48 - 0x1u);
                                                            u32 t50 = t48;
                                                            u32 t51 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)m331 + 0x8), &t50, t49, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                                            if (t51 != 0) {
                                                                continue;
                                                            } else {
                                                                m338 = t49;
                                                                break;
                                                            }
                                                        }
                                                        u64 m339;
                                                        if ((s32)m338 <= (s32)0x0u) {
                                                            u64 v66 = At<u64>((void*)m331, 0x0);
                                                            u64 v67 = At<u64>((void*)v66, 0x8);
                                                            u64 r6 = ((u64 (*)(u64))v67)(m331);
                                                            m339 = r6;
                                                        } else {
                                                            m339 = m331;
                                                        }
                                                        u64 m356;
                                                        if (((m332 >> 0) & 1) != 0) {
                                                            u64 r7 = Fn_71001CFE90(m339);
                                                            m356 = r7;
                                                        } else {
                                                            u32 v68 = At<u32>((void*)v44, 0xCC);
                                                            u64 v69 = At<u64>((void*)v44, 0xA8);
                                                            u64 t52 = (u64)(v69 + ((u64)v68 << 4));
                                                            u64 v70 = At<u64>((void*)t52, 0x0);
                                                            u64 v71 = At<u64>((void*)t52, 0x8);
                                                            for (;;) {
                                                                u32 t53 = __atomic_load_n((u32*)((u8*)v71 + 0x8), __ATOMIC_ACQUIRE);
                                                                u32 t54 = (u32)(t53 + 0x1u);
                                                                u32 t55 = t53;
                                                                u32 t56 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v71 + 0x8), &t55, t54, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                                                if (t56 != 0) {
                                                                    continue;
                                                                } else {
                                                                    break;
                                                                }
                                                            }
                                                            u64 v72 = At<u64>((void*)v70, 0x0);
                                                            u64 v73 = At<u64>((void*)v72, 0x90);
                                                            u64 r8 = ((u64 (*)(u64))v73)(v70);
                                                            u32 m346;
                                                            for (;;) {
                                                                u32 t57 = __atomic_load_n((u32*)((u8*)v71 + 0x8), __ATOMIC_ACQUIRE);
                                                                u32 t58 = (u32)(t57 - 0x1u);
                                                                u32 t59 = t57;
                                                                u32 t60 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v71 + 0x8), &t59, t58, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                                                if (t60 != 0) {
                                                                    continue;
                                                                } else {
                                                                    m346 = t58;
                                                                    break;
                                                                }
                                                            }
                                                            if ((s32)m346 <= (s32)0x0u) {
                                                                u64 v74 = At<u64>((void*)v71, 0x0);
                                                                u64 v75 = At<u64>((void*)v74, 0x8);
                                                                ((void (*)(u64))v75)(v71);
                                                            }
                                                            m356 = r8;
                                                        }
                                                        u64 v76 = At<u64>((void*)v60, 0x8);
                                                        u32 v77 = At<u32>((void*)m356, 0x0);
                                                        u32 v78 = (u32)self->mUnk90;
                                                        u32 v79 = At<u32>((void*)v76, 0x8);
                                                        if (v78 == 0) {
                                                            if (v77 != v79) {
                                                                return m356;
                                                            } else {
                                                                return Fn_7100323E18(v44, a1);
                                                            }
                                                        } else {
                                                            if (v77 == v79) {
                                                                return m356;
                                                            } else {
                                                                u64 r11 = Fn_Get2F3440(v60, a1);
                                                                if ((((u32)r11 >> 0) & 1) != 0) {
                                                                    u64 v80 = At<u64>((void*)v60, 0x8);
                                                                    return Fn_71003D9D9C(v44, a1, (u8*)v80 + 0x8);
                                                                } else {
                                                                    return r11;
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            } else {
                                                u64 t61 = (u64)(l12 - 0x10ull);
                                                if (l12 != 0x10ull) {
                                                    u64 nl11 = y4;
                                                    u64 nl12 = t61;
                                                    u64 nl13 = (u64)(u64)(u8*)l13 + 0x10;
                                                    l11 = nl11;
                                                    l12 = nl12;
                                                    l13 = nl13;
                                                    continue;
                                                } else {
                                                    return r4;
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
        }
    }
}
