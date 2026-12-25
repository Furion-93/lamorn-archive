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

extern u8 G_7100A667E4[] __asm__("g_7100A667E4");
extern u8 G_7100D05300[] __asm__("g_7100D05300");
extern u8 G_71012E9F2C[] __asm__("g_71012E9F2C");
extern u8 G_71012EA098[] __asm__("g_71012EA098");
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_71017D1718[] __asm__("g_71017D1718");
extern u64 G_7101822E08 __asm__("g_7101822E08");
extern u32 G_71019C7168 __asm__("g_71019C7168");
extern u32 G_71019C7180 __asm__("g_71019C7180");
u64 Fn_71000C4740(void*, void*) __asm__("Fn_71000C4740") NOCAPTURE;
f32 Fn_7100893950(u64, u64, void*) __asm__("Fn_7100893950");
bool Fn_7100D04E54(void*, void*, u64) __asm__("Fn_7100D04E54");
bool Fn_7100D056E0(u64, u64, f32) __asm__("Fn_7100D056E0");
void Fn_7100F5E320(void*, u64) __asm__("Fn_7100F5E320");
u64 Fn_7100F5E354(void*, void*) __asm__("Fn_7100F5E354") NOCAPTURE;
void Fn_IdCallbackOwner40DB38_Add(u64, void*, u64) __asm__("_ZN21IdCallbackOwner40DB383AddERK8CallbackIFvvEEj") NOCAPTURE;
u64 Fn_SharedEntry30Vector_Erase(void*, u64, void*) __asm__("_ZN19SharedEntry30Vector5EraseEP13SharedEntry30S1_");
Result Fn_SubscribeCallback5F55E0(void*, void*, u64, void*) __asm__("_Z23SubscribeCallback5F55E0P11EntityWorldPv12Handle5F55E0PK20InlineCallback463130") NOCAPTURE;
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj12E9A70 {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x8];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x8];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x50];
    u64 mUnk88;  // 0x88
    u8 mPad90[0x98];
    u64 mUnk128;  // 0x128
    u8 mPad130[0x4];
    u32 mUnk134;  // 0x134
    u8 mPad138[0x10];
    u32 mUnk148;  // 0x148
    u8 mPad14C[0x8];
    u32 mUnk154;  // 0x154
    u8 mPad158[0x28];
    f32 mUnk180;  // 0x180
    f32 mUnk184;  // 0x184
    u8 mPad188[0x16];
    u8 mUnk19E;  // 0x19E
    u8 mPad19F[0x1];
    u8 mUnk1A0;  // 0x1A0
};

u64 Init12E9A70(Obj12E9A70* self, u8* a1, f32 f0);

