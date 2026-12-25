// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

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
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
extern u8 G_7101874DF8[] __asm__("g_7101874DF8") __attribute__((aligned(8)));
Result Fn_7100198C50(void*, void*, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("Fn_7100198C50");
u64 Fn_7100290FFC(u64, void*, void*) __asm__("Fn_7100290FFC");
f32 Fn_71002911E8(u64, void*, void*, u64, u64, u64, void*, f32) __asm__("Fn_71002911E8");
u64 Fn_IsDerived0D9714(u64, void*, void*) __asm__("_Z15IsDerived0D9714P18TypeRegistry0D9714PK13GuidKey0D9714S3_");

struct Obj290BD0 {
    u8 mPad0[0x6F0178];
    u64 mUnk6F0178;  // 0x6F0178
    u8 mPad6F0180[0xE0];
    u64 mUnk6F0260;  // 0x6F0260
};

u64 Init290BD0(Obj290BD0* self, u8* a1, u64 a2, u64 a3, u64 a4, u8* a5, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x7100290BD0
u64 Init290BD0(Obj290BD0* self, u8* a1, u64 a2, u64 a3, u64 a4, u8* a5, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 loc0[0x20];
    alignas(16) u8 loc20[0x90];
    At<u64>(loc20, 0x28) = a4;
    At<u64>(loc0, 0x18) = a3;
    At<u32>(loc0, 0x14) = (u32)a2;
    At<u32>(a5, 0x0) = 0x0;
    new ((loc20 + 0x10)) Result(Fn_7100198C50(self, a1, f0, f1, f2, f3, f4, f5, f6, f7));
    u32 v0 = (u32)At<u8>(loc20, 0x14);
    u64 v1 = At<u64>(a1, 0x90);
    u64 t0 = (u64)((v0 == 0x0u) ? (u64)((u64)v1 + 0xC) : (u64)(u64)((loc20 + 0x10)));
    u64 v2 = self->mUnk6F0260;
    u32 v3 = At<u32>((void*)t0, 0x0);
    At<u64>(loc20, 0x10) = 0x0;
    At<u64>(loc20, 0x18) = 0x0;
    u64 v4 = At<u64>((void*)v2, 0x30);
    u64 v5 = At<u64>((void*)v2, 0x38);
    void* m16;
    u64 m11;
    u64 m15;
    u64 m13;
    u64 l0 = v4;
    for (;;) {
        if (l0 == v5) {
            u64 v6 = At<u64>((void*)v2, 0x570);
            u64 v7 = At<u64>((void*)v2, 0x568);
            void* m10;
            u64 m5;
            u64 m9;
            u64 m7;
            u64 l1 = v7;
            for (;;) {
                if (l1 == v6) {
                    u64 v8 = At<u64>((void*)v2, 0xAA8);
                    u64 v9 = At<u64>((void*)v2, 0xAA0);
                    u64 v10 = (u64)Got_7101822E08;
                    u64 m1;
                    u64 m3;
                    if ((u8*)v8 == (u8*)v9) {
                        m1 = v10;
                        m3 = 0x0;
                        goto tail0;
                    } else {
                        u64 l2 = v9;
                        for (;;) {
                            u64 v11 = At<u64>((void*)l2, 0x10);
                            u32 v12 = At<u32>((void*)v11, 0xC);
                            if (v12 == v3) {
                                u64 v13 = At<u64>((void*)l2, 0x18);
                                m1 = v13;
                                m3 = v11;
                                goto tail0;
                            } else {
                                u64 v14 = At<u64>((void*)l2, 0x8);
                                if (v14 != v8) {
                                    l2 = v14;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                        }
                        m10 = (u8*)v10 + 0x8;
                        m5 = v10;
                        m9 = 0x0;
                        m7 = v8;
                        break;
                    }
                    tail0:;
                    {
                        m10 = (u8*)m1 + 0x8;
                        m5 = m1;
                        m9 = m3;
                        m7 = v8;
                        break;
                    }
                } else {
                    u64 v15 = At<u64>((void*)l1, 0x10);
                    u32 v16 = At<u32>((void*)v15, 0xC);
                    if (v16 == v3) {
                        u64 v17 = At<u64>((void*)l1, 0x18);
                        m10 = (u8*)v17 + 0x8;
                        m5 = v17;
                        m9 = v15;
                        m7 = v6;
                        break;
                    } else {
                        u64 v18 = At<u64>((void*)l1, 0x8);
                        l1 = v18;
                        continue;
                    }
                }
            }
            m16 = m10;
            m11 = m5;
            m15 = m9;
            m13 = m7;
            break;
        } else {
            u64 v19 = At<u64>((void*)l0, 0x10);
            u32 v20 = At<u32>((void*)v19, 0xC);
            if (v20 == v3) {
                u64 v21 = At<u64>((void*)l0, 0x18);
                m16 = (u8*)v21 + 0x8;
                m11 = v21;
                m15 = v19;
                m13 = v5;
                break;
            } else {
                u64 v22 = At<u64>((void*)l0, 0x8);
                l0 = v22;
                continue;
            }
        }
    }
    __atomic_add_fetch((u32*)((u8*)m16), 0x1u, __ATOMIC_ACQ_REL);
    u32 m20;
    u32 t6 = __atomic_sub_fetch((u32*)((u8*)m11 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m20 = t6;
    u64 m25;
    u64 m28;
    if ((s32)m20 <= (s32)0x0u) {
        u64 v23 = At<u64>((void*)m11, 0x0);
        u64 v24 = At<u64>((void*)v23, 0x8);
        u64 r1 = ((u64 (*)(u64))v24)(m11);
        m25 = r1;
        m28 = 0x0;
    } else {
        m25 = m11;
        m28 = m13;
    }
    if (!(m15 == 0)) {
        u64 v25 = At<u64>((void*)m15, 0x10);
        u64 v26 = At<u64>((void*)m15, 0x18);
        At<u64>(loc20, 0x10) = v25;
        At<u64>(loc20, 0x18) = v26;
    }
    u64 v27 = self->mUnk6F0178;
    u64 v28 = (u64)(s32)At<u32>((void*)v27, 0xF0);
    u64 m197;
    u64 v29 = At<u64>((void*)v27, 0xF8);
    u64 t10 = (u64)(v28 << 4);
    u8* e4 = (u8*)((u64)((u8*)v29 + (t10)));
    if ((u8*)v29 == e4) {
        m197 = m25;
    } else {
        u64 t9 = (u64)(v29 + (v28 << 4));
        At<u64>(loc0, 0x8) = t9;
        u64 m177;
        u8* l3 = (u8*)(v29);
        for (;;) {
            u64 v30 = At<u64>(l3, 0x0);
            if (v30 == 0) {
                goto tail2;
            } else {
                u64 v31 = At<u64>((void*)v30, 0x10);
                if (v31 != 0) {
                    At<void*>(loc0, 0x0) = (u8*)self + 0x570160;
                    u64 m158;
                    f32 l5 = -3.4028234663852886e+38f;
                    u64 l6 = m25;
                    u64 l7 = m28;
                    u64 l8 = (u64)((u64)v30 + 0x10);
                    u64 l9 = v31;
                    u64 l10 = (u64)l3;
                    for (;;) {
                        u64 t11 = (u64)((u64)((u64)l9 + 0x2B0));
                        if (!((l9 != 0x0ull)))  // cold
                            t11 = (u64)(l8);  // cold
                        u64 v32 = At<u64>((void*)t11, 0x0);
                        u32 m47;
                        u64 m45;
                        u64 m46;
                        u64 m48;
                        if (v32 == 0) {
                            u64 v33 = At<u64>(loc0, 0x8);
                            u32 m42;
                            u64 m40;
                            u64 m41;
                            u64 m43;
                            if ((u64)((u64)l10 + 0x10) == v33) {
                                goto tail3;
                            }
                            {
                                void* m35;
                                u64 m36;
                                u64 l11 = (u64)((u64)l10 + 0x10);
                                for (;;) {
                                    u64 v34 = At<u64>((void*)l11, 0x0);
                                    if (v34 == 0) {
                                        goto tail4;
                                    } else {
                                        u64 v35 = At<u64>((void*)v34, 0x10);
                                        if (v35 != 0) {
                                            m35 = (u8*)v34 + 0x10;
                                            m36 = v35;
                                            break;
                                        } else {
                                            goto tail4;
                                        }
                                    }
                                    tail4:;
                                    {
                                        u64 v36 = At<u64>(loc0, 0x8);
                                        if ((u64)((u64)l11 + 0x10) != v36) {
                                            l11 = (u64)((u64)l11 + 0x10);
                                            continue;
                                        } else {
                                            goto tail3;
                                        }
                                    }
                                }
                                m42 = 0x0;
                                m40 = (u64)(u64)m35;
                                m41 = m36;
                                m43 = l11;
                                goto tail6;
                            }
                            tail3:;
                            {
                                u64 v37 = At<u64>(loc0, 0x8);
                                m42 = 0x1;
                                m40 = l8;
                                m41 = 0x0;
                                m43 = v37;
                            }
                            tail6:;
                            m47 = m42;
                            m45 = m40;
                            m46 = m41;
                            m48 = m43;
                        } else {
                            m47 = 0x0;
                            m45 = l8;
                            m46 = v32;
                            m48 = l10;
                        }
                        u64 v38 = At<u64>((void*)l9, 0x20);
                        u64 v39 = At<u64>((void*)v38, 0x90);
                        u32 v40 = At<u32>((void*)v39, 0xC);
                        u64 v41 = At<u64>((void*)v39, 0x10);
                        u64 v42 = At<u64>((void*)v39, 0x18);
                        At<u64>(loc20, 0x0) = v41;
                        At<u64>(loc20, 0x8) = v42;
                        u32 v43 = (u32)At<u8>((void*)l9, 0x1C);
                        u32 t12 = (u32)(v43 & 0xF8u);
                        f32 m143;
                        u64 m144;
                        u64 m147;
                        if (t12 != 0xD8u) {
                            m143 = l5;
                            m144 = l6;
                            m147 = l7;
                        } else {
                            u32 v44 = At<u32>((void*)v38, 0x18);
                            u32 v45 = At<u32>(a1, 0x18);
                            f32 m129;
                            u64 m130;
                            u64 m133;
                            if (v44 == v45) {
                                m129 = l5;
                                m130 = l6;
                                m133 = l7;
                            } else {
                                u32 v46 = (u32)At<u8>((void*)l9, 0x2A4);
                                f32 m115;
                                u64 m116;
                                u64 m119;
                                if (v46 != 0) {
                                    m115 = l5;
                                    m116 = l6;
                                    m119 = l7;
                                } else {
                                    u64 v47 = At<u64>(loc20, 0x0);
                                    u64 v48 = At<u64>(loc20, 0x10);
                                    u64 m63;
                                    u64 m64;
                                    u64 m60;
                                    u64 m77;
                                    u64 m86;
                                    u64 m87;
                                    u64 m82;
                                    f32 m101;
                                    u64 m79;
                                    u64 m102;
                                    u64 m105;
                                    if (v47 == v48) {
                                        u64 v49 = At<u64>(loc20, 0x8);
                                        u64 v50 = At<u64>(loc20, 0x18);
                                        if (v49 == v50) {
                                            goto tail8;
                                        } else {
                                            goto tail7;
                                        }
                                    } else {
                                        goto tail7;
                                    }
                                    tail7:;
                                    {
                                        u64 v51 = At<u64>(G_7101874DF8, 0);
                                        u64 r2 = Fn_IsDerived0D9714(v51, (loc20 + 0x10), (loc20 + 0x0));
                                        if (!((((u32)r2 >> 0) & 1) == 0)) {
                                            goto tail8;
                                        }
                                        u64 v52 = At<u64>(a1, 0x20);
                                        u64 v53 = At<u64>((void*)v52, 0x90);
                                        u32 v54 = At<u32>((void*)v53, 0xC);
                                        if (v54 == v40) {
                                            goto tail8;
                                        }
                                        u64 r3 = Fn_7100290FFC(l9, self, a1);
                                        if (!((((u32)r3 >> 0) & 1) == 0)) {
                                            goto tail8;
                                        }
                                        m101 = l5;
                                        m102 = r3;
                                        m105 = 0x0;
                                        goto tail15;
                                    }
                                    tail8:;
                                    {
                                        u64 v55 = At<u64>(a1, 0xF0);
                                        u64 v56 = (u64)(s32)At<u32>(a1, 0xE8);
                                        if ((u32)v56 == 0) {
                                            m63 = v55;
                                            m64 = v56;
                                            m60 = v55;
                                            goto tail9;
                                        } else {
                                            u64 t13 = (u64)(v56 << 2);
                                            u64 l12 = v55;
                                            u64 l13 = t13;
                                            for (;;) {
                                                u32 v57 = At<u32>((void*)l12, 0x0);
                                                if (v57 == 0x81718106u) {
                                                    m63 = v55;
                                                    m64 = v56;
                                                    m60 = l12;
                                                    goto tail9;
                                                } else {
                                                    u64 t14 = (u64)(l13 - 0x4ull);
                                                    if (l13 != 0x4ull) {
                                                        u64 nl12 = (u64)((u64)l12 + 0x4);
                                                        u64 nl13 = t14;
                                                        l12 = nl12;
                                                        l13 = nl13;
                                                        continue;
                                                    } else {
                                                        goto tail10;
                                                    }
                                                }
                                            }
                                        }
                                    }
                                    tail9:;
                                    {
                                        u64 t15 = (u64)(m63 + (m64 << 2));
                                        if (m60 == t15) {
                                            goto tail10;
                                        }
                                        u64 v58 = At<u64>(a1, 0xB0);
                                        u64 t16 = (u64)(m60 - m63);
                                        u64 t17 = (u64)(v58 + t16);
                                        m77 = t17;
                                        goto tail11;
                                    }
                                    tail10:;
                                    {
                                        m77 = (u64)(u64)G_71013CE3C0;
                                        goto tail11;
                                    }
                                    tail11:;
                                    {
                                        u32 v59 = At<u32>((void*)m77, 0x0);
                                        if ((u32)(v59 + 0x1u) == 0) {
                                            goto tail13;
                                        } else {
                                            u64 v60 = At<u64>(loc0, 0x0);
                                            u64 t18 = (u64)((u64)v59 & 0x1FFFFull);
                                            u64 t19 = (u64)(t18 << 4);
                                            u64 t20 = (u64)((u8*)v60) + t19;
                                            u64 v61 = At<u64>((void*)t20, 0x0);
                                            if (v61 == 0) {
                                                goto tail13;
                                            } else {
                                                u32 v62 = At<u32>((void*)v61, 0x18);
                                                if (v62 != v59) {
                                                    goto tail13;
                                                } else {
                                                    u32 v63 = (u32)At<u8>((void*)v61, 0x1C);
                                                    u32 t21 = (u32)(v63 & 0x6u);
                                                    if (t21 != 0x2u) {
                                                        goto tail13;
                                                    } else {
                                                        u64 v64 = At<u64>((void*)v61, 0x0);
                                                        u64 v65 = At<u64>((void*)v64, 0x10);
                                                        u64 r4 = ((u64 (*)(u64))v65)(v61);
                                                        if ((u32)r4 != 0x81718106u) {
                                                            goto tail13;
                                                        } else {
                                                            u64 v66 = At<u64>((void*)v61, 0x0);
                                                            u64 v67 = At<u64>((void*)v66, 0x10);
                                                            u64 r5 = ((u64 (*)(u64))v67)(v61);
                                                            if ((u32)r5 != 0x81718106u) {
                                                                goto tail13;
                                                            } else {
                                                                u32 v68 = At<u32>((void*)l9, 0x18);
                                                                if ((u32)(v68 + 0x1u) == 0) {
                                                                    goto tail13;
                                                                } else {
                                                                    u64 v69 = At<u64>((void*)v61, 0x2B0);
                                                                    u64 v70 = (u64)(s32)At<u32>((void*)v61, 0x240);
                                                                    if ((u32)v70 != 0) {
                                                                        u64 t22 = (u64)(v70 << 3);
                                                                        u64 l14 = v69;
                                                                        u64 l15 = t22;
                                                                        for (;;) {
                                                                            u32 v71 = At<u32>((void*)l14, 0x0);
                                                                            if (v71 == v68) {
                                                                                m86 = v69;
                                                                                m87 = v70;
                                                                                m82 = l14;
                                                                                m79 = r5;
                                                                                goto tail12;
                                                                            } else {
                                                                                u64 t23 = (u64)(l15 - 0x8ull);
                                                                                if (l15 == 0x8ull) {
                                                                                    goto tail13;
                                                                                } else {
                                                                                    u64 nl14 = (u64)((u64)l14 + 0x8);
                                                                                    u64 nl15 = t23;
                                                                                    l14 = nl14;
                                                                                    l15 = nl15;
                                                                                    continue;
                                                                                }
                                                                            }
                                                                        }
                                                                    } else {
                                                                        m86 = v69;
                                                                        m87 = v70;
                                                                        m82 = v69;
                                                                        m79 = r5;
                                                                        goto tail12;
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                    tail12:;
                                    {
                                        u64 t24 = (u64)(m86 + (m87 << 3));
                                        if (!(m82 != t24)) {
                                            goto tail13;
                                        }
                                        m101 = l5;
                                        m102 = m79;
                                        m105 = m82;
                                        goto tail15;
                                    }
                                    tail13:;
                                    {
                                        u32 v72 = At<u32>(loc0, 0x14);
                                        u64 v73 = At<u64>(loc0, 0x18);
                                        u64 v74 = At<u64>(loc20, 0x28);
                                        f32 r6 = Fn_71002911E8(l9, self, a1, (u64)v72, v73, v74, a5, l5);
                                        u64 xj6_0 = JUNK_X(0);
                                        m101 = r6;
                                        m102 = xj6_0;
                                        m105 = 0x0;
                                        goto tail15;
                                    }
                                    tail15:;
                                    m115 = m101;
                                    m116 = m102;
                                    m119 = m105;
                                }
                                m129 = m115;
                                m130 = m116;
                                m133 = m119;
                            }
                            m143 = m129;
                            m144 = m130;
                            m147 = m133;
                        }
                        if (m47 == 0) {
                            f32 nl5 = m143;
                            u64 nl6 = m144;
                            u64 nl7 = m147;
                            u64 nl8 = m45;
                            u64 nl9 = m46;
                            u64 nl10 = m48;
                            l5 = nl5;
                            l6 = nl6;
                            l7 = nl7;
                            l8 = nl8;
                            l9 = nl9;
                            l10 = nl10;
                            continue;
                        } else {
                            m158 = m144;
                            break;
                        }
                    }
                    m177 = m158;
                    break;
                } else {
                    goto tail2;
                }
            }
            tail2:;
            {
                u8* nl3 = l3 + 0x10;
                if (nl3 != e4) {
                    l3 = nl3;
                    continue;
                } else {
                    m177 = m25;
                    break;
                }
            }
        }
        m197 = m177;
    }
    return m197;
}
