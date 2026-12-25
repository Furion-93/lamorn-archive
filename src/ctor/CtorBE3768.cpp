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

extern u8 G_7100BE3BE0[] __asm__("g_7100BE3BE0");
extern u8 G_7100BE3C44[] __asm__("g_7100BE3C44");
extern u8 G_7100F3EC6C[] __asm__("g_7100F3EC6C");
extern u8 G_7100F3ECD0[] __asm__("g_7100F3ECD0");
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_71017C41B8[] __asm__("g_71017C41B8");
void Fn_7100362DCC(u64, void*) __asm__("Fn_7100362DCC") NOCAPTURE;
void Fn_71006BA6E8(u64, void*) __asm__("Fn_71006BA6E8") NOCAPTURE;
u64 Fn_7100703E38(u64) __asm__("Fn_7100703E38");
Result Fn_CallbackOwner40CFA4_AddCallback(u64, void*) __asm__("_ZN19CallbackOwner40CFA411AddCallbackERK14InlineCallback") NOCAPTURE;
u64 Fn_CastEntity6040DC(u64, u64) __asm__("_Z16CastEntity6040DCP10EntityBase");
u64 Fn_CastEntity714480(u64, u64) __asm__("_Z16CastEntity714480P10EntityBase");
u64 Fn_LookupName632F00(u64, void*, u64) __asm__("_Z16LookupName632F00P11Owner632F00PK6Stringi");
u64 Fn_SharedEntry30Vector_Erase(void*, u64, void*) __asm__("_ZN19SharedEntry30Vector5EraseEP13SharedEntry30S1_");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct ObjBE3768 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x8];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u32 mUnk48;  // 0x48
    u8 mPad4C[0x4];
    u64 mUnk50;  // 0x50
    u8 mPad58[0x14];
    u32 mUnk6C;  // 0x6C
};

u64 InitBE3768(ObjBE3768* self, u64 a1, f32 f0);

