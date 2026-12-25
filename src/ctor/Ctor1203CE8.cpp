// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Pair2 {
    u64 x, y;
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

extern u8 G_71009CD6B8[] __asm__("g_71009CD6B8");
extern u8 G_7100B484C8[] __asm__("g_7100B484C8");
extern u8 G_7100CABD18[] __asm__("g_7100CABD18");
extern u8 G_7100CABF84[] __asm__("g_7100CABF84");
extern u8 G_7100CAC29C[] __asm__("g_7100CAC29C");
extern u8 G_7101203AA0[] __asm__("g_7101203AA0");
extern u8 G_7101204654[] __asm__("g_7101204654");
extern u8 G_7101204668[] __asm__("g_7101204668");
extern u8 G_71012046A4[] __asm__("g_71012046A4");
extern u8 G_71012046AC[] __asm__("g_71012046AC");
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_710180CAE8[] __asm__("g_710180CAE8");
extern u64 G_710182C348 __asm__("g_710182C348");
extern u64 G_710182C358 __asm__("g_710182C358");
extern u64 G_710182C368 __asm__("g_710182C368");
extern u32 G_71019E0994 __asm__("g_71019E0994");
extern u32 G_71019E0998 __asm__("g_71019E0998");
Pair2 Fn_7100085A70(void*, void*, u64, void*) __asm__("Fn_7100085A70") NOCAPTURE;
void Fn_71001C2404(void*, void*) __asm__("Fn_71001C2404");
void Fn_71003AFF20(u64, void*) __asm__("Fn_71003AFF20") NOCAPTURE;
Result Fn_710059A08C(void*, void*) __asm__("Fn_710059A08C") NOCAPTURE;
Result Fn_71005C65D4(void*, void*) __asm__("Fn_71005C65D4") NOCAPTURE;
Result Fn_710074EA38(void*, void*) __asm__("Fn_710074EA38") NOCAPTURE;
Pair2 Fn_71007BF954(void*, u64, void*) __asm__("Fn_71007BF954") NOCAPTURE;
void Fn_71009925F0(void*, u64) __asm__("Fn_71009925F0");
void Fn_7100992744(void*, void*) __asm__("Fn_7100992744") NOCAPTURE;
u64 Fn_7100992890(void*, u64, u64) __asm__("Fn_7100992890");
void Fn_CallbackHolder3B00CC_AddCallback(u64, void*) __asm__("_ZN20CallbackHolder3B00CC11AddCallbackERK14InlineCallback") NOCAPTURE;
u64 Fn_FindIdInSlot(u64, u32) __asm__("_Z12FindIdInSlotPK12IdListCursorj");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj1203CE8 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x8];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x8];
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u8 mPad58[0x8];
    u64 mUnk60;  // 0x60
    u64 mUnk68;  // 0x68
    u64 mUnk70;  // 0x70
    u8 mPad78[0x10];
    u64 mUnk88;  // 0x88
    u8 mPad90[0x48];
    u32 mUnkD8;  // 0xD8
    u32 mUnkDC;  // 0xDC
};

u64 Init1203CE8(Obj1203CE8* self, u8* a1);

