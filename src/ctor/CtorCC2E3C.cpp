// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7100CC0A80[] __asm__("g_7100CC0A80");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
u64 Fn_71001EC92C(u64, u64, u32, u64, f32, f32, f32, f32) __asm__("Fn_71001EC92C");
u64 Fn_7100478614(void*, u64) __asm__("Fn_7100478614");
void Fn_71004EAE50(void*, u64) __asm__("Fn_71004EAE50");
void Fn_71004EAFFC(void*, u64) __asm__("Fn_71004EAFFC");
u64 Fn_FunctorSmallVecPush4EA358(void*, void*) __asm__("_Z25FunctorSmallVecPush4EA358P15FunctorSmallVecPK12ShapeFunctor");

struct ObjCC2E3C {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x238];
    u64 mUnk260;  // 0x260
    u8 mPad268[0x10];
    u64 mUnk278;  // 0x278
};

void Fn_7100CC2E3C(ObjCC2E3C* self, u64 a1, u64 a2, u64 a3, f32 f0) __asm__("Fn_7100CC2E3C");

// 0x7100CC2E3C
void Fn_7100CC2E3C(ObjCC2E3C* self, u64 a1, u64 a2, u64 a3, f32 f0) {
    alignas(16) u8 frame[0x20];
    u64 t0 = (u64)((u64)(u64)self + 0x266Eull);
    void* m158;
    if ((u32)a2 != 0x1u) {
        void* m151;
        if ((u32)a2 == 0x2u) {
            u64 v0 = self->mUnk20;
            At<u8>((void*)t0, 0x0) = 0x0;
            u64 v1 = At<u64>((void*)v0, 0xF0);
            u64 v2 = (u64)(s32)At<u32>((void*)v0, 0xE8);
            u64 m11;
            if ((u32)v2 == 0) {
                u64 t1 = (u64)(v1 + (v2 << 2));  // cold
                u64 m0;  // cold
                if (v1 == t1) {  // cold
                    m0 = (u64)(u64)G_71013CE3C0;
                } else {  // cold
                    u64 v3 = At<u64>((void*)v0, 0xB0);
                    u64 t2 = (u64)(v1 - v1);
                    u64 t3 = (u64)(v3 + t2);
                    m0 = t3;
                }
                m11 = m0;  // cold
            } else {
                u64 t4 = (u64)(v2 << 2);
                u64 m4;
                u64 l0 = v1;
                u64 l1 = t4;
                for (;;) {
                    u32 v4 = At<u32>((void*)l0, 0x0);
                    if (v4 == 0x97EE0FEAu) {
                        u64 t5 = (u64)&((f32*)(v1))[v2];
                        if (l0 == t5) {
                            m4 = (u64)(u64)G_71013CE3C0;
                            break;
                        } else {
                            u64 v5 = At<u64>((void*)v0, 0xB0);
                            u64 t6 = (u64)(l0 - v1);
                            u64 t7 = (u64)(v5 + t6);
                            m4 = t7;
                            break;
                        }
                    } else {
                        u64 t8 = (u64)(l1 - 0x4ull);
                        if (l1 != 0x4ull) {
                            u64 nl0 = (u64)((u64)l0 + 0x4);
                            u64 nl1 = t8;
                            l0 = nl0;
                            l1 = nl1;
                            continue;
                        } else {
                            m4 = (u64)(u64)G_71013CE3C0;
                            break;
                        }
                    }
                }
                m11 = m4;
            }
            u32 v6 = At<u32>((void*)m11, 0x0);
            EntityBase* ent0 = FindTypedEntityEven((EntityWorld*)a1, v6, 0x97EE0FEAu);
            if (ent0) {
                u64 v7 = (u64)ent0;
                u32 v12 = At<u32>((void*)v7, 0x38);
                u32 t13 = (u32)(v12 - 0x1u);
                At<u32>((void*)v7, 0x38) = t13;
                u32 v13 = (u32)At<u8>((void*)v7, 0x3C);
                u64 t14 = (u64)((v13 == 0x0u) ? (u64)((u64)v7 + 0x40) : (u64)((u64)v7 + 0x188));
                u32 v14 = At<u32>((void*)t14, 0x0);
                u32 t15 = (u32)(v14 - 0x1u);
                At<u32>((void*)t14, 0x0) = t15;
            }
            u64 v15 = self->mUnk278;
            if (v15 == 0) {
            } else {
                u64 l3 = v15;
                for (;;) {
                    u64 v16 = At<u64>((void*)l3, 0x18);
                    u64 v17 = At<u64>((void*)l3, 0x20);
                    u64 v18 = At<u64>((void*)l3, 0x28);
                    u64 t16 = (u64)(v16 + (u64)((s64)v18 >> 1));
                    u64 m39;
                    if ((((u32)v18 >> 0) & 1) == 0) {
                        m39 = v17;
                    } else {
                        u64 v19 = At<u64>((void*)t16, 0x0);
                        u64 t17 = (u64)((u8*)v19) + v17;
                        u64 v20 = At<u64>((void*)t17, 0x0);
                        m39 = v20;
                    }
                    u64 v21 = At<u64>((void*)l3, 0x10);
                    ((u64 (*)(u64, u64, u64))m39)(t16, a1, 0x3);
                    if (v21 != 0) {
                        u64 nl3 = v21;
                        l3 = nl3;
                        continue;
                    } else {
                        break;
                    }
                }
            }
            m151 = self;
        } else {
            void* m144;
            if ((u32)a2 != 0) {
                m144 = self;
            } else {
                At<u32>(self, 0xF7C) = 0x0;
                At<u8>((void*)t0, 0x0) = 0x1;
                u64 v22 = self->mUnk20;
                u64 v23 = At<u64>((void*)v22, 0xF0);
                u64 v24 = (u64)(s32)At<u32>((void*)v22, 0xE8);
                u64 m66;
                if ((u32)v24 == 0) {
                    u64 t18 = (u64)(v23 + (v24 << 2));
                    u64 m55;
                    if ((u8*)v23 == (u8*)t18) {
                        m55 = (u64)(u64)G_71013CE3C0;
                    } else {
                        u64 v25 = At<u64>((void*)v22, 0xB0);
                        u64 t19 = (u64)(v23 - v23);
                        u64 t20 = (u64)(v25 + t19);
                        m55 = t20;
                    }
                    m66 = m55;
                } else {
                    u64 t21 = (u64)(v24 << 2);
                    u64 m59;
                    u64 l4 = v23;
                    u64 l5 = t21;
                    for (;;) {
                        u32 v26 = At<u32>((void*)l4, 0x0);
                        if (v26 == 0x97EE0FEAu) {
                            u64 t22 = (u64)(v23 + (v24 << 2));
                            if (l4 == t22) {
                                m59 = (u64)(u64)G_71013CE3C0;
                                break;
                            } else {
                                u64 v27 = At<u64>((void*)v22, 0xB0);
                                u64 t23 = (u64)(l4 - v23);
                                u64 t24 = (u64)(v27 + t23);
                                m59 = t24;
                                break;
                            }
                        } else {
                            u64 t25 = (u64)(l5 - 0x4ull);
                            if (l5 != 0x4ull) {
                                u64 nl4 = (u64)((u64)l4 + 0x4);
                                u64 nl5 = t25;
                                l4 = nl4;
                                l5 = nl5;
                                continue;
                            } else {
                                m59 = (u64)(u64)G_71013CE3C0;
                                break;
                            }
                        }
                    }
                    m66 = m59;
                }
                u32 v28 = At<u32>((void*)m66, 0x0);
                EntityBase* ent1 = FindTypedEntityEven((EntityWorld*)a1, v28, 0x97EE0FEAu);
                if (ent1) {
                    u64 v29 = (u64)ent1;
                    At<void*>(frame, 0x0) = self;
                    At<void*>(frame, 0x8) = G_7100CC0A80;
                    u32 v34 = (u32)At<u8>((void*)v29, 0x3C);
                    At<u64>(frame, 0x10) = 0x0;
                    At<u64>(frame, 0x18) = 0x0;
                    if (v34 != 0) {
                        Fn_71004EAE50((u8*)v29 + 0x188, 0x1);
                        u64 v35 = At<u64>((void*)v29, 0x190);
                        At<u64>((void*)v29, 0x198) = v35;
                    } else {
                        u32 v36 = At<u32>((void*)v29, 0x38);
                        if (v36 == 0xAu) {
                            Fn_71004EAFFC((u8*)v29 + 0x38, 0x14);
                        }
                    }
                    Fn_FunctorSmallVecPush4EA358((u8*)v29 + 0x38, (frame + 0x0));
                }
                u64 v37 = self->mUnk260;
                if (v37 == 0) {
                } else {
                    u64 l7 = v37;
                    for (;;) {
                        u64 v38 = At<u64>((void*)l7, 0x18);
                        u64 v39 = At<u64>((void*)l7, 0x20);
                        u64 v40 = At<u64>((void*)l7, 0x28);
                        u64 t30 = (u64)(v38 + (u64)((s64)v40 >> 1));
                        u64 m122;
                        if ((((u32)v40 >> 0) & 1) == 0) {
                            m122 = v39;
                        } else {
                            u64 v41 = At<u64>((void*)t30, 0x0);
                            u64 t31 = (u64)((u8*)v41) + v39;
                            u64 v42 = At<u64>((void*)t31, 0x0);
                            m122 = v42;
                        }
                        u64 v43 = At<u64>((void*)l7, 0x10);
                        ((u64 (*)(u64, u64, u64))m122)(t30, a1, 0x3);
                        if (v43 != 0) {
                            u64 nl7 = v43;
                            l7 = nl7;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
                m144 = self;
            }
            m151 = m144;
        }
        m158 = m151;
    } else {
        f32 v44 = At<f32>(self, 0xF7C);
        f32 t32 = v44 + f0;
        At<f32>(self, 0xF7C) = t32;
        m158 = self;
    }
    u32 v45 = (u32)At<u8>((void*)t0, 0x1);
    if (v45 != 0) {
        u64 r7 = Fn_7100478614(m158, a1);
        if (!((((u32)r7 >> 0) & 1) == 0)) {
            At<u8>((void*)t0, 0x1) = 0x0;
        }
    } else {
    }
    u64 v46 = At<u64>((void*)m158, 0x20);
    u64 v47 = At<u64>((void*)v46, 0xF0);
    u64 v48 = (u64)(s32)At<u32>((void*)v46, 0xE8);
    u64 m172;
    if ((u32)v48 == 0) {
        u64 t33 = (u64)(v47 + (v48 << 2));
        u64 m161;
        if ((u8*)v47 == (u8*)t33) {
            m161 = (u64)(u64)G_71013CE3C0;
        } else {
            u64 v49 = At<u64>((void*)v46, 0xB0);
            u64 t34 = (u64)(v47 - v47);
            u64 t35 = (u64)(v49 + t34);
            m161 = t35;
        }
        m172 = m161;
    } else {
        u64 t36 = (u64)(v48 << 2);
        u64 m165;
        u64 l8 = v47;
        u64 l9 = t36;
        for (;;) {
            u32 v50 = At<u32>((void*)l8, 0x0);
            if (v50 == 0xE7D5ED8Bu) {
                u64 t37 = (u64)(v47 + (v48 << 2));
                if (l8 == t37) {
                    m165 = (u64)(u64)G_71013CE3C0;
                    break;
                } else {
                    u64 v51 = At<u64>((void*)v46, 0xB0);
                    u64 t38 = (u64)(l8 - v47);
                    u64 t39 = (u64)(v51 + t38);
                    m165 = t39;
                    break;
                }
            } else {
                u64 t40 = (u64)(l9 - 0x4ull);
                if (l9 != 0x4ull) {
                    u64 nl8 = (u64)((u64)l8 + 0x4);
                    u64 nl9 = t40;
                    l8 = nl8;
                    l9 = nl9;
                    continue;
                } else {
                    m165 = (u64)(u64)G_71013CE3C0;
                    break;
                }
            }
        }
        m172 = m165;
    }
    u32 v52 = At<u32>((void*)m172, 0x0);
    EntityBase* ent2 = FindTypedEntityEven((EntityWorld*)a1, v52, 0xE7D5ED8Bu);
    if (ent2) {
        u64 v53 = (u64)ent2;
        u64 v58 = At<u64>((void*)v53, 0x208);
        Fn_71001EC92C(v58, a1, (u64)(u32)a2, a3, f0, JUNK_S(1), JUNK_S(2), JUNK_S(3));
    }
}