// 0x7100BE3768
u64 InitBE3768(ObjBE3768* self, u64 a1, f32 f0) {
    alignas(8) u8 loc8[0x20];
    alignas(8) u8 loc28[0x8];
    u64 v0 = self->mUnk10;
    u32 v1 = At<u32>((void*)v0, 0x50);
    u64 m12;
    if (v1 != 0) {
        u64 v2 = At<u64>((void*)v0, 0x58);  // cold
        u64 m6;  // cold
        f32 l0 = f0;  // cold
        u64 l1 = (u64)(u64)self;  // cold
        u64 l2 = v2;  // cold
        u64 l3 = v2;  // cold
        u64 l4 = (u64)v1;  // cold
        u64 l5 = 0x30;  // cold
        for (;;) {  // cold
            u32 v3 = (u32)At<u8>((void*)l2, 0x28);
            u64 m3;
            u64 m4;
            u64 m2;
            u64 m1;
            u64 m0;
            if (((v3 >> 1) & 1) == 0) {
                u64 r0 = Fn_SharedEntry30Vector_Erase((u8*)v0 + 0x40, l2, (u8*)l2 + 0x30);
                u64 v4 = At<u64>((void*)v0, 0x58);
                u32 v5 = At<u32>((void*)v0, 0x50);
                m3 = (u64)v5;
                m4 = 0x30;
                m2 = v4;
                m1 = r0;
                m0 = r0;
            } else {
                m3 = l4;
                m4 = l5;
                m2 = l3;
                m1 = (u64)((u64)l2 + 0x30);
                m0 = l1;
            }
            u64 t0 = (u64)(m2 + (u64)(s64)(s32)(u32)m3 * (u64)(s64)(s32)(u32)m4);
            if (m1 == t0) {
                m6 = m1;
                break;
            } else {
                u64 nl1 = m0;
                u64 nl2 = m1;
                u64 nl3 = m2;
                u64 nl4 = m3;
                u64 nl5 = m4;
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                l4 = nl4;
                l5 = nl5;
                continue;
            }
        }
        m12 = m6;  // cold
    } else {
        m12 = a1;
    }
    u64 v6 = self->mUnk20;
    u64 v7 = At<u64>((void*)v6, 0xF0);
    u64 v8 = (u64)(s32)At<u32>((void*)v6, 0xE8);
    u64 m24;
    if ((u32)v8 == 0) {
        u64 t1 = (u64)(v7 + (v8 << 2));
        u64 m15;
        if (v7 == t1) {
            m15 = (u64)(u64)G_71013CE3C0;
        } else {
            u64 v9 = At<u64>((void*)v6, 0xB0);
            u64 t2 = (u64)(v7 - v7);
            u64 t3 = (u64)(v9 + t2);
            m15 = t3;
        }
        m24 = m15;
    } else {
        u64 t4 = (u64)(v8 << 2);
        u64 m18;
        u64 l6 = v7;
        u64 l7 = t4;
        for (;;) {
            u32 v10 = At<u32>((void*)l6, 0x0);
            if (v10 == 0xBCA078F7u) {
                u64 t5 = (u64)&((f32*)(v7))[v8];
                if (l6 == t5) {
                    m18 = (u64)(u64)G_71013CE3C0;
                    break;
                } else {
                    u64 v11 = At<u64>((void*)v6, 0xB0);
                    u64 t6 = (u64)(l6 - v7);
                    u64 t7 = (u64)(v11 + t6);
                    m18 = t7;
                    break;
                }
            } else {
                u64 t8 = (u64)(l7 - 0x4ull);
                if (l7 != 0x4ull) {
                    u64 nl6 = (u64)((u64)l6 + 0x4);
                    u64 nl7 = t8;
                    l6 = nl6;
                    l7 = nl7;
                    continue;
                } else {
                    m18 = (u64)(u64)G_71013CE3C0;
                    break;
                }
            }
        }
        m24 = m18;
    }
    u32 v12 = At<u32>((void*)m24, 0x0);
    self->mUnk48 = v12;
    u64 v13 = At<u64>((void*)v6, 0xF0);
    u32 v14 = At<u32>((void*)v6, 0xE8);
    u64 t9 = (u64)(s32)v14;
    u64 m33;
    if (v14 == 0) {
        u64 t10 = (u64)(v13 + ((u64)(s32)v14 << 2));
        u64 m27;
        if (v13 == t10) {
            m27 = (u64)(u64)G_71013CE3C0;
        } else {
            u64 t11 = (u64)(v13 - v13);
            u64 v15 = At<u64>((void*)v6, 0xB0);
            u64 t12 = (u64)(v15 + t11);
            m27 = t12;
        }
        m33 = m27;
    } else {
        u64 t13 = (u64)(t9 << 2);
        u64 m29;
        u64 l8 = v13;
        u64 l9 = t13;
        for (;;) {
            u32 v16 = At<u32>((void*)l8, 0x0);
            if (v16 == 0xC0AF4F1Du) {
                u64 t14 = (u64)(v13 + ((u64)(s32)v14 << 2));
                if (l8 == t14) {
                    m29 = (u64)(u64)G_71013CE3C0;
                    break;
                } else {
                    u64 t15 = (u64)(l8 - v13);
                    u64 v17 = At<u64>((void*)v6, 0xB0);
                    u64 t16 = (u64)(v17 + t15);
                    m29 = t16;
                    break;
                }
            } else {
                u64 t17 = (u64)(l9 - 0x4ull);
                if (l9 != 0x4ull) {
                    u64 nl8 = (u64)((u64)l8 + 0x4);
                    u64 nl9 = t17;
                    l8 = nl8;
                    l9 = nl9;
                    continue;
                } else {
                    m29 = (u64)(u64)G_71013CE3C0;
                    break;
                }
            }
        }
        m33 = m29;
    }
    u32 v18 = At<u32>((void*)m33, 0x0);
    if ((u32)(v18 + 0x1u) == 0) {
        u64 m46;
        if (v14 == 0) {
            u64 t18 = (u64)(v13 + (t9 << 2));
            u64 m35;
            if (v13 == t18) {
                m35 = (u64)(u64)G_71013CE3C0;
            } else {
                u64 v19 = At<u64>((void*)v6, 0xB0);
                u64 t19 = (u64)(v13 - v13);
                u64 t20 = (u64)(v19 + t19);
                m35 = t20;
            }
            m46 = m35;
        } else {
            u64 t21 = (u64)(t9 << 2);
            u64 m39;
            u64 l10 = v13;
            u64 l11 = t21;
            for (;;) {
                u32 v20 = At<u32>((void*)l10, 0x0);
                if (v20 == 0x81519976u) {
                    u64 t22 = (u64)(v13 + (t9 << 2));
                    if (l10 == t22) {
                        m39 = (u64)(u64)G_71013CE3C0;
                        break;
                    } else {
                        u64 v21 = At<u64>((void*)v6, 0xB0);
                        u64 t23 = (u64)(l10 - v13);
                        u64 t24 = (u64)(v21 + t23);
                        m39 = t24;
                        break;
                    }
                } else {
                    u64 t25 = (u64)(l11 - 0x4ull);
                    if (l11 != 0x4ull) {
                        u64 nl10 = (u64)((u64)l10 + 0x4);
                        u64 nl11 = t25;
                        l10 = nl10;
                        l11 = nl11;
                        continue;
                    } else {
                        m39 = (u64)(u64)G_71013CE3C0;
                        break;
                    }
                }
            }
            m46 = m39;
        }
        u32 v22 = At<u32>((void*)m46, 0x0);
        if (!((u32)(v22 + 0x1u) == 0)) {
            u64 t26 = (u64)((u64)v22 & 0x1FFFFull);
            u64 t27 = (u64)((Stride<16>*)(u64)a1 + t26);
            u64 t28 = (u64)((u8*)t27) + 0x570160ull;
            u64 v23 = At<u64>((void*)t28, 0x0);
            u64 m54;
            if (v23 == 0) {
                m54 = 0x0;
            } else {
                u32 v24 = At<u32>((void*)v23, 0x18);
                u64 m52;
                if (v24 != v22) {
                    m52 = 0x0;
                } else {
                    u32 v25 = (u32)At<u8>((void*)v23, 0x1C);
                    u32 t29 = (u32)(v25 & 0x6u);
                    u64 m51;
                    if (t29 != 0x2u) {
                        m51 = 0x0;
                    } else {
                        m51 = v23;
                    }
                    m52 = m51;
                }
                m54 = m52;
            }
            u64 r1 = Fn_CastEntity714480(m54, m12);
            if (!(r1 == 0)) {
                u64 v26 = self->mUnk30;
                u32 v27 = At<u32>((void*)v26, 0x54);
                if (v27 == 0x1u) {
                    At<void*>(loc8, 0x0) = self;
                    At<void*>(loc8, 0x8) = G_7100F3ECD0;
                    At<u64>(loc8, 0x10) = 0x0;
                    At<u64>(loc8, 0x18) = 0x0;
                    Fn_7100362DCC(r1, (loc8 + 0x0));
                } else {
                    if (!(v27 != 0)) {
                        At<void*>(loc8, 0x0) = self;
                        At<void*>(loc8, 0x8) = G_7100F3EC6C;
                        At<u64>(loc8, 0x10) = 0x0;
                        At<u64>(loc8, 0x18) = 0x0;
                        Fn_71006BA6E8(r1, (loc8 + 0x0));
                    }
                }
            }
        }
    } else {
        u64 t30 = (u64)((u64)v18 & 0x1FFFFull);
        u64 t31 = (u64)((Stride<16>*)(u64)a1 + t30);
        u64 t32 = (u64)((u8*)t31) + 0x570160ull;
        u64 v28 = At<u64>((void*)t32, 0x0);
        if (v28 == 0) {
            u64 m76;
            if (v14 == 0) {
                u64 t33 = (u64)(v13 + (t9 << 2));
                u64 m65;
                if (v13 == t33) {
                    m65 = (u64)(u64)G_71013CE3C0;
                } else {
                    u64 v29 = At<u64>((void*)v6, 0xB0);
                    u64 t34 = (u64)(v13 - v13);
                    u64 t35 = (u64)(v29 + t34);
                    m65 = t35;
                }
                m76 = m65;
            } else {
                u64 t36 = (u64)(t9 << 2);
                u64 m69;
                u64 l12 = v13;
                u64 l13 = t36;
                for (;;) {
                    u32 v30 = At<u32>((void*)l12, 0x0);
                    if (v30 == 0x81519976u) {
                        u64 t37 = (u64)(v13 + (t9 << 2));
                        if (l12 == t37) {
                            m69 = (u64)(u64)G_71013CE3C0;
                            break;
                        } else {
                            u64 v31 = At<u64>((void*)v6, 0xB0);
                            u64 t38 = (u64)(l12 - v13);
                            u64 t39 = (u64)(v31 + t38);
                            m69 = t39;
                            break;
                        }
                    } else {
                        u64 t40 = (u64)(l13 - 0x4ull);
                        if (l13 != 0x4ull) {
                            u64 nl12 = (u64)((u64)l12 + 0x4);
                            u64 nl13 = t40;
                            l12 = nl12;
                            l13 = nl13;
                            continue;
                        } else {
                            m69 = (u64)(u64)G_71013CE3C0;
                            break;
                        }
                    }
                }
                m76 = m69;
            }
            u32 v32 = At<u32>((void*)m76, 0x0);
            if (!((u32)(v32 + 0x1u) == 0)) {
                u64 t41 = (u64)((u64)v32 & 0x1FFFFull);
                u64 t42 = (u64)((Stride<16>*)(u64)a1 + t41);
                u64 t43 = (u64)((u8*)t42) + 0x570160ull;
                u64 v33 = At<u64>((void*)t43, 0x0);
                u64 m85;
                if (v33 == 0) {
                    m85 = 0x0;
                } else {
                    u32 v34 = At<u32>((void*)v33, 0x18);
                    u64 m83;
                    if (v34 != v32) {
                        m83 = 0x0;
                    } else {
                        u32 v35 = (u32)At<u8>((void*)v33, 0x1C);
                        u32 t44 = (u32)(v35 & 0x6u);
                        u64 m82;
                        if (t44 != 0x2u) {
                            m82 = 0x0;
                        } else {
                            m82 = v33;
                        }
                        m83 = m82;
                    }
                    m85 = m83;
                }
                u64 r4 = Fn_CastEntity714480(m85, m12);
                if (!(r4 == 0)) {
                    u64 v36 = self->mUnk30;
                    u32 v37 = At<u32>((void*)v36, 0x54);
                    if (v37 == 0x1u) {
                        At<void*>(loc8, 0x0) = self;
                        At<void*>(loc8, 0x8) = G_7100F3ECD0;
                        At<u64>(loc8, 0x10) = 0x0;
                        At<u64>(loc8, 0x18) = 0x0;
                        Fn_7100362DCC(r4, (loc8 + 0x0));
                    } else {
                        if (!(v37 != 0)) {
                            At<void*>(loc8, 0x0) = self;
                            At<void*>(loc8, 0x8) = G_7100F3EC6C;
                            At<u64>(loc8, 0x10) = 0x0;
                            At<u64>(loc8, 0x18) = 0x0;
                            Fn_71006BA6E8(r4, (loc8 + 0x0));
                        }
                    }
                }
            }
        } else {
            u32 v38 = At<u32>((void*)v28, 0x18);
            if (v38 != v18) {
                u64 m107;
                if (v14 == 0) {
                    u64 t45 = (u64)(v13 + (t9 << 2));
                    u64 m96;
                    if (v13 == t45) {
                        m96 = (u64)(u64)G_71013CE3C0;
                    } else {
                        u64 v39 = At<u64>((void*)v6, 0xB0);
                        u64 t46 = (u64)(v13 - v13);
                        u64 t47 = (u64)(v39 + t46);
                        m96 = t47;
                    }
                    m107 = m96;
                } else {
                    u64 t48 = (u64)(t9 << 2);
                    u64 m100;
                    u64 l14 = v13;
                    u64 l15 = t48;
                    for (;;) {
                        u32 v40 = At<u32>((void*)l14, 0x0);
                        if (v40 == 0x81519976u) {
                            u64 t49 = (u64)(v13 + (t9 << 2));
                            if (l14 == t49) {
                                m100 = (u64)(u64)G_71013CE3C0;
                                break;
                            } else {
                                u64 v41 = At<u64>((void*)v6, 0xB0);
                                u64 t50 = (u64)(l14 - v13);
                                u64 t51 = (u64)(v41 + t50);
                                m100 = t51;
                                break;
                            }
                        } else {
                            u64 t52 = (u64)(l15 - 0x4ull);
                            if (l15 != 0x4ull) {
                                u64 nl14 = (u64)((u64)l14 + 0x4);
                                u64 nl15 = t52;
                                l14 = nl14;
                                l15 = nl15;
                                continue;
                            } else {
                                m100 = (u64)(u64)G_71013CE3C0;
                                break;
                            }
                        }
                    }
                    m107 = m100;
                }
                u32 v42 = At<u32>((void*)m107, 0x0);
                if (!((u32)(v42 + 0x1u) == 0)) {
                    u64 t53 = (u64)((u64)v42 & 0x1FFFFull);
                    u64 t54 = (u64)((Stride<16>*)(u64)a1 + t53);
                    u64 t55 = (u64)((u8*)t54) + 0x570160ull;
                    u64 v43 = At<u64>((void*)t55, 0x0);
                    u64 m116;
                    if (v43 == 0) {
                        m116 = 0x0;
                    } else {
                        u32 v44 = At<u32>((void*)v43, 0x18);
                        u64 m114;
                        if (v44 != v42) {
                            m114 = 0x0;
                        } else {
                            u32 v45 = (u32)At<u8>((void*)v43, 0x1C);
                            u32 t56 = (u32)(v45 & 0x6u);
                            u64 m113;
                            if (t56 != 0x2u) {
                                m113 = 0x0;
                            } else {
                                m113 = v43;
                            }
                            m114 = m113;
                        }
                        m116 = m114;
                    }
                    u64 r7 = Fn_CastEntity714480(m116, m12);
                    if (!(r7 == 0)) {
                        u64 v46 = self->mUnk30;
                        u32 v47 = At<u32>((void*)v46, 0x54);
                        if (v47 == 0x1u) {
                            At<void*>(loc8, 0x0) = self;
                            At<void*>(loc8, 0x8) = G_7100F3ECD0;
                            At<u64>(loc8, 0x10) = 0x0;
                            At<u64>(loc8, 0x18) = 0x0;
                            Fn_7100362DCC(r7, (loc8 + 0x0));
                        } else {
                            if (!(v47 != 0)) {
                                At<void*>(loc8, 0x0) = self;
                                At<void*>(loc8, 0x8) = G_7100F3EC6C;
                                At<u64>(loc8, 0x10) = 0x0;
                                At<u64>(loc8, 0x18) = 0x0;
                                Fn_71006BA6E8(r7, (loc8 + 0x0));
                            }
                        }
                    }
                }
            } else {
                u32 v48 = (u32)At<u8>((void*)v28, 0x1C);
                u32 t57 = (u32)(v48 & 0x6u);
                if (t57 != 0x2u) {
                    u64 m138;
                    if (v14 == 0) {
                        u64 t58 = (u64)(v13 + (t9 << 2));
                        u64 m127;
                        if (v13 == t58) {
                            m127 = (u64)(u64)G_71013CE3C0;
                        } else {
                            u64 v49 = At<u64>((void*)v6, 0xB0);
                            u64 t59 = (u64)(v13 - v13);
                            u64 t60 = (u64)(v49 + t59);
                            m127 = t60;
                        }
                        m138 = m127;
                    } else {
                        u64 t61 = (u64)(t9 << 2);
                        u64 m131;
                        u64 l16 = v13;
                        u64 l17 = t61;
                        for (;;) {
                            u32 v50 = At<u32>((void*)l16, 0x0);
                            if (v50 == 0x81519976u) {
                                u64 t62 = (u64)(v13 + (t9 << 2));
                                if (l16 == t62) {
                                    m131 = (u64)(u64)G_71013CE3C0;
                                    break;
                                } else {
                                    u64 v51 = At<u64>((void*)v6, 0xB0);
                                    u64 t63 = (u64)(l16 - v13);
                                    u64 t64 = (u64)(v51 + t63);
                                    m131 = t64;
                                    break;
                                }
                            } else {
                                u64 t65 = (u64)(l17 - 0x4ull);
                                if (l17 != 0x4ull) {
                                    u64 nl16 = (u64)((u64)l16 + 0x4);
                                    u64 nl17 = t65;
                                    l16 = nl16;
                                    l17 = nl17;
                                    continue;
                                } else {
                                    m131 = (u64)(u64)G_71013CE3C0;
                                    break;
                                }
                            }
                        }
                        m138 = m131;
                    }
                    u32 v52 = At<u32>((void*)m138, 0x0);
                    if (!((u32)(v52 + 0x1u) == 0)) {
                        u64 t66 = (u64)((u64)v52 & 0x1FFFFull);
                        u64 t67 = (u64)((Stride<16>*)(u64)a1 + t66);
                        u64 t68 = (u64)((u8*)t67) + 0x570160ull;
                        u64 v53 = At<u64>((void*)t68, 0x0);
                        u64 m147;
                        if (v53 == 0) {
                            m147 = 0x0;
                        } else {
                            u32 v54 = At<u32>((void*)v53, 0x18);
                            u64 m145;
                            if (v54 != v52) {
                                m145 = 0x0;
                            } else {
                                u32 v55 = (u32)At<u8>((void*)v53, 0x1C);
                                u32 t69 = (u32)(v55 & 0x6u);
                                u64 m144;
                                if (t69 != 0x2u) {
                                    m144 = 0x0;
                                } else {
                                    m144 = v53;
                                }
                                m145 = m144;
                            }
                            m147 = m145;
                        }
                        u64 r10 = Fn_CastEntity714480(m147, m12);
                        if (!(r10 == 0)) {
                            u64 v56 = self->mUnk30;
                            u32 v57 = At<u32>((void*)v56, 0x54);
                            if (v57 == 0x1u) {
                                At<void*>(loc8, 0x0) = self;
                                At<void*>(loc8, 0x8) = G_7100F3ECD0;
                                At<u64>(loc8, 0x10) = 0x0;
                                At<u64>(loc8, 0x18) = 0x0;
                                Fn_7100362DCC(r10, (loc8 + 0x0));
                            } else {
                                if (!(v57 != 0)) {
                                    At<void*>(loc8, 0x0) = self;
                                    At<void*>(loc8, 0x8) = G_7100F3EC6C;
                                    At<u64>(loc8, 0x10) = 0x0;
                                    At<u64>(loc8, 0x18) = 0x0;
                                    Fn_71006BA6E8(r10, (loc8 + 0x0));
                                }
                            }
                        }
                    }
                } else {
                    u64 v58 = At<u64>((void*)v28, 0x0);
                    u64 v59 = At<u64>((void*)v58, 0x10);
                    u64 r13 = ((u64 (*)(u64, u64))v59)(v28, m12);
                    if ((u32)r13 != 0xC0AF4F1Du) {
                        u64 v60 = self->mUnk20;
                        u32 v61 = At<u32>((void*)v60, 0xE8);
                        u64 v62 = At<u64>((void*)v60, 0xF0);
                        u64 t70 = (u64)(s32)v61;
                        u64 m169;
                        if (v61 == 0) {
                            u64 t71 = (u64)(v62 + (t70 << 2));
                            u64 m158;
                            if (v62 == t71) {
                                m158 = (u64)(u64)G_71013CE3C0;
                            } else {
                                u64 v63 = At<u64>((void*)v60, 0xB0);
                                u64 t72 = (u64)(v62 - v62);
                                u64 t73 = (u64)(v63 + t72);
                                m158 = t73;
                            }
                            m169 = m158;
                        } else {
                            u64 t74 = (u64)(t70 << 2);
                            u64 m162;
                            u64 l18 = v62;
                            u64 l19 = t74;
                            for (;;) {
                                u32 v64 = At<u32>((void*)l18, 0x0);
                                if (v64 == 0x81519976u) {
                                    u64 t75 = (u64)(v62 + (t70 << 2));
                                    if (l18 == t75) {
                                        m162 = (u64)(u64)G_71013CE3C0;
                                        break;
                                    } else {
                                        u64 v65 = At<u64>((void*)v60, 0xB0);
                                        u64 t76 = (u64)(l18 - v62);
                                        u64 t77 = (u64)(v65 + t76);
                                        m162 = t77;
                                        break;
                                    }
                                } else {
                                    u64 t78 = (u64)(l19 - 0x4ull);
                                    if (l19 != 0x4ull) {
                                        u64 nl18 = (u64)((u64)l18 + 0x4);
                                        u64 nl19 = t78;
                                        l18 = nl18;
                                        l19 = nl19;
                                        continue;
                                    } else {
                                        m162 = (u64)(u64)G_71013CE3C0;
                                        break;
                                    }
                                }
                            }
                            m169 = m162;
                        }
                        u32 v66 = At<u32>((void*)m169, 0x0);
                        if (!((u32)(v66 + 0x1u) == 0)) {
                            u64 t79 = (u64)((u64)v66 & 0x1FFFFull);
                            u64 t80 = (u64)((Stride<16>*)(u64)a1 + t79);
                            u64 t81 = (u64)((u8*)t80) + 0x570160ull;
                            u64 v67 = At<u64>((void*)t81, 0x0);
                            u64 m176;
                            if (v67 == 0) {
                                m176 = 0x0;
                            } else {
                                u32 v68 = At<u32>((void*)v67, 0x18);
                                u64 m174;
                                if (v68 != v66) {
                                    m174 = 0x0;
                                } else {
                                    u32 v69 = (u32)At<u8>((void*)v67, 0x1C);
                                    u32 t82 = (u32)(v69 & 0x6u);
                                    u64 m173;
                                    if (t82 != 0x2u) {
                                        m173 = 0x0;
                                    } else {
                                        m173 = v67;
                                    }
                                    m174 = m173;
                                }
                                m176 = m174;
                            }
                            u64 r14 = Fn_CastEntity714480(m176, 0x0);
                            if (!(r14 == 0)) {
                                u64 v70 = self->mUnk30;
                                u32 v71 = At<u32>((void*)v70, 0x54);
                                if (v71 == 0x1u) {
                                    At<void*>(loc8, 0x0) = self;
                                    At<void*>(loc8, 0x8) = G_7100F3ECD0;
                                    At<u64>(loc8, 0x10) = 0x0;
                                    At<u64>(loc8, 0x18) = 0x0;
                                    Fn_7100362DCC(r14, (loc8 + 0x0));
                                } else {
                                    if (!(v71 != 0)) {
                                        At<void*>(loc8, 0x0) = self;
                                        At<void*>(loc8, 0x8) = G_7100F3EC6C;
                                        At<u64>(loc8, 0x10) = 0x0;
                                        At<u64>(loc8, 0x18) = 0x0;
                                        Fn_71006BA6E8(r14, (loc8 + 0x0));
                                    }
                                }
                            }
                        }
                    } else {
                        u64 v72 = self->mUnk30;
                        u32 v73 = At<u32>((void*)v72, 0x54);
                        if (v73 != 0) {
                            if (!(v73 != 0x1u)) {
                                At<void*>(loc8, 0x0) = self;
                                At<void*>(loc8, 0x8) = G_7100BE3C44;
                                At<u64>(loc8, 0x10) = 0x0;
                                At<u64>(loc8, 0x18) = 0x0;
                                new ((loc28 + 0x0)) Result(Fn_CallbackOwner40CFA4_AddCallback(v28, (loc8 + 0x0)));
                                u64 v74 = At<u64>(loc28, 0x0);
                                At<u64>(loc28, 0x0) = 0x0;
                                u64 v75 = self->mUnk38;
                                if (!(v75 == v74)) {
                                    self->mUnk38 = v74;
                                    if (!(v75 == 0)) {
                                        u64 v76 = At<u64>((void*)v75, 0x0);
                                        u64 v77 = At<u64>((void*)v76, 0x8);
                                        ((void (*)(u64))v77)(v75);
                                        u64 v78 = At<u64>(loc28, 0x0);
                                        if (!(v78 == 0)) {
                                            At<u64>(loc28, 0x0) = 0x0;
                                            u64 v79 = At<u64>((void*)v78, 0x0);
                                            u64 v80 = At<u64>((void*)v79, 0x8);
                                            ((void (*)(u64))v80)(v78);
                                        }
                                    }
                                }
                            }
                        } else {
                            u64 t83 = (u64)(v28 + 0x1200ull);
                            u64 r20 = Fn__ZnwmPKcPv(0x40, G_71013B3A56, 0x0);
                            At<void*>((void*)r20, 0x0) = G_71017C41B8;
                            At<u64>((void*)r20, 0x8) = 0x0;
                            At<u64>((void*)r20, 0x10) = 0x0;
                            At<void*>((void*)r20, 0x18) = self;
                            At<void*>((void*)r20, 0x20) = G_7100BE3BE0;
                            At<u64>((void*)r20, 0x28) = 0x0;
                            At<u64>((void*)r20, 0x30) = 0x0;
                            At<u64>((void*)r20, 0x38) = t83;
                            u64 v81 = At<u64>((void*)v28, 0x1208);
                            At<u64>((void*)r20, 0x8) = v81;
                            At<u64>((void*)r20, 0x10) = 0x0;
                            if (v81 != 0) {
                                At<u64>((void*)v81, 0x10) = r20;
                            }
                            u64 v82 = At<u64>((void*)v28, 0x1210);
                            At<void*>((void*)v28, 0x1210) = (u8*)v82 + 0x1;
                            u64 v83 = At<u64>((void*)v28, 0x1200);
                            if (!(v83 != 0)) {
                                At<u64>((void*)t83, 0x0) = r20;
                            }
                            u64 v84 = At<u64>((void*)v28, 0x1208);
                            if (!(v84 != v81)) {
                                At<u64>((void*)v28, 0x1208) = r20;
                            }
                            u64 v85 = self->mUnk40;
                            if (v85 != r20) {
                                self->mUnk40 = r20;
                                if (!(v85 == 0)) {
                                    u64 v86 = At<u64>((void*)v85, 0x0);
                                    u64 v87 = At<u64>((void*)v86, 0x8);
                                    ((void (*)(u64))v87)(v85);
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    u64 v88 = self->mUnk50;
    u64 m212;
    if (v88 == 0) {
        m212 = v88;
    } else {
        u64 v89 = At<u64>((void*)v88, 0x0);
        u64 v90 = self->mUnk20;
        u64 v91 = At<u64>((void*)v89, 0x18);
        u64 r22 = ((u64 (*)(u64, u64, u64))v91)(v88, a1, v90);
        m212 = r22;
    }
    u64 v92 = self->mUnk30;
    u64 v93 = At<u64>((void*)v92, 0x18);
    u64 m223;
    if (v93 != 0) {
        u32 v94 = self->mUnk48;
        u64 m219;
        u64 m216;
        EntityBase* ent0 = FindLiveEntity((EntityWorld*)a1, v94);
        if (!ent0) {
            m216 = 0x0;
        } else {
            u64 m214;
            u64 m213;
            u64 v95 = (u64)ent0;
            m213 = v95;
            m214 = m213;
            m216 = m214;
        }
        m219 = m216;
        u64 r23 = Fn_CastEntity6040DC(m219, JUNK_X(1));
        u64 m221;
        if (r23 == 0) {
            m221 = r23;
        } else {
            u64 r24 = Fn_7100703E38(r23);
            u64 v98 = self->mUnk30;
            u64 r25 = Fn_LookupName632F00(r24, (u8*)v98 + 0x8, 0x3);
            self->mUnk6C = (u32)r25;
            m221 = r25;
        }
        m223 = m221;
    } else {
        m223 = m212;
    }
    return m223;
}