// 0x71012E9A70
u64 Init12E9A70(Obj12E9A70* self, u8* a1, f32 f0) {
    alignas(8) u8 loc8[0x98];
    u64 v0 = self->mUnk10;
    u32 v1 = At<u32>((void*)v0, 0x50);
    if (v1 != 0) {
        u64 v2 = At<u64>((void*)v0, 0x58);
        f32 l0 = f0;
        u64 l1 = (u64)(u64)self;
        u64 l2 = v2;
        u64 l3 = (u64)v1;
        u64 l4 = v2;
        for (;;) {
            u32 v3 = (u32)At<u8>((void*)l2, 0x28);
            u64 m2;
            u64 m3;
            u64 m1;
            u64 m0;
            if (((v3 >> 1) & 1) == 0) {
                u64 r0 = Fn_SharedEntry30Vector_Erase((u8*)v0 + 0x40, l2, (u8*)l2 + 0x30);
                u64 v4 = At<u64>((void*)v0, 0x58);
                u32 v5 = At<u32>((void*)v0, 0x50);
                m2 = (u64)v5;
                m3 = v4;
                m1 = r0;
                m0 = r0;
            } else {
                m2 = l3;
                m3 = l4;
                m1 = (u64)((u64)l2 + 0x30);
                m0 = l1;
            }
            u64 t0 = (u64)(m3 + (u64)(s64)(s32)(u32)m2 * (u64)(s64)(s32)0x30u);
            if (m1 == t0) {
                break;
            } else {
                u64 nl1 = m0;
                u64 nl2 = m1;
                u64 nl3 = m2;
                u64 nl4 = m3;
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                l4 = nl4;
                continue;
            }
        }
    }
    u64 v6 = self->mUnk20;
    bool r1 = Fn_7100D04E54(self, a1, v6);
    u64 m104;
    if (!r1) {
        u64 v7 = self->mUnk00;
        u64 v8 = At<u64>((void*)v7, 0x10);
        u64 r2 = ((u64 (*)(void*))v8)(self);
        u64 m12;
        if ((u32)r2 == 0x749749F1u) {
            m12 = (u64)((u64)self + 0x18);
        } else {
            u64 v9 = self->mUnk20;
            u64 t1 = (u64)((v9 == 0x0ull) ? (u64)(u64)G_71013CE3C0 : (u64)((u64)v9 + 0x18));
            m12 = t1;
        }
        u32 v10 = At<u32>((void*)m12, 0x0);
        u32 v11 = G_71019C7180;
        u64 v12 = G_7101822E08;
        for (;;) {
            u32 t2 = __atomic_load_n((u32*)((u8*)v12 + 0x8), __ATOMIC_ACQUIRE);
            u32 t3 = (u32)(t2 + 0x1u);
            u32 t4 = t2;
            u32 t5 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v12 + 0x8), &t4, t3, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t5 != 0) {
                continue;
            } else {
                break;
            }
        }
        At<u8>(loc8, 0x3C) = 0x0;
        u32 v13 = G_71019C7168;
        At<u32>(loc8, 0x0) = 0xFFFFFFFF;
        At<u32>(loc8, 0x4) = v10;
        At<u32>(loc8, 0x8) = 0xFFFFFFFF;
        At<u32>(loc8, 0x40) = v11;
        At<u32>(loc8, 0x44) = v13;
        At<u64>(loc8, 0x48) = 0x0;
        At<u64>(loc8, 0x50) = v12;
        for (;;) {
            u32 t6 = __atomic_load_n((u32*)((u8*)v12 + 0x8), __ATOMIC_ACQUIRE);
            u32 t7 = (u32)(t6 + 0x1u);
            u32 t8 = t6;
            u32 t9 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v12 + 0x8), &t8, t7, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t9 != 0) {
                continue;
            } else {
                break;
            }
        }
        u32 m18;
        for (;;) {
            u32 t10 = __atomic_load_n((u32*)((u8*)v12 + 0x8), __ATOMIC_ACQUIRE);
            u32 t11 = (u32)(t10 - 0x1u);
            u32 t12 = t10;
            u32 t13 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v12 + 0x8), &t12, t11, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t13 != 0) {
                continue;
            } else {
                m18 = t11;
                break;
            }
        }
        if ((s32)m18 <= (s32)0x0u) {
            u64 v14 = At<u64>((void*)v12, 0x0);
            u64 v15 = At<u64>((void*)v14, 0x8);
            ((void (*)(u64))v15)(v12);
        }
        u64 r4 = Fn_71000C4740((u8*)a1 + 0x6F0180, (loc8 + 0x0));
        u64 v16 = At<u64>(loc8, 0x50);
        u32 m26;
        for (;;) {
            u32 t14 = __atomic_load_n((u32*)((u8*)v16 + 0x8), __ATOMIC_ACQUIRE);
            u32 t15 = (u32)(t14 - 0x1u);
            u32 t16 = t14;
            u32 t17 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v16 + 0x8), &t16, t15, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t17 != 0) {
                continue;
            } else {
                m26 = t15;
                break;
            }
        }
        u64 m31;
        if ((s32)m26 > (s32)0x0u) {
            m31 = r4;
        } else {
            u64 v17 = At<u64>(loc8, 0x50);
            u64 v18 = At<u64>((void*)v17, 0x0);
            u64 v19 = At<u64>((void*)v18, 0x8);
            u64 r5 = ((u64 (*)(u64))v19)(v17);
            m31 = r5;
        }
        m104 = m31;
    } else {
        u64 v20 = (u64)(s32)At<u32>((void*)v6, 0xE8);
        u64 v21 = At<u64>((void*)v6, 0xF0);
        u64 m42;
        if ((u32)v20 == 0) {
            u64 t18 = (u64)(v21 + (v20 << 2));
            u64 m33;
            if (v21 == t18) {
                m33 = (u64)(u64)G_71013CE3C0;
            } else {
                u64 v22 = At<u64>((void*)v6, 0xB0);
                u64 t19 = (u64)(v21 - v21);
                u64 t20 = (u64)(v22 + t19);
                m33 = t20;
            }
            m42 = m33;
        } else {
            u64 t21 = (u64)(v20 << 2);
            u64 m36;
            u64 l5 = v21;
            u64 l6 = t21;
            for (;;) {
                u32 v23 = At<u32>((void*)l5, 0x0);
                if (v23 == 0x8F6C4769u) {
                    u64 t22 = (u64)&((f32*)(v21))[v20];
                    if ((u8*)l5 == (u8*)t22) {
                        m36 = (u64)(u64)G_71013CE3C0;
                        break;
                    } else {
                        u64 v24 = At<u64>((void*)v6, 0xB0);
                        u64 t23 = (u64)(l5 - v21);
                        u64 t24 = (u64)(v24 + t23);
                        m36 = t24;
                        break;
                    }
                } else {
                    u64 t25 = (u64)(l6 - 0x4ull);
                    if (l6 != 0x4ull) {
                        u64 nl5 = (u64)((u64)l5 + 0x4);
                        u64 nl6 = t25;
                        l5 = nl5;
                        l6 = nl6;
                        continue;
                    } else {
                        m36 = (u64)(u64)G_71013CE3C0;
                        break;
                    }
                }
            }
            m42 = m36;
        }
        u32 v25 = At<u32>((void*)m42, 0x0);
        if (!((u32)(v25 + 0x1u) == 0)) {
            u64 t26 = (u64)((u64)v25 & 0x1FFFFull);
            u64 t27 = (u64)((u64)(u64)a1 + (t26 << 4));
            u64 t28 = (u64)((u8*)t27) + 0x570160ull;
            u64 v26 = At<u64>((void*)t28, 0x0);
            if (!(v26 == 0)) {
                u32 v27 = At<u32>((void*)v26, 0x18);
                if (!(v27 != v25)) {
                    u32 v28 = (u32)At<u8>((void*)v26, 0x1C);
                    u32 t29 = (u32)(v28 & 0x6u);
                    if (!(t29 != 0x2u)) {
                        u64 v29 = At<u64>((void*)v26, 0x0);
                        u64 v30 = At<u64>((void*)v29, 0x10);
                        u64 r6 = ((u64 (*)(u64))v30)(v26);
                        if (!((u32)r6 != 0x8F6C4769u)) {
                            At<void*>(loc8, 0x0) = self;
                            At<void*>(loc8, 0x8) = G_7100D05300;
                            At<u64>(loc8, 0x10) = 0x0;
                            At<u64>(loc8, 0x18) = 0x0;
                            Fn_IdCallbackOwner40DB38_Add(v26, (loc8 + 0x0), 0x1);
                        }
                    }
                }
            }
        }
        u64 v31 = self->mUnk30;
        u64 v32 = At<u64>(a1, 0x6F0260);
        u32 v33 = (u32)At<u8>(a1, 0x6F0920);
        f32 v34 = At<f32>((void*)v31, 0x60);
        bool r8 = Fn_7100D056E0(v32, (u64)v33, v34);
        u32 t30 = r8;
        self->mUnk19E = (u8)t30;
        u64 v35 = self->mUnk30;
        u64 m67;
        if (r8) {
            m67 = v35;
        } else {
            u64 v36 = At<u64>(a1, 0x6F0260);
            u32 v37 = (u32)At<u8>(a1, 0x6F0920);
            f32 r9 = Fn_7100893950(v36, (u64)v37, (u8*)v35 + 0x28);
            u64 v38 = self->mUnk30;
            self->mUnk180 = r9;
            f32 v39 = At<f32>((void*)v38, 0x5C);
            self->mUnk184 = v39;
            m67 = v38;
        }
        u32 v40 = (u32)At<u8>((void*)m67, 0x6E);
        self->mUnk1A0 = (u8)v40;
        u32 v41 = self->mUnk148;
        u64 m86;
        if ((u32)(v41 + 0x1u) == 0) {
            u32 v42 = self->mUnk134;
            At<void*>(loc8, 0x0) = self;
            At<void*>(loc8, 0x8) = G_7100A667E4;
            At<u64>(loc8, 0x10) = 0x0;
            At<u64>(loc8, 0x18) = 0x0;
            new ((loc8 + 0x70)) Result(Fn_SubscribeCallback5F55E0(a1, self, (u64)v42, (loc8 + 0x0)));
            u64 v43 = At<u64>(loc8, 0x70);
            u64 v44 = self->mUnk128;
            u64 m69;
            if (v44 != v43) {
                self->mUnk128 = v43;
                u64 m68;
                if (v44 == 0) {
                    m68 = v44;
                } else {
                    u64 v45 = At<u64>((void*)v44, 0x0);
                    u64 v46 = At<u64>((void*)v45, 0x8);
                    u64 r11 = ((u64 (*)(u64))v46)(v44);
                    m68 = r11;
                }
                m69 = m68;
            } else {
                m69 = v44;
            }
            m86 = m69;
        } else {
            u64 t31 = (u64)((u64)v41 & 0x1FFFFull);
            u64 t32 = (u64)((u64)(u64)a1 + (t31 << 4));
            u64 t33 = (u64)((u8*)t32) + 0x570160ull;
            u64 v47 = At<u64>((void*)t33, 0x0);
            u64 m84;
            if (v47 == 0) {
                u32 v48 = self->mUnk134;
                At<void*>(loc8, 0x0) = self;
                At<void*>(loc8, 0x8) = G_7100A667E4;
                At<u64>(loc8, 0x10) = 0x0;
                At<u64>(loc8, 0x18) = 0x0;
                new ((loc8 + 0x70)) Result(Fn_SubscribeCallback5F55E0(a1, self, (u64)v48, (loc8 + 0x0)));
                u64 v49 = At<u64>(loc8, 0x70);
                u64 v50 = self->mUnk128;
                u64 m71;
                if (v50 != v49) {
                    self->mUnk128 = v49;
                    u64 m70;
                    if (v50 == 0) {
                        m70 = v50;
                    } else {
                        u64 v51 = At<u64>((void*)v50, 0x0);
                        u64 v52 = At<u64>((void*)v51, 0x8);
                        u64 r13 = ((u64 (*)(u64))v52)(v50);
                        m70 = r13;
                    }
                    m71 = m70;
                } else {
                    m71 = v50;
                }
                m84 = m71;
            } else {
                u32 v53 = At<u32>((void*)v47, 0x18);
                u64 m82;
                if (v53 != v41) {
                    u32 v54 = self->mUnk134;
                    At<void*>(loc8, 0x0) = self;
                    At<void*>(loc8, 0x8) = G_7100A667E4;
                    At<u64>(loc8, 0x10) = 0x0;
                    At<u64>(loc8, 0x18) = 0x0;
                    new ((loc8 + 0x70)) Result(Fn_SubscribeCallback5F55E0(a1, self, (u64)v54, (loc8 + 0x0)));
                    u64 v55 = At<u64>(loc8, 0x70);
                    u64 v56 = self->mUnk128;
                    u64 m73;
                    if (v56 != v55) {
                        self->mUnk128 = v55;
                        u64 m72;
                        if (v56 == 0) {
                            m72 = v56;
                        } else {
                            u64 v57 = At<u64>((void*)v56, 0x0);
                            u64 v58 = At<u64>((void*)v57, 0x8);
                            u64 r15 = ((u64 (*)(u64))v58)(v56);
                            m72 = r15;
                        }
                        m73 = m72;
                    } else {
                        m73 = v56;
                    }
                    m82 = m73;
                } else {
                    u32 v59 = (u32)At<u8>((void*)v47, 0x1C);
                    u32 t34 = (u32)(v59 & 0x6u);
                    u64 m80;
                    if (t34 != 0x2u) {
                        u32 v60 = self->mUnk134;
                        At<void*>(loc8, 0x0) = self;
                        At<void*>(loc8, 0x8) = G_7100A667E4;
                        At<u64>(loc8, 0x10) = 0x0;
                        At<u64>(loc8, 0x18) = 0x0;
                        new ((loc8 + 0x70)) Result(Fn_SubscribeCallback5F55E0(a1, self, (u64)v60, (loc8 + 0x0)));
                        u64 v61 = At<u64>(loc8, 0x70);
                        u64 v62 = self->mUnk128;
                        u64 m75;
                        if (v62 != v61) {
                            self->mUnk128 = v61;
                            u64 m74;
                            if (v62 == 0) {
                                m74 = v62;
                            } else {
                                u64 v63 = At<u64>((void*)v62, 0x0);
                                u64 v64 = At<u64>((void*)v63, 0x8);
                                u64 r17 = ((u64 (*)(u64))v64)(v62);
                                m74 = r17;
                            }
                            m75 = m74;
                        } else {
                            m75 = v62;
                        }
                        m80 = m75;
                    } else {
                        u64 v65 = At<u64>((void*)v47, 0x0);
                        u64 v66 = At<u64>((void*)v65, 0x10);
                        u64 r18 = ((u64 (*)(u64, f32))v66)(v47, JUNK_S(0));
                        u64 m78;
                        if ((u32)r18 != 0x81519976u) {
                            u32 v67 = self->mUnk134;
                            At<void*>(loc8, 0x0) = self;
                            At<void*>(loc8, 0x8) = G_7100A667E4;
                            At<u64>(loc8, 0x10) = 0x0;
                            At<u64>(loc8, 0x18) = 0x0;
                            new ((loc8 + 0x70)) Result(Fn_SubscribeCallback5F55E0(a1, self, (u64)v67, (loc8 + 0x0)));
                            u64 v68 = At<u64>(loc8, 0x70);
                            u64 v69 = self->mUnk128;
                            u64 m77;
                            if (v69 != v68) {
                                self->mUnk128 = v68;
                                u64 m76;
                                if (v69 == 0) {
                                    m76 = v69;
                                } else {
                                    u64 v70 = At<u64>((void*)v69, 0x0);
                                    u64 v71 = At<u64>((void*)v70, 0x8);
                                    u64 r20 = ((u64 (*)(u64))v71)(v69);
                                    m76 = r20;
                                }
                                m77 = m76;
                            } else {
                                m77 = v69;
                            }
                            m78 = m77;
                        } else {
                            At<void*>(loc8, 0x0) = self;
                            At<void*>(loc8, 0x8) = G_71012E9F2C;
                            At<u64>(loc8, 0x10) = 0x0;
                            At<u64>(loc8, 0x18) = 0x0;
                            Fn_7100F5E320((u8*)v47 + 0x190, 0x1);
                            u64 r22 = Fn_7100F5E354((u8*)v47 + 0x190, (loc8 + 0x0));
                            m78 = r22;
                        }
                        m80 = m78;
                    }
                    m82 = m80;
                }
                m84 = m82;
            }
            m86 = m84;
        }
        u32 v72 = self->mUnk154;
        u64 m101;
        if ((u32)(v72 + 0x1u) == 0) {
            m101 = m86;
        } else {
            u64 t35 = (u64)((u64)v72 & 0x1FFFFull);
            u64 t36 = (u64)((u64)(u64)a1 + (t35 << 4));
            u64 t37 = (u64)((u8*)t36) + 0x570160ull;
            u64 v73 = At<u64>((void*)t37, 0x0);
            u64 m99;
            if (v73 == 0) {
                m99 = m86;
            } else {
                u32 v74 = At<u32>((void*)v73, 0x18);
                u64 m97;
                if (v74 != v72) {
                    m97 = m86;
                } else {
                    u32 v75 = (u32)At<u8>((void*)v73, 0x1C);
                    u32 t38 = (u32)(v75 & 0x6u);
                    u64 m95;
                    if (t38 != 0x2u) {
                        m95 = m86;
                    } else {
                        u64 v76 = At<u64>((void*)v73, 0x0);
                        u64 v77 = At<u64>((void*)v76, 0x10);
                        u64 r23 = ((u64 (*)(u64))v77)(v73);
                        u64 m92;
                        if ((u32)r23 != 0x21C57D2Bu) {
                            m92 = r23;
                        } else {
                            u64 r24 = Fn__ZnwmPKcPv(0x40, G_71013B3A56, 0x0);
                            At<void*>((void*)r24, 0x0) = G_71017D1718;
                            At<u64>((void*)r24, 0x8) = 0x0;
                            At<u64>((void*)r24, 0x10) = 0x0;
                            At<void*>((void*)r24, 0x18) = self;
                            At<void*>((void*)r24, 0x20) = G_71012EA098;
                            At<u64>((void*)r24, 0x28) = 0x0;
                            At<u64>((void*)r24, 0x30) = 0x0;
                            At<void*>((void*)r24, 0x38) = (u8*)v73 + 0x1D0;
                            u64 v78 = At<u64>((void*)v73, 0x1D8);
                            At<u64>((void*)r24, 0x8) = v78;
                            At<u64>((void*)r24, 0x10) = 0x0;
                            if (v78 != 0) {
                                At<u64>((void*)v78, 0x10) = r24;
                            }
                            u64 v79 = At<u64>((void*)v73, 0x1E0);
                            At<void*>((void*)v73, 0x1E0) = (u8*)v79 + 0x1;
                            u64 v80 = At<u64>((void*)v73, 0x1D0);
                            if (!(v80 != 0)) {
                                At<u64>((void*)v73, 0x1D0) = r24;
                            }
                            u64 v81 = At<u64>((void*)v73, 0x1D8);
                            if (!(v81 != v78)) {
                                At<u64>((void*)v73, 0x1D8) = r24;
                            }
                            u64 v82 = self->mUnk88;
                            u64 m90;
                            if (v82 != r24) {
                                self->mUnk88 = r24;
                                u64 m88;
                                if (v82 == 0) {
                                    m88 = r24;
                                } else {
                                    u64 v83 = At<u64>((void*)v82, 0x0);
                                    u64 v84 = At<u64>((void*)v83, 0x8);
                                    u64 r25 = ((u64 (*)(u64))v84)(v82);
                                    m88 = r25;
                                }
                                m90 = m88;
                            } else {
                                m90 = r24;
                            }
                            m92 = m90;
                        }
                        m95 = m92;
                    }
                    m97 = m95;
                }
                m99 = m97;
            }
            m101 = m99;
        }
        m104 = m101;
    }
    return m104;
}
