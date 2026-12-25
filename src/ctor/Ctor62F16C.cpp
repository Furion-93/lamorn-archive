// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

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

extern const f32 G_71013BEF24 __asm__("g_71013BEF24");
extern u64 G_71018FBBE0 __asm__("g_71018FBBE0");
extern u32 G_71018FBBF0 __asm__("g_71018FBBF0");
extern u64 G_71018FBBF8 __asm__("g_71018FBBF8");
extern u32 G_71018FBC08 __asm__("g_71018FBC08");
Result Fn_Values3EDDC0_Get(u64, u64, u64) __asm__("_ZNK12Values3EDDC03GetEjj");

struct Obj62F16C {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x90];
    u32 mUnkC8;  // 0xC8
    u8 mPadCC[0x10];
    u32 mUnkDC;  // 0xDC
    u8 mPadE0[0x258];
    f32 mUnk338;  // 0x338
    f32 mUnk33C;  // 0x33C
    f32 mUnk340;  // 0x340
    u8 mPad344[0x4];
    f32 mUnk348;  // 0x348
    u8 mPad34C[0x5C];
    u8 mUnk3A8;  // 0x3A8
    u8 mPad3A9[0x113];
    u32 mUnk4BC;  // 0x4BC
    u32 mUnk4C0;  // 0x4C0
    u8 mPad4C4[0x8A];
    u8 mUnk54E;  // 0x54E
};

void Fn_710062F16C(Obj62F16C* self, u64 a1) __asm__("Fn_710062F16C");