// 0x7101203CE8
u64 Init1203CE8(Obj1203CE8* self, u8* a1) {
    alignas(16) u8 frame[0xB0];
    u64 v0 = self->mUnk20;
    u64 v1 = At<u64>((void*)v0, 0xF0);
    u64 v2 = (u64)(s32)At<u32>((void*)v0, 0xE8);
    u64 m11;
    u64 t3 = (u64)(v2 << 2);
    u8* e1 = (u8*)((u64)((u8*)v1 + (t3)));
    if ((u8*)v1 == e1) {
        u64 t0 = (u64)(v1 + (v2 << 2));
        u64 m0;
        if (v1 == t0) {
            m0 = (u64)(u64)G_71013CE3C0;
        } else {
            u64 v3 = At<u64>((void*)v0, 0xB0);
            u64 t1 = (u64)(v1 - v1);
            u64 t2 = (u64)(v3 + t1);
            m0 = t2;
        }
        m11 = m0;
    } else {
        u64 m4;
        u8* l0 = (u8*)(v1);
        for (;;) {
            u32 v4 = At<u32>(l0, 0x0);
            if (v4 == 0xE7D5ED8Bu) {
                u64 t4 = (u64)&((f32*)(v1))[v2];
                if ((u64)l0 == t4) {
                    m4 = (u64)(u64)G_71013CE3C0;
                    break;
                } else {
                    u64 v5 = At<u64>((void*)v0, 0xB0);
                    u64 t5 = (u64)((u64)l0 - v1);
                    u64 t6 = (u64)(v5 + t5);
                    m4 = t6;
                    break;
                }
            } else {
                u8* nl0 = l0 + 0x4;
                if (nl0 != e1) {
                    l0 = nl0;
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
    u64 m75;
    if ((u32)(v6 + 0x1u) == 0) {
        m75 = (u64)(u64)a1;
    } else {
        u64 t8 = (u64)((u64)v6 & 0x1FFFFull);
        u64 t9 = (u64)((Stride<16>*)(u64)a1 + t8);
        u64 t10 = (u64)((u8*)t9) + 0x570160ull;
        u64 v7 = At<u64>((void*)t10, 0x0);
        u64 m71;
        if (v7 == 0) {
            m71 = (u64)(u64)a1;
        } else {
            u32 v8 = At<u32>((void*)v7, 0x18);
            u64 m67;
            if (v8 != v6) {
                m67 = (u64)(u64)a1;
            } else {
                u32 v9 = (u32)At<u8>((void*)v7, 0x1C);
                u32 t11 = (u32)(v9 & 0x6u);
                u64 m63;
                if (t11 != 0x2u) {
                    m63 = (u64)(u64)a1;
                } else {
                    u64 v10 = At<u64>((void*)v7, 0x0);
                    u64 v11 = At<u64>((void*)v10, 0x10);
                    Pair2 p0 = ((Pair2 (*)(u64))v11)(v7);
                    u64 r0 = p0.x;
                    u64 y0 = p0.y;
                    u64 m59;
                    if ((u32)r0 != 0xE7D5ED8Bu) {
                        m59 = y0;
                    } else {
                        At<void*>(frame, 0x8) = self;
                        At<void*>(frame, 0x10) = G_7100CABD18;
                        At<u64>(frame, 0x18) = 0x0;
                        At<u64>(frame, 0x20) = 0x0;
                        new ((frame + 0x70)) Result(Fn_710059A08C((u8*)v7 + 0x2C0, (frame + 0x8)));
                        u64 v12 = At<u64>(frame, 0x70);
                        At<u64>(frame, 0x70) = 0x0;
                        u64 v13 = self->mUnk40;
                        if (v13 != v12) {
                            self->mUnk40 = v12;
                            if (!(v13 == 0)) {
                                u64 v14 = At<u64>((void*)v13, 0x0);
                                u64 v15 = At<u64>((void*)v14, 0x8);
                                ((void (*)(u64))v15)(v13);
                                u64 v16 = At<u64>(frame, 0x70);
                                if (!(v16 == 0)) {
                                    At<u64>(frame, 0x70) = 0x0;
                                    u64 v17 = At<u64>((void*)v16, 0x0);
                                    u64 v18 = At<u64>((void*)v17, 0x8);
                                    ((void (*)(u64))v18)(v16);
                                }
                            }
                        }
                        u64 v19 = At<u64>((void*)v7, 0x208);
                        u64 v20 = self->mUnk30;
                        u64 v21 = At<u64>((void*)v19, 0x0);
                        u64 v22 = At<u64>((void*)v20, 0x88);
                        u64 v23 = At<u64>((void*)v21, 0x8);
                        if (!(v22 == 0)) {
                            for (;;) {
                                u32 t12 = __atomic_load_n((u32*)((u8*)v22 + 0x8), __ATOMIC_ACQUIRE);
                                u32 t13 = (u32)(t12 + 0x1u);
                                u32 t14 = t12;
                                u32 t15 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v22 + 0x8), &t14, t13, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                if (t15 != 0) {
                                    continue;
                                } else {
                                    break;
                                }
                            }
                        }
                        u32 v24 = At<u32>((void*)v20, 0x90);
                        u32 m29;
                        if ((s32)v24 < (s32)0x1u) {
                            m29 = 0x811C9DC5;
                        } else {
                            u64 v25 = At<u64>((void*)v20, 0x80);
                            u32 m26;
                            u64 l2 = 0x811C9DC5;
                            u64 l3 = (u64)v24;
                            u64 l4 = v25;
                            for (;;) {
                                u32 v26 = (u32)At<u8>((void*)l4, 0x0);
                                u32 t16 = (u32)((u32)l3 - 0x1u);
                                u32 t17 = (u32)((u32)l2 ^ v26);
                                u32 t18 = (u32)(t17 * 0x1000193u);
                                if ((u32)l3 != 0x1u) {
                                    u64 nl2 = (u64)t18;
                                    u64 nl3 = (u64)t16;
                                    u64 nl4 = (u64)((u64)l4 + 0x1);
                                    l2 = nl2;
                                    l3 = nl3;
                                    l4 = nl4;
                                    continue;
                                } else {
                                    m26 = t18;
                                    break;
                                }
                            }
                            m29 = m26;
                        }
                        u64 v27 = At<u64>((void*)v23, 0x8);
                        u64 r4 = Fn_FindIdInSlot(v27, (u64)m29);
                        if (!((u64)(r4 & 0xFF00000000ull) == 0)) {
                            self->mUnkD8 = (u32)r4;
                        }
                        if (v22 != 0) {
                            u32 m34;
                            for (;;) {
                                u32 t19 = __atomic_load_n((u32*)((u8*)v22 + 0x8), __ATOMIC_ACQUIRE);
                                u32 t20 = (u32)(t19 - 0x1u);
                                u32 t21 = t19;
                                u32 t22 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v22 + 0x8), &t21, t20, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                if (t22 != 0) {
                                    continue;
                                } else {
                                    m34 = (u32)(t19 != 0x1u);
                                    break;
                                }
                            }
                            if (!(m34 != 0)) {
                                u64 v28 = G_710182C358;
                                u64 v29 = G_710182C348;
                                u64 t23 = (u64)(v22 - v29);
                                u64 t24 = (u64)(t23 >> 17);
                                u64 t25 = (u64)(t24 & 0x7FFFFFFFFFF8ull);
                                u64 t26 = (u64)((u8*)v28) + t25;
                                u64 v30 = At<u64>((void*)t26, 0x0);
                                u64 v31 = G_710182C368;
                                u64 t27 = (u64)((v30 == 0x0ull) ? v31 : v30);
                                if (!(t27 == 0)) {
                                    u64 v32 = At<u64>((void*)t27, 0x0);
                                    u64 v33 = At<u64>((void*)v32, 0x30);
                                    ((void (*)(u64, u64))v33)(t27, v22);
                                }
                            }
                        }
                        u64 v34 = self->mUnk30;
                        u64 v35 = At<u64>((void*)v34, 0xA0);
                        if (!(v35 == 0)) {
                            for (;;) {
                                u32 t28 = __atomic_load_n((u32*)((u8*)v35 + 0x8), __ATOMIC_ACQUIRE);
                                u32 t29 = (u32)(t28 + 0x1u);
                                u32 t30 = t28;
                                u32 t31 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v35 + 0x8), &t30, t29, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                if (t31 != 0) {
                                    continue;
                                } else {
                                    break;
                                }
                            }
                        }
                        u32 v36 = At<u32>((void*)v34, 0xA8);
                        u32 m46;
                        if ((s32)v36 < (s32)0x1u) {
                            m46 = 0x811C9DC5;
                        } else {
                            u64 v37 = At<u64>((void*)v34, 0x98);
                            u32 m44;
                            u64 l5 = 0x811C9DC5;
                            u64 l6 = (u64)v36;
                            u64 l7 = v37;
                            for (;;) {
                                u32 v38 = (u32)At<u8>((void*)l7, 0x0);
                                u32 t32 = (u32)((u32)l6 - 0x1u);
                                u32 t33 = (u32)((u32)l5 ^ v38);
                                u32 t34 = (u32)(t33 * 0x1000193u);
                                if ((u32)l6 != 0x1u) {
                                    u64 nl5 = (u64)t34;
                                    u64 nl6 = (u64)t32;
                                    u64 nl7 = (u64)((u64)l7 + 0x1);
                                    l5 = nl5;
                                    l6 = nl6;
                                    l7 = nl7;
                                    continue;
                                } else {
                                    m44 = t34;
                                    break;
                                }
                            }
                            m46 = m44;
                        }
                        u64 v39 = At<u64>((void*)v23, 0x8);
                        Pair2 p6 = ((Pair2 (*)(u64, u64))Fn_FindIdInSlot)(v39, (u64)m46);
                        u64 r6 = p6.x;
                        u64 y6 = p6.y;
                        if (!((u64)(r6 & 0xFF00000000ull) == 0)) {
                            self->mUnkDC = (u32)r6;
                        }
                        u64 m57;
                        if (v35 != 0) {
                            u32 m51;
                            for (;;) {
                                u32 t35 = __atomic_load_n((u32*)((u8*)v35 + 0x8), __ATOMIC_ACQUIRE);
                                u32 t36 = (u32)(t35 - 0x1u);
                                u32 t37 = t35;
                                u32 t38 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v35 + 0x8), &t37, t36, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                if (t38 != 0) {
                                    continue;
                                } else {
                                    m51 = (u32)(t35 != 0x1u);
                                    break;
                                }
                            }
                            u64 m55;
                            if (m51 != 0) {
                                m55 = y6;
                            } else {
                                u64 v40 = G_710182C358;
                                u64 v41 = G_710182C348;
                                u64 t39 = (u64)(v35 - v41);
                                u64 t40 = (u64)(t39 >> 17);
                                u64 t41 = (u64)(t40 & 0x7FFFFFFFFFF8ull);
                                u64 t42 = (u64)((u8*)v40) + t41;
                                u64 v42 = At<u64>((void*)t42, 0x0);
                                u64 v43 = G_710182C368;
                                u64 t43 = (u64)((v42 == 0x0ull) ? v43 : v42);
                                u64 m53;
                                if (t43 == 0) {
                                    m53 = y6;
                                } else {
                                    u64 v44 = At<u64>((void*)t43, 0x0);
                                    u64 v45 = At<u64>((void*)v44, 0x30);
                                    Pair2 p7 = ((Pair2 (*)(u64, u64))v45)(t43, v35);
                                    u64 r7 = p7.x;
                                    u64 y7 = p7.y;
                                    m53 = y7;
                                }
                                m55 = m53;
                            }
                            m57 = m55;
                        } else {
                            m57 = y6;
                        }
                        m59 = m57;
                    }
                    m63 = m59;
                }
                m67 = m63;
            }
            m71 = m67;
        }
        m75 = m71;
    }
    u64 v46 = self->mUnk10;
    At<void*>(frame, 0x18) = (frame + 0x70);
    u32 v47 = G_71019E0994;
    At<u64>(frame, 0x98) = 0x0;
    u64 v48 = At<u64>((void*)v46, 0x58);
    u64 v49 = (u64)(s32)At<u32>((void*)v46, 0x50);
    At<void*>(frame, 0x70) = (u8*)a1 + 0x38;
    At<void*>(frame, 0x78) = (u8*)v46 + 0x40;
    At<u64>(frame, 0xA8) = 0x0;
    At<u8>(frame, 0x38) = 0x0;
    At<u32>(frame, 0x90) = v47;
    At<u32>(frame, 0xA0) = 0x327E6E8A;
    u64 t44 = (u64)(v48 + (u64)(s64)(s32)(u32)v49 * (u64)(s64)(s32)0x30u);
    At<void*>(frame, 0x80) = self;
    At<void*>(frame, 0x88) = (u8*)a1 + 0x38;
    At<u32>(frame, 0x40) = 0xFFFFFFFF;
    At<u32>(frame, 0x68) = 0xFFFFFFFF;
    At<u64>(frame, 0x48) = 0x0;
    At<u64>(frame, 0x50) = 0x0;
    At<u64>(frame, 0x8) = v48;
    At<u64>(frame, 0x10) = t44;
    At<u64>(frame, 0x58) = 0x0;
    At<u64>(frame, 0x60) = 0x0;
    u64 m122;
    if ((u32)v49 == 0) {
        m122 = m75;
    } else {
        Pair2 p8 = Fn_7100085A70((frame + 0x70), (frame + 0x8), t44, (frame + 0x20));
        u64 r8 = p8.x;
        u64 y8 = p8.y;
        u64 v50 = At<u64>(frame, 0x8);
        u64 v51 = At<u64>(frame, 0x10);
        u64 m120;
        if (v50 == v51) {
            m120 = y8;
        } else {
            u32 v52 = At<u32>(frame, 0x68);
            u64 m114;
            if ((u32)(v52 + 0x1u) == 0) {
                m114 = y8;
            } else {
                u64 t45 = (u64)((u64)v52 & 0x1FFFFull);
                u64 t46 = (u64)((u64)(u64)a1 + (t45 << 4));
                u64 t47 = (u64)((u8*)t46) + 0x570160ull;
                u64 v53 = At<u64>((void*)t47, 0x0);
                u64 m108;
                if (v53 == 0) {
                    m108 = y8;
                } else {
                    u32 v54 = At<u32>((void*)v53, 0x18);
                    u64 m102;
                    if (v54 != v52) {
                        m102 = y8;
                    } else {
                        u32 v55 = (u32)At<u8>((void*)v53, 0x1C);
                        u32 t48 = (u32)(v55 & 0x6u);
                        u64 m96;
                        if (t48 != 0x2u) {
                            m96 = y8;
                        } else {
                            u64 v56 = At<u64>((void*)v53, 0x0);
                            u64 v57 = At<u64>((void*)v56, 0x10);
                            Pair2 p9 = ((Pair2 (*)(u64))v57)(v53);
                            u64 r9 = p9.x;
                            u64 y9 = p9.y;
                            u64 m90;
                            if ((u32)r9 != 0xC7DA72Du) {
                                m90 = y9;
                            } else {
                                At<void*>(frame, 0x8) = self;
                                At<void*>(frame, 0x10) = G_7100CAC29C;
                                At<u64>(frame, 0x18) = 0x0;
                                At<u64>(frame, 0x20) = 0x0;
                                new ((frame + 0x70)) Result(Fn_710059A08C((u8*)v53 + 0x58, (frame + 0x8)));
                                u64 v58 = At<u64>(frame, 0x70);
                                At<u64>(frame, 0x70) = 0x0;
                                u64 v59 = self->mUnk50;
                                if (v59 != v58) {
                                    self->mUnk50 = v58;
                                    if (!(v59 == 0)) {
                                        u64 v60 = At<u64>((void*)v59, 0x0);
                                        u64 v61 = At<u64>((void*)v60, 0x8);
                                        ((void (*)(u64))v61)(v59);
                                        u64 v62 = At<u64>(frame, 0x70);
                                        if (!(v62 == 0)) {
                                            At<u64>(frame, 0x70) = 0x0;
                                            u64 v63 = At<u64>((void*)v62, 0x0);
                                            u64 v64 = At<u64>((void*)v63, 0x8);
                                            ((void (*)(u64))v64)(v62);
                                        }
                                    }
                                }
                                At<void*>(frame, 0x8) = self;
                                At<void*>(frame, 0x10) = G_71009CD6B8;
                                At<u64>(frame, 0x18) = 0x0;
                                At<u64>(frame, 0x20) = 0x0;
                                Pair2 p13 = Fn_71007BF954((u8*)v53 + 0x70, 0xE2D1F781, (frame + 0x8));
                                u64 r13 = p13.x;
                                u64 y13 = p13.y;
                                m90 = y13;
                            }
                            m96 = m90;
                        }
                        m102 = m96;
                    }
                    m108 = m102;
                }
                m114 = m108;
            }
            m120 = m114;
        }
        m122 = m120;
    }
    u64 v65 = self->mUnk10;
    At<void*>(frame, 0x18) = (frame + 0x70);
    u32 v66 = G_71019E0998;
    At<void*>(frame, 0x80) = self;
    At<void*>(frame, 0x88) = (u8*)a1 + 0x38;
    u64 v67 = At<u64>((void*)v65, 0x58);
    u64 v68 = (u64)(s32)At<u32>((void*)v65, 0x50);
    At<u64>(frame, 0x98) = 0x0;
    At<u32>(frame, 0xA0) = 0x327E6E8A;
    u64 t49 = (u64)(v67 + (u64)(s64)(s32)(u32)v68 * (u64)(s64)(s32)0x30u);
    At<u64>(frame, 0xA8) = 0x0;
    At<u8>(frame, 0x38) = 0x0;
    At<void*>(frame, 0x70) = (u8*)a1 + 0x38;
    At<void*>(frame, 0x78) = (u8*)v65 + 0x40;
    At<u32>(frame, 0x90) = v66;
    At<u32>(frame, 0x40) = 0xFFFFFFFF;
    At<u32>(frame, 0x68) = 0xFFFFFFFF;
    At<u64>(frame, 0x48) = 0x0;
    At<u64>(frame, 0x50) = 0x0;
    At<u64>(frame, 0x58) = 0x0;
    At<u64>(frame, 0x60) = 0x0;
    At<u64>(frame, 0x8) = v67;
    At<u64>(frame, 0x10) = t49;
    u64 m168;
    if ((u32)v68 == 0) {
        m168 = m122;
    } else {
        Pair2 p14 = Fn_7100085A70((frame + 0x70), (frame + 0x8), t49, (frame + 0x20));
        u64 r14 = p14.x;
        u64 y14 = p14.y;
        u64 v69 = At<u64>(frame, 0x8);
        u64 v70 = At<u64>(frame, 0x10);
        u64 m166;
        if (v69 == v70) {
            m166 = y14;
        } else {
            u32 v71 = At<u32>(frame, 0x68);
            u64 m160;
            if ((u32)(v71 + 0x1u) == 0) {
                m160 = y14;
            } else {
                u64 t50 = (u64)((u64)v71 & 0x1FFFFull);
                u64 t51 = (u64)((u64)(u64)a1 + (t50 << 4));
                u64 t52 = (u64)((u8*)t51) + 0x570160ull;
                u64 v72 = At<u64>((void*)t52, 0x0);
                u64 m154;
                if (v72 == 0) {
                    m154 = y14;
                } else {
                    u32 v73 = At<u32>((void*)v72, 0x18);
                    u64 m148;
                    if (v73 != v71) {
                        m148 = y14;
                    } else {
                        u32 v74 = (u32)At<u8>((void*)v72, 0x1C);
                        u32 t53 = (u32)(v74 & 0x6u);
                        u64 m142;
                        if (t53 != 0x2u) {
                            m142 = y14;
                        } else {
                            u64 v75 = At<u64>((void*)v72, 0x0);
                            u64 v76 = At<u64>((void*)v75, 0x10);
                            Pair2 p15 = ((Pair2 (*)(u64))v76)(v72);
                            u64 r15 = p15.x;
                            u64 y15 = p15.y;
                            u64 m136;
                            if ((u32)r15 != 0xC7DA72Du) {
                                m136 = y15;
                            } else {
                                At<void*>(frame, 0x8) = self;
                                At<void*>(frame, 0x10) = G_7100CABF84;
                                At<u64>(frame, 0x18) = 0x0;
                                At<u64>(frame, 0x20) = 0x0;
                                new ((frame + 0x70)) Result(Fn_710059A08C((u8*)v72 + 0x58, (frame + 0x8)));
                                u64 v77 = At<u64>(frame, 0x70);
                                At<u64>(frame, 0x70) = 0x0;
                                u64 v78 = self->mUnk48;
                                if (v78 != v77) {
                                    self->mUnk48 = v77;
                                    if (!(v78 == 0)) {
                                        u64 v79 = At<u64>((void*)v78, 0x0);
                                        u64 v80 = At<u64>((void*)v79, 0x8);
                                        ((void (*)(u64))v80)(v78);
                                        u64 v81 = At<u64>(frame, 0x70);
                                        if (!(v81 == 0)) {
                                            At<u64>(frame, 0x70) = 0x0;
                                            u64 v82 = At<u64>((void*)v81, 0x0);
                                            u64 v83 = At<u64>((void*)v82, 0x8);
                                            ((void (*)(u64))v83)(v81);
                                        }
                                    }
                                }
                                At<void*>(frame, 0x8) = self;
                                At<void*>(frame, 0x10) = G_71009CD6B8;
                                At<u64>(frame, 0x18) = 0x0;
                                At<u64>(frame, 0x20) = 0x0;
                                Pair2 p19 = Fn_71007BF954((u8*)v72 + 0x70, 0x671EE320, (frame + 0x8));
                                u64 r19 = p19.x;
                                u64 y19 = p19.y;
                                m136 = y19;
                            }
                            m142 = m136;
                        }
                        m148 = m142;
                    }
                    m154 = m148;
                }
                m160 = m154;
            }
            m166 = m160;
        }
        m168 = m166;
    }
    u64 v84 = self->mUnk20;
    u64 v85 = At<u64>((void*)v84, 0xF0);
    u64 v86 = (u64)(s32)At<u32>((void*)v84, 0xE8);
    u64 m180;
    u64 t57 = (u64)(v86 << 2);
    u8* e9 = (u8*)((u64)((u8*)v85 + (t57)));
    if ((u8*)v85 == e9) {
        u64 t54 = (u64)(v85 + (v86 << 2));
        u64 m169;
        if (v85 == t54) {
            m169 = (u64)(u64)G_71013CE3C0;
        } else {
            u64 v87 = At<u64>((void*)v84, 0xB0);
            u64 t55 = (u64)(v85 - v85);
            u64 t56 = (u64)(v87 + t55);
            m169 = t56;
        }
        m180 = m169;
    } else {
        u64 m173;
        u8* l8 = (u8*)(v85);
        for (;;) {
            u32 v88 = At<u32>(l8, 0x0);
            if (v88 == 0x4F1C9890u) {
                u64 t58 = (u64)(v85 + (v86 << 2));
                if ((u64)l8 == t58) {
                    m173 = (u64)(u64)G_71013CE3C0;
                    break;
                } else {
                    u64 v89 = At<u64>((void*)v84, 0xB0);
                    u64 t59 = (u64)((u64)l8 - v85);
                    u64 t60 = (u64)(v89 + t59);
                    m173 = t60;
                    break;
                }
            } else {
                u8* nl8 = l8 + 0x4;
                if (nl8 != e9) {
                    l8 = nl8;
                    continue;
                } else {
                    m173 = (u64)(u64)G_71013CE3C0;
                    break;
                }
            }
        }
        m180 = m173;
    }
    u32 v90 = At<u32>((void*)m180, 0x0);
    if (!((u32)(v90 + 0x1u) == 0)) {
        u64 t62 = (u64)((u64)v90 & 0x1FFFFull);
        u64 t63 = (u64)((u64)(u64)a1 + (t62 << 4));
        u64 t64 = (u64)((u8*)t63) + 0x570160ull;
        u64 v91 = At<u64>((void*)t64, 0x0);
        if (!(v91 == 0)) {
            u32 v92 = At<u32>((void*)v91, 0x18);
            if (!(v92 != v90)) {
                u32 v93 = (u32)At<u8>((void*)v91, 0x1C);
                u32 t65 = (u32)(v93 & 0x6u);
                if (!(t65 != 0x2u)) {
                    u64 v94 = At<u64>((void*)v91, 0x0);
                    u64 v95 = At<u64>((void*)v94, 0x10);
                    u64 r20 = ((u64 (*)(u64, u64, u64))v95)(v91, m168, JUNK_X(2));
                    if (!((u32)r20 != 0x4F1C9890u)) {
                        At<void*>(frame, 0x8) = self;
                        At<void*>(frame, 0x10) = G_7101204654;
                        At<u64>(frame, 0x18) = 0x0;
                        At<u64>(frame, 0x20) = 0x0;
                        new ((frame + 0x70)) Result(Fn_71005C65D4((u8*)v91 + 0xD0, (frame + 0x8)));
                        u64 v96 = At<u64>(frame, 0x70);
                        At<u64>(frame, 0x70) = 0x0;
                        u64 v97 = self->mUnk60;
                        if (v97 != v96) {
                            self->mUnk60 = v96;
                            if (!(v97 == 0)) {
                                u64 v98 = At<u64>((void*)v97, 0x0);
                                u64 v99 = At<u64>((void*)v98, 0x8);
                                ((void (*)(u64))v99)(v97);
                                u64 v100 = At<u64>(frame, 0x70);
                                if (!(v100 == 0)) {
                                    At<u64>(frame, 0x70) = 0x0;
                                    u64 v101 = At<u64>((void*)v100, 0x0);
                                    u64 v102 = At<u64>((void*)v101, 0x8);
                                    ((void (*)(u64))v102)(v100);
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    u64 v103 = self->mUnk20;
    u64 r24 = Fn_7100992890(a1, v103, JUNK_X(2));
    if (!(r24 == 0)) {
        At<void*>(frame, 0x8) = self;
        At<void*>(frame, 0x10) = G_7101204668;
        At<u64>(frame, 0x18) = 0x0;
        At<u64>(frame, 0x20) = 0x0;
        Fn_71009925F0((u8*)r24 + 0xE0, 0x1);
        Fn_7100992744((u8*)r24 + 0xE0, (frame + 0x8));
        u64 r27 = Fn__ZnwmPKcPv(0x40, G_71013B3A56, 0x0);
        At<void*>((void*)r27, 0x0) = G_710180CAE8;
        At<u64>((void*)r27, 0x8) = 0x0;
        At<u64>((void*)r27, 0x10) = 0x0;
        At<void*>((void*)r27, 0x18) = self;
        At<void*>((void*)r27, 0x20) = G_7101203AA0;
        At<u64>((void*)r27, 0x28) = 0x0;
        At<u64>((void*)r27, 0x30) = 0x0;
        At<void*>((void*)r27, 0x38) = (u8*)r24 + 0x38;
        u64 v104 = At<u64>((void*)r24, 0x40);
        At<u64>((void*)r27, 0x8) = v104;
        At<u64>((void*)r27, 0x10) = 0x0;
        if (v104 != 0) {
            At<u64>((void*)v104, 0x10) = r27;
        }
        u64 v105 = At<u64>((void*)r24, 0x48);
        At<void*>((void*)r24, 0x48) = (u8*)v105 + 0x1;
        u64 v106 = At<u64>((void*)r24, 0x38);
        if (!(v106 != 0)) {
            At<u64>((void*)r24, 0x38) = r27;
        }
        u64 v107 = At<u64>((void*)r24, 0x40);
        if (!(v107 != v104)) {
            At<u64>((void*)r24, 0x40) = r27;
        }
        u64 v108 = self->mUnk70;
        if (v108 != r27) {
            self->mUnk70 = r27;
            if (!(v108 == 0)) {
                u64 v109 = At<u64>((void*)v108, 0x0);
                u64 v110 = At<u64>((void*)v109, 0x8);
                ((void (*)(u64))v110)(v108);
            }
        }
    }
    u64 v111 = self->mUnk20;
    u64 v112 = At<u64>((void*)v111, 0xF0);
    u64 v113 = (u64)(s32)At<u32>((void*)v111, 0xE8);
    u64 m215;
    u64 t69 = (u64)(v113 << 2);
    u8* e11 = (u8*)((u64)((u8*)v112 + (t69)));
    if ((u8*)v112 == e11) {
        u64 t66 = (u64)(v112 + (v113 << 2));
        u64 m204;
        if (v112 == t66) {
            m204 = (u64)(u64)G_71013CE3C0;
        } else {
            u64 v114 = At<u64>((void*)v111, 0xB0);
            u64 t67 = (u64)(v112 - v112);
            u64 t68 = (u64)(v114 + t67);
            m204 = t68;
        }
        m215 = m204;
    } else {
        u64 m208;
        u8* l10 = (u8*)(v112);
        for (;;) {
            u32 v115 = At<u32>(l10, 0x0);
            if (v115 == 0x7DB10F4Cu) {
                u64 t70 = (u64)(v112 + (v113 << 2));
                if ((u64)l10 == t70) {
                    m208 = (u64)(u64)G_71013CE3C0;
                    break;
                } else {
                    u64 v116 = At<u64>((void*)v111, 0xB0);
                    u64 t71 = (u64)((u64)l10 - v112);
                    u64 t72 = (u64)(v116 + t71);
                    m208 = t72;
                    break;
                }
            } else {
                u8* nl10 = l10 + 0x4;
                if (nl10 != e11) {
                    l10 = nl10;
                    continue;
                } else {
                    m208 = (u64)(u64)G_71013CE3C0;
                    break;
                }
            }
        }
        m215 = m208;
    }
    u32 v117 = At<u32>((void*)m215, 0x0);
    if (!((u32)(v117 + 0x1u) == 0)) {
        u64 t74 = (u64)((u64)v117 & 0x1FFFFull);
        u64 t75 = (u64)((u64)(u64)a1 + (t74 << 4));
        u64 t76 = (u64)((u8*)t75) + 0x570160ull;
        u64 v118 = At<u64>((void*)t76, 0x0);
        if (!(v118 == 0)) {
            u32 v119 = At<u32>((void*)v118, 0x18);
            if (!(v119 != v117)) {
                u32 v120 = (u32)At<u8>((void*)v118, 0x1C);
                u32 t77 = (u32)(v120 & 0x6u);
                if (!(t77 != 0x2u)) {
                    u64 v121 = At<u64>((void*)v118, 0x0);
                    u64 v122 = At<u64>((void*)v121, 0x10);
                    u64 r29 = ((u64 (*)(u64))v122)(v118);
                    if (!((u32)r29 != 0x7DB10F4Cu)) {
                        At<void*>(frame, 0x8) = self;
                        At<void*>(frame, 0x10) = G_71012046A4;
                        At<u64>(frame, 0x18) = 0x0;
                        At<u64>(frame, 0x20) = 0x0;
                        Fn_71003AFF20(v118, (frame + 0x8));
                        At<void*>(frame, 0x8) = self;
                        At<void*>(frame, 0x10) = G_71012046AC;
                        At<u64>(frame, 0x18) = 0x0;
                        At<u64>(frame, 0x20) = 0x0;
                        Fn_CallbackHolder3B00CC_AddCallback(v118, (frame + 0x8));
                    }
                }
            }
        }
    }
    u64 v123 = At<u64>(a1, 0x30);
    At<void*>(frame, 0x8) = self;
    At<void*>(frame, 0x10) = G_7100B484C8;
    At<u64>(frame, 0x18) = 0x0;
    At<u64>(frame, 0x20) = 0x0;
    new ((frame + 0x70)) Result(Fn_710074EA38((u8*)v123 + 0x48, (frame + 0x8)));
    u64 v124 = At<u64>(frame, 0x70);
    At<u64>(frame, 0x70) = 0x0;
    u64 v125 = self->mUnk68;
    if (v125 != v124) {
        self->mUnk68 = v124;
        if (!(v125 == 0)) {
            u64 v126 = At<u64>((void*)v125, 0x0);
            u64 v127 = At<u64>((void*)v126, 0x8);
            ((void (*)(u64))v127)(v125);
            u64 v128 = At<u64>(frame, 0x70);
            if (!(v128 == 0)) {
                At<u64>(frame, 0x70) = 0x0;
                u64 v129 = At<u64>((void*)v128, 0x0);
                u64 v130 = At<u64>((void*)v129, 0x8);
                ((void (*)(u64))v130)(v128);
            }
        }
    }
    u64 v131 = self->mUnk20;
    u64 v132 = At<u64>((void*)v131, 0x90);
    Fn_71001C2404((u8*)v132 + 0x7C0, (u8*)self + 0x80);
    u64 v133 = self->mUnk88;
    u64 m245;
    if (v133 == 0) {
        m245 = v133;
    } else {
        u64 v134 = At<u64>((void*)v133, 0x0);
        u64 v135 = At<u64>((void*)v134, 0x10);
        u64 r36 = ((u64 (*)(u64, void*, u32))v135)(v133, (u8*)self + 0x80, 0x0);
        m245 = r36;
    }
    return m245;
}
