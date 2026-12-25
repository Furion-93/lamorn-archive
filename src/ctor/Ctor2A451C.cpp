// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

struct Elem10 {
    u8 mData[0x10];
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BE884 __asm__("g_71013BE884");
extern const f32 G_71013BE8F8 __asm__("g_71013BE8F8");
extern const f32 G_71013BE964 __asm__("g_71013BE964");
extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
void Fn_71002A4904(u64, void*) __asm__("Fn_71002A4904");
Floats4f Fn_RotationToQuat(void*) __asm__("_Z14RotationToQuatRK8Matrix34");
f32 Fn_powf(f32, f32) __asm__("powf");

struct Obj2A451C {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x73C];
    u32 mUnk764;  // 0x764
    f32 mUnk768;  // 0x768
    u8 mPad76C[0x10];
    u32 mUnk77C;  // 0x77C
    u8 mPad780[0x2];
    u8 mUnk782;  // 0x782
    u8 mPad783[0x1];
    u8 mUnk784;  // 0x784
};

void Fn_71002A451C(Obj2A451C* self, u8* a1, f32 f0) __asm__("Fn_71002A451C");

// 0x71002A451C
void Fn_71002A451C(Obj2A451C* self, u8* a1, f32 f0) {
    u64 v0 = self->mUnk20;
    u64 v1 = At<u64>((void*)v0, 0xF0);
    u64 v2 = (u64)(s32)At<u32>((void*)v0, 0xE8);
    u64 m9;
    if ((u32)v2 == 0) {
        u64 t0 = (u64)&((f32*)(v1))[v2];  // cold
        u64 m0;  // cold
        if ((u8*)v1 == (u8*)t0) {  // cold
            m0 = (u64)(u64)G_71013CE3C0;
        } else {  // cold
            u64 v3 = At<u64>((void*)v0, 0xB0);
            u64 t1 = (u64)(v1 - v1);
            u64 t2 = (u64)(v3 + t1);
            m0 = t2;
        }
        m9 = m0;  // cold
    } else {
        u64 t3 = (u64)(v2 << 2);
        u64 m3;
        u64 l0 = v1;
        u64 l1 = t3;
        for (;;) {
            u32 v4 = At<u32>((void*)l0, 0x0);
            if (v4 == 0x97EE0FEAu) {
                u64 t4 = (u64)(v1 + (v2 << 2));
                if ((u8*)l0 == (u8*)t4) {
                    m3 = (u64)(u64)G_71013CE3C0;
                    break;
                } else {
                    u64 v5 = At<u64>((void*)v0, 0xB0);
                    u64 t5 = (u64)(l0 - v1);
                    u64 t6 = (u64)(v5 + t5);
                    m3 = t6;
                    break;
                }
            } else {
                u64 t7 = (u64)(l1 - 0x4ull);
                if (l1 != 0x4ull) {
                    u64 nl0 = (u64)(u64)(u8*)l0 + 0x4;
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
    u32 v6 = At<u32>((void*)m9, 0x0);
    u64 m189;
    EntityBase* ent0 = FindTypedEntityEven((EntityWorld*)a1, v6, 0x97EE0FEAu);
    if (!ent0) {
        m189 = (u64)(u64)self;
    } else {
        u64 m182;
        u64 m175;
        u64 m168;
        u64 v7 = (u64)ent0;
        u64 r0 = 0x97EE0FEAu;
        u32 v12 = (u32)self->mUnk782;
        f32 m93;
        u64 m94;
        if (v12 == 0) {
            self->mUnk764 = 0x0;
            m93 = 0.0f;
            m94 = r0;
        } else {
            u32 v13 = self->mUnk77C;
            f32 m84;
            u64 m85;
            if (v13 == 0) {
                u64 v14 = self->mUnk20;
                u64 v15 = At<u64>((void*)v14, 0xF0);
                u64 v16 = (u64)(s32)At<u32>((void*)v14, 0xE8);
                u64 m24;
                if ((u32)v16 == 0) {
                    u64 t12 = (u64)&((f32*)(v15))[v16];
                    u64 m13;
                    if ((u8*)v15 == (u8*)t12) {
                        m13 = (u64)(u64)G_71013CE3C0;
                    } else {
                        u64 v17 = At<u64>((void*)v14, 0xB0);
                        u64 t13 = (u64)(v15 - v15);
                        u64 t14 = (u64)(v17 + t13);
                        m13 = t14;
                    }
                    m24 = m13;
                } else {
                    u64 t15 = (u64)(v16 << 2);
                    u64 m17;
                    u64 l2 = v15;
                    u64 l3 = t15;
                    for (;;) {
                        u32 v18 = At<u32>((void*)l2, 0x0);
                        if (v18 == 0xAC126D56u) {
                            u64 t16 = (u64)(v15 + (v16 << 2));
                            if ((u8*)l2 == (u8*)t16) {
                                m17 = (u64)(u64)G_71013CE3C0;
                                break;
                            } else {
                                u64 v19 = At<u64>((void*)v14, 0xB0);
                                u64 t17 = (u64)(l2 - v15);
                                u64 t18 = (u64)(v19 + t17);
                                m17 = t18;
                                break;
                            }
                        } else {
                            u64 t19 = (u64)(l3 - 0x4ull);
                            if (l3 != 0x4ull) {
                                u64 nl2 = (u64)(u64)(u8*)l2 + 0x4;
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
                u32 v20 = At<u32>((void*)m24, 0x0);
                f32 m74;
                u64 m75;
                if ((u32)(v20 + 0x1u) == 0) {
                    self->mUnk764 = 0xC0000000;
                    m74 = -2.0f;
                    m75 = r0;
                } else {
                    u64 t20 = (u64)((u64)v20 & 0x1FFFFull);
                    u64 t22 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t20];
                    u64 v21 = At<u64>((void*)t22, 0x0);
                    f32 m65;
                    u64 m66;
                    if (v21 == 0) {
                        self->mUnk764 = 0xC0000000;
                        m65 = -2.0f;
                        m66 = r0;
                    } else {
                        u32 v22 = At<u32>((void*)v21, 0x18);
                        f32 m56;
                        u64 m57;
                        if (v22 != v20) {
                            self->mUnk764 = 0xC0000000;
                            m56 = -2.0f;
                            m57 = r0;
                        } else {
                            u32 v23 = (u32)At<u8>((void*)v21, 0x1C);
                            u32 t23 = (u32)(v23 & 0x6u);
                            f32 m47;
                            u64 m48;
                            if (t23 != 0x2u) {
                                self->mUnk764 = 0xC0000000;
                                m47 = -2.0f;
                                m48 = r0;
                            } else {
                                u64 v24 = At<u64>((void*)v21, 0x0);
                                u64 v25 = At<u64>((void*)v24, 0x10);
                                u64 r1 = ((u64 (*)(u64))v25)(v21);
                                f32 m38;
                                u64 m39;
                                if ((u32)r1 != 0xAC126D56u) {
                                    self->mUnk764 = 0xC0000000;
                                    m38 = -2.0f;
                                    m39 = r1;
                                } else {
                                    u64 v26 = At<u64>((void*)v21, 0x0);
                                    u64 v27 = At<u64>((void*)v26, 0x10);
                                    u64 r2 = ((u64 (*)(u64))v27)(v21);
                                    f32 m31;
                                    if ((u32)r2 != 0xAC126D56u) {
                                        self->mUnk764 = 0xC0000000;
                                        m31 = -2.0f;
                                    } else {
                                        u32 v28 = At<u32>((void*)v21, 0x138);
                                        f32 m28;
                                        if ((s32)v28 >= (s32)0x1u) {
                                            self->mUnk764 = 0xBFCCCCCD;
                                            f32 v29 = G_71013BE884;
                                            m28 = v29;
                                        } else {
                                            self->mUnk764 = 0xC0000000;
                                            m28 = -2.0f;
                                        }
                                        m31 = m28;
                                    }
                                    m38 = m31;
                                    m39 = r2;
                                }
                                m47 = m38;
                                m48 = m39;
                            }
                            m56 = m47;
                            m57 = m48;
                        }
                        m65 = m56;
                        m66 = m57;
                    }
                    m74 = m65;
                    m75 = m66;
                }
                m84 = m74;
                m85 = m75;
            } else {
                self->mUnk764 = 0x0;
                m84 = 0.0f;
                m85 = r0;
            }
            m93 = m84;
            m94 = m85;
        }
        f32 v30 = self->mUnk768;
        f32 t24 = __builtin_fabsf(f0);
        f32 v31 = G_71013BEEAC;
        f32 t25 = __builtin_fabsf(v30 - m93);
        u32 t26 = (u32)((!(t24 < v31)) ? 1 : 0);
        u32 t27 = (u32)((t25 < v31) ? 0x0u : t26);
        u32 v32 = (u32)self->mUnk784;
        f32 m98;
        if (v32 == 0) {
            m98 = v30;
        } else {
            self->mUnk768 = m93;
            m98 = m93;
        }
        f32 m101;
        u64 m104;
        if (t27 != 0) {
            f32 v33 = G_71013BE964;
            f32 t28 = f0 / v33;
            f32 v34 = G_71013BE8F8;
            f32 r3 = Fn_powf(v34, t28);
            f32 t29 = 1.0f - r3;
            f32 t30 = m93 - m98;
            f32 t31 = __builtin_elementwise_fma(t30, t29, m98);
            self->mUnk768 = t31;
            m101 = t31;
            m104 = 0x0;
        } else {
            m101 = m98;
            m104 = m94;
        }
        u64 v35 = At<u64>((void*)v0, 0x38);
        f32 v36 = At<f32>((void*)v7, 0x6B8);
        f32 v37 = At<f32>((void*)v35, 0x8);
        f32 v38 = At<f32>((void*)v35, 0x18);
        f32 v39 = At<f32>((void*)v35, 0x28);
        f32 t32 = m101 * v37;
        f32 t33 = m101 * v38;
        f32 t34 = m101 * v39;
        f32 t35 = t32 + v36;
        At<f32>((void*)v7, 0x6B8) = t35;
        f32 v40 = At<f32>((void*)v7, 0x6BC);
        f32 t36 = t33 + v40;
        At<f32>((void*)v7, 0x6BC) = t36;
        f32 v41 = At<f32>((void*)v7, 0x6C0);
        f32 t37 = t34 + v41;
        At<f32>((void*)v7, 0x6C0) = t37;
        u32 v42 = (u32)self->mUnk782;
        u64 m161;
        if (v42 != 0) {
            u32 v43 = (u32)self->mUnk784;
            u32 t38 = (u32)((v43 == 0x0u) ? t27 : 0x0u + 1);
            if (t38 == 0x1u) {
                self->mUnk784 = 0x0;
                u64 v44 = At<u64>((void*)v0, 0xF0);
                u64 v45 = (u64)(s32)At<u32>((void*)v0, 0xE8);
                u64 m115;
                if ((u32)v45 == 0) {
                    u64 t39 = (u64)(v44 + (v45 << 2));
                    u64 m106;
                    if ((u8*)v44 == (u8*)t39) {
                        m106 = (u64)(u64)G_71013CE3C0;
                    } else {
                        u64 v46 = At<u64>((void*)v0, 0xB0);
                        u64 t40 = (u64)(v44 - v44);
                        u64 t41 = (u64)(v46 + t40);
                        m106 = t41;
                    }
                    m115 = m106;
                } else {
                    u64 t42 = (u64)(v45 << 2);
                    u64 m109;
                    u64 l4 = v44;
                    u64 l5 = t42;
                    for (;;) {
                        u32 v47 = At<u32>((void*)l4, 0x0);
                        if (v47 == 0x647EFCCAu) {
                            u64 t43 = (u64)(v44 + (v45 << 2));
                            if ((u8*)l4 == (u8*)t43) {
                                m109 = (u64)(u64)G_71013CE3C0;
                                break;
                            } else {
                                u64 v48 = At<u64>((void*)v0, 0xB0);
                                u64 t44 = (u64)(l4 - v44);
                                u64 t45 = (u64)(v48 + t44);
                                m109 = t45;
                                break;
                            }
                        } else {
                            u64 t46 = (u64)(l5 - 0x4ull);
                            if (l5 != 0x4ull) {
                                u64 nl4 = (u64)(u64)(u8*)l4 + 0x4;
                                u64 nl5 = t46;
                                l4 = nl4;
                                l5 = nl5;
                                continue;
                            } else {
                                m109 = (u64)(u64)G_71013CE3C0;
                                break;
                            }
                        }
                    }
                    m115 = m109;
                }
                u32 v49 = At<u32>((void*)m115, 0x0);
                if (!((u32)(v49 + 0x1u) == 0)) {
                    u64 t47 = (u64)((u64)v49 & 0x1FFFFull);
                    u64 t49 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t47];
                    u64 v50 = At<u64>((void*)t49, 0x0);
                    if (!(v50 == 0)) {
                        u32 v51 = At<u32>((void*)v50, 0x18);
                        if (!(v51 != v49)) {
                            u32 v52 = (u32)At<u8>((void*)v50, 0x1C);
                            u32 t50 = (u32)(v52 & 0x6u);
                            if (!(t50 != 0x2u)) {
                                u64 v53 = At<u64>((void*)v50, 0x0);
                                u64 v54 = At<u64>((void*)v53, 0x10);
                                u64 r4 = ((u64 (*)(u64, f32, f32, f32, f32))v54)(v50, t37, t33, t34, v36);
                                if (!((u32)r4 != 0x647EFCCAu)) {
                                    Fn_71002A4904(v50, a1);
                                }
                            }
                        }
                    }
                }
            }
            Floats4f r6 = Fn_RotationToQuat((u8*)self + 0x328);
            At<f32>((void*)v7, 0x6C4) = r6.f0;
            At<f32>((void*)v7, 0x6C8) = r6.f1;
            At<f32>((void*)v7, 0x6CC) = r6.f2;
            At<f32>((void*)v7, 0x6D0) = r6.f3;
            m161 = 0x0;
        } else {
            m161 = m104;
        }
        m168 = m161;
        m175 = m168;
        m182 = m175;
        m189 = m182;
    }
}