// 0x710062F16C
void Fn_710062F16C(Obj62F16C* self, u64 a1) {
    alignas(16) u8 frame[0x10];
    u32 v0 = self->mUnkDC;
    u64 m31;
    u64 m23;
    EntityBase* ent0 = FindTypedEntityEven((EntityWorld*)a1, v0, 0xD0368513u);
    if (!ent0) {
        m23 = 0x0;
    } else {
        u64 m15;
        u64 m7;
        u64 m0;
        u64 v1 = (u64)ent0;
        m0 = v1;
        m7 = m0;
        m15 = m7;
        m23 = m15;
    }
    m31 = m23;
    u32 v6 = self->mUnkC8;
    u64 m61;
    if ((u32)(v6 + 0x1u) == 0) {
        m61 = 0x0;
    } else {
        u64 t4 = (u64)((u64)v6 & 0x1FFFFull);
        u64 t5 = (u64)((Stride<16>*)(u64)a1 + t4);
        u64 t6 = (u64)((u8*)t5) + 0x570160ull;
        u64 v7 = At<u64>((void*)t6, 0x0);
        u64 m54;
        if (v7 == 0) {
            m54 = 0x0;
        } else {
            u32 v8 = At<u32>((void*)v7, 0x18);
            u64 m47;
            if (v8 != v6) {
                m47 = 0x0;
            } else {
                u32 v9 = (u32)At<u8>((void*)v7, 0x1C);
                u32 t7 = (u32)(v9 & 0x6u);
                u64 m40;
                if (t7 != 0x2u) {
                    m40 = 0x0;
                } else {
                    u64 v10 = At<u64>((void*)v7, 0x0);
                    u64 v11 = At<u64>((void*)v10, 0x10);
                    u64 r1 = ((u64 (*)(u64))v11)(v7);
                    u64 m33;
                    if ((u32)r1 != 0xBCA078F7u) {
                        m33 = 0x0;
                    } else {
                        m33 = v7;
                    }
                    m40 = m33;
                }
                m47 = m40;
            }
            m54 = m47;
        }
        m61 = m54;
    }
    u64 v12 = At<u64>((void*)m31, 0x30);
    f32 v13 = At<f32>((void*)v12, 0x88);
    f32 v14 = G_71013BEF24;
    f32 t8 = v13 * v14;
    self->mUnk33C = t8;
    u64 v15 = At<u64>((void*)m31, 0x30);
    f32 v16 = At<f32>((void*)v15, 0x8C);
    [[gnu::nodebug]] f32 t9 = v16 * v14;
    self->mUnk338 = t9;
    u64 v17 = At<u64>((void*)m31, 0x30);
    f32 v18 = At<f32>((void*)v17, 0x90);
    f32 t10 = v18 * v14;
    self->mUnk340 = t10;
    u64 v19 = At<u64>((void*)m61, 0x2E8);
    u64 v20 = At<u64>((void*)v19, 0x0);
    f32 v21 = At<f32>((void*)v20, 0x24);
    self->mUnk3A8 = 0x1;
    f32 t11 = v21 * v14;
    self->mUnk348 = t11;
    u64 v22 = At<u64>((void*)m61, 0x260);
    u64 v23 = At<u64>((void*)v22, 0xF8);
    u32 v24 = G_71018FBBF0;
    u32 m65;
    if ((s32)v24 < (s32)0x1u) {
        m65 = 0x811C9DC5;
    } else {
        u64 v25 = G_71018FBBE0;
        u32 m62;
        u64 l0 = 0x811C9DC5;
        u64 l1 = (u64)v24;
        u64 l2 = v25;
        for (;;) {
            u32 v26 = (u32)At<u8>((void*)l2, 0x0);
            u32 t12 = (u32)((u32)l1 - 0x1u);
            u32 t13 = (u32)((u32)l0 ^ v26);
            u32 t14 = (u32)(t13 * 0x1000193u);
            if ((u32)l1 != 0x1u) {
                u64 nl0 = (u64)t14;
                u64 nl1 = (u64)t12;
                u64 nl2 = (u64)((u64)l2 + 0x1);
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                continue;
            } else {
                m62 = t14;
                break;
            }
        }
        m65 = m62;
    }
    u64 v27 = At<u64>((void*)v23, 0x8);
    u64 v28 = At<u64>((void*)v27, 0x18);
    u64 v29 = At<u64>((void*)v28, 0x18);
    u64 v30 = At<u64>((void*)v29, 0x8);
    u32 v31 = (u32)At<u16>((void*)v30, 0x0);
    u32 m71;
    if ((u64)v31 == 0) {
        m71 = 0xFFFFFFFF;
    } else {
        u32 m67;
        u64 l3 = (u64)((u64)v30 + 0x8);
        u64 l4 = (u64)v31;
        u64 l5 = (u64)((u64)v29 + 0x10);
        for (;;) {
            u32 v32 = At<u32>((void*)l3, 0x0);
            if (v32 == m65) {
                u32 v33 = At<u32>((void*)l5, 0x0);
                m67 = v33;
                break;
            } else {
                u64 t15 = (u64)(l4 - 0x1ull);
                if (l4 != 0x1ull) {
                    u64 nl3 = (u64)((u64)l3 + 0x4);
                    u64 nl4 = t15;
                    u64 nl5 = (u64)((u64)l5 + 0x4);
                    l3 = nl3;
                    l4 = nl4;
                    l5 = nl5;
                    continue;
                } else {
                    m67 = 0xFFFFFFFF;
                    break;
                }
            }
        }
        m71 = m67;
    }
    self->mUnk4BC = m71;
    u64 v34 = At<u64>((void*)m61, 0x260);
    u32 v35 = G_71018FBC08;
    u64 v36 = At<u64>((void*)v34, 0xF8);
    u32 m80;
    if ((s32)v35 < (s32)0x1u) {
        m80 = 0x811C9DC5;
    } else {
        u64 v37 = G_71018FBBF8;
        u32 m76;
        u64 l6 = (u64)v35;
        u64 l7 = v37;
        u64 l8 = 0x811C9DC5;
        for (;;) {
            u32 v38 = (u32)At<u8>((void*)l7, 0x0);
            u32 t16 = (u32)((u32)l6 - 0x1u);
            u32 t17 = (u32)((u32)l8 ^ v38);
            u32 t18 = (u32)(t17 * 0x1000193u);
            if ((u32)l6 != 0x1u) {
                u64 nl6 = (u64)t16;
                u64 nl7 = (u64)((u64)l7 + 0x1);
                u64 nl8 = (u64)t18;
                l6 = nl6;
                l7 = nl7;
                l8 = nl8;
                continue;
            } else {
                m76 = t18;
                break;
            }
        }
        m80 = m76;
    }
    u64 v39 = At<u64>((void*)v36, 0x8);
    u64 v40 = At<u64>((void*)v39, 0x18);
    u64 v41 = At<u64>((void*)v40, 0x18);
    u64 v42 = At<u64>((void*)v41, 0x8);
    u32 v43 = (u32)At<u16>((void*)v42, 0x0);
    u32 m89;
    if ((u64)v43 == 0) {
        m89 = 0xFFFFFFFF;
    } else {
        u32 m84;
        u64 l9 = (u64)((u64)v42 + 0x8);
        u64 l10 = (u64)v43;
        u64 l11 = (u64)((u64)v41 + 0x10);
        for (;;) {
            u32 v44 = At<u32>((void*)l9, 0x0);
            if (v44 == m80) {
                u32 v45 = At<u32>((void*)l11, 0x0);
                m84 = v45;
                break;
            } else {
                u64 t19 = (u64)(l10 - 0x1ull);
                if (l10 != 0x1ull) {
                    u64 nl9 = (u64)((u64)l9 + 0x4);
                    u64 nl10 = t19;
                    u64 nl11 = (u64)((u64)l11 + 0x4);
                    l9 = nl9;
                    l10 = nl10;
                    l11 = nl11;
                    continue;
                } else {
                    m84 = 0xFFFFFFFF;
                    break;
                }
            }
        }
        m89 = m84;
    }
    u32 v46 = self->mUnkC8;
    self->mUnk4C0 = m89;
    u64 t20 = (u64)((u64)v46 & 0x1FFFFull);
    u64 t21 = (u64)((Stride<16>*)(u64)a1 + t20);
    u64 t22 = (u64)((u8*)t21) + 0x570160ull;
    u64 v47 = At<u64>((void*)t22, 0x0);
    u64 v48 = At<u64>((void*)v47, 0x0);
    u64 v49 = At<u64>((void*)v48, 0x10);
    ((void (*)(u64, f32, f32, f32, f32))v49)(v47, v21, v14, JUNK_S(2), t11);
    u64 v50 = self->mUnk30;
    u64 v51 = At<u64>((void*)v47, 0x2E8);
    u32 v52 = (u32)At<u8>((void*)v50, 0x129);
    u32 m104;
    if (v52 != 0) {
        m104 = 0x1;
    } else {
        u64 v53 = At<u64>((void*)v51, 0x0);
        u64 v54 = At<u64>((void*)v53, 0x8);
        u32 v55 = (u32)At<u16>((void*)v54, 0x14);
        u64 t23 = (u64)(v54 + (u64)v55);
        u64 v56 = At<u64>((void*)t23, 0x60);
        u32 m103;
        if (v56 == 0) {
            m103 = 0x0;
        } else {
            u64 v57 = At<u64>((void*)v56, 0x8);
            u64 v58 = (u64)(s32)At<u32>((void*)v56, 0x0);
            u64 t24 = (u64)(v57 + (v58 << 6));
            u64 m97;
            if ((s32)(u32)v58 < (s32)0x1u) {
                m97 = v57;
            } else {
                u64 t25 = (u64)(v58 & 0x3FFFFFFFFFFFFFFull);
                u64 m95;
                u64 l12 = t25;
                u64 l13 = v57;
                for (;;) {
                    u64 t26 = (u64)(l12 >> 1);
                    u64 t27 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l12 >> 1));
                    u64 t28 = (u64)(l12 + t27);
                    u64 t29 = (u64)(l13 + (t26 << 6));
                    u32 v59 = At<u32>((void*)t29, 0x0);
                    u64 t30 = (u64)(((s32)v59 < (s32)0xC52F2A4Cu) ? t28 : t26);
                    u64 t31 = (u64)(((s32)v59 < (s32)0xC52F2A4Cu) ? (u64)((u64)t29 + 0x40) : l13);
                    if ((s64)t30 > (s64)0x0ull) {
                        u64 nl12 = t30;
                        u64 nl13 = t31;
                        l12 = nl12;
                        l13 = nl13;
                        continue;
                    } else {
                        m95 = t31;
                        break;
                    }
                }
                m97 = m95;
            }
            u32 m100;
            if (m97 == t24) {
                m100 = 0x0;
            } else {
                u32 v60 = At<u32>((void*)m97, 0x0);
                u32 m98;
                if ((s32)v60 <= (s32)0xC52F2A4Cu) {
                    u32 v61 = At<u32>((void*)m97, 0x18);
                    u32 t32 = (u32)((v61 != 0x0u) ? 1 : 0);
                    m98 = t32;
                } else {
                    m98 = 0x0;
                }
                m100 = m98;
            }
            m103 = m100;
        }
        m104 = m103;
    }
    self->mUnk54E = (u8)m104;
    u64 v62 = At<u64>((void*)v51, 0x0);
    u64 v63 = At<u64>((void*)v62, 0x8);
    u32 v64 = (u32)At<u16>((void*)v63, 0x14);
    u64 t33 = (u64)(v63 + (u64)v64);
    u64 v65 = At<u64>((void*)t33, 0x60);
    if (!(v65 == 0)) {
        u64 v66 = At<u64>((void*)v65, 0x8);
        u64 v67 = (u64)(s32)At<u32>((void*)v65, 0x0);
        u64 t34 = (u64)(v66 + (v67 << 6));
        u64 m111;
        if ((s32)(u32)v67 < (s32)0x1u) {
            m111 = v66;
        } else {
            u64 t35 = (u64)(v67 & 0x3FFFFFFFFFFFFFFull);
            u64 m105;
            u64 l14 = v66;
            u64 l15 = t35;
            for (;;) {
                u64 t36 = (u64)(l15 >> 1);
                u64 t37 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l15 >> 1));
                u64 t38 = (u64)(l15 + t37);
                u64 t39 = (u64)(l14 + (t36 << 6));
                u32 v68 = At<u32>((void*)t39, 0x0);
                u64 t40 = (u64)(((s32)v68 < (s32)0xF54A9779u) ? t38 : t36);
                u64 t41 = (u64)(((s32)v68 < (s32)0xF54A9779u) ? (u64)((u64)t39 + 0x40) : l14);
                if ((s64)t40 > (s64)0x0ull) {
                    u64 nl14 = t41;
                    u64 nl15 = t40;
                    l14 = nl14;
                    l15 = nl15;
                    continue;
                } else {
                    m105 = t41;
                    break;
                }
            }
            m111 = m105;
        }
        if (!(m111 == t34)) {
            u32 v69 = At<u32>((void*)m111, 0x0);
            if ((s32)v69 <= (s32)0xF54A9779u) {
                u64 m120;
                if ((s32)(u32)v67 < (s32)0x1u) {
                    m120 = v66;
                } else {
                    u64 t42 = (u64)(v67 & 0x3FFFFFFFFFFFFFFull);
                    u64 m117;
                    u64 l16 = t42;
                    u64 l17 = v66;
                    for (;;) {
                        u64 t43 = (u64)(l16 >> 1);
                        u64 t44 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l16 >> 1));
                        u64 t45 = (u64)(l16 + t44);
                        u64 t46 = (u64)(l17 + (t43 << 6));
                        u32 v70 = At<u32>((void*)t46, 0x0);
                        u64 t47 = (u64)(((s32)v70 < (s32)0xF54A9779u) ? t45 : t43);
                        u64 t48 = (u64)(((s32)v70 < (s32)0xF54A9779u) ? (u64)((u64)t46 + 0x40) : l17);
                        if ((s64)t47 > (s64)0x0ull) {
                            u64 nl16 = t47;
                            u64 nl17 = t48;
                            l16 = nl16;
                            l17 = nl17;
                            continue;
                        } else {
                            m117 = t48;
                            break;
                        }
                    }
                    m120 = m117;
                }
                u64 m123;
                if (m120 == t34) {
                    m123 = t34;
                } else {
                    u32 v71 = At<u32>((void*)m120, 0x0);
                    u64 m121;
                    if ((s32)v71 <= (s32)0xF54A9779u) {
                        m121 = m120;
                    } else {
                        m121 = t34;
                    }
                    m123 = m121;
                }
                u32 v72 = At<u32>((void*)m123, 0x18);
                if (!(v72 == 0)) {
                    u64 l18 = 0x0;
                    u64 l19 = 0x0;
                    for (;;) {
                        u64 v73 = At<u64>((void*)m123, 0x10);
                        u64 v74 = At<u64>((void*)m123, 0x20);
                        u64 t49 = (u64)(v74 + l18);
                        u32 v75 = At<u32>((void*)v73, 0x4C);
                        new ((frame + 0x8)) Result(Fn_Values3EDDC0_Get(t49, 0x3, (u64)v75));
                        u32 v76 = At<u32>(frame, 0x8);
                        if (v76 != 0x1u) {
                            u32 t50 = (u32)(v76 - 0x3u);
                            if (t50 >= 0x2u) {
                                if (!((u32)(v76 + 0x2u) != 0)) {
                                    At<u16>(self, 0x54C) = 0x101;
                                }
                            } else {
                                At<u8>(self, 0x54D) = 0x1;
                            }
                        } else {
                            At<u8>(self, 0x54C) = 0x1;
                        }
                        u32 v77 = At<u32>((void*)m123, 0x18);
                        if ((u64)((u64)l19 + 0x1) < (u64)v77) {
                            u64 nl18 = (u64)((u64)l18 + 0x28);
                            u64 nl19 = (u64)((u64)l19 + 0x1);
                            l18 = nl18;
                            l19 = nl19;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
            }
        }
    }
}
