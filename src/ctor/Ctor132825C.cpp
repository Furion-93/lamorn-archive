// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_7101328BCC(void*, u64, u64) __asm__("Fn_7101328BCC");
u64 Fn_7101328C2C(void*, u64, u32) __asm__("Fn_7101328C2C");
f32 Fn_7101328C8C(void*, void*, u64) __asm__("Fn_7101328C8C");

struct Obj132825C {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x68];
    u32 mUnkA0;  // 0xA0
    u8 mPadA4[0x1C];
    u32 mUnkC0;  // 0xC0
};

u64 Fn_710132825C(Obj132825C* self, u64 a1, u8* a2) __asm__("Fn_710132825C");

// 0x710132825C
u64 Fn_710132825C(Obj132825C* self, u64 a1, u8* a2) {
    u64 v0 = self->mUnk30;
    u64 v1 = (u64)(s32)At<u32>((void*)v0, 0x1C8);
    u64 v2 = At<u64>((void*)v0, 0x1D0);
    f32 m3;
    if ((u32)v1 == 0) {
        m3 = 0.0f;
    } else {
        f32 m0;
        f32 l0 = 0.0f;
        u64 l1 = v2;
        u64 l2 = v1;
        for (;;) {
            f32 v3 = At<f32>((void*)l1, 0x0);
            u64 t0 = (u64)(l2 - 0x1ull);
            f32 t1 = l0 + v3;
            if (l2 != 0x1ull) {
                f32 nl0 = t1;
                u64 nl1 = (u64)((u64)l1 + 0x4);
                u64 nl2 = t0;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                continue;
            } else {
                m0 = t1;
                break;
            }
        }
        m3 = m0;
    }
    u32 v4 = (u32)At<u8>(a2, 0x1C);
    u32 m140;
    u64 m138;
    if (v4 == 0) {
        m140 = v4;
        m138 = (u64)(u64)self;
    } else {
        u32 v5 = (u32)At<u8>(a2, 0x1A);
        u32 v6 = (u32)At<u8>(a2, 0x18);
        u32 m133;
        u64 m131;
        if ((v5 != 0x0u) ? v6 != 0x0u : 0) {
            m133 = 0x0;
            m131 = (u64)(u64)self;
        } else {
            u32 v7 = self->mUnkC0;
            u32 m126;
            u64 m124;
            if (v7 == 0x1u) {
                m126 = 0x0;
                m124 = (u64)(u64)self;
            } else {
                u32 v8 = self->mUnkA0;
                u64 t2 = (u64)(v1 & 0xFFFFFFFFull);
                u32 m119;
                u64 m117;
                if ((u32)t2 <= v8) {
                    f32 v9 = At<f32>(a2, 0xC);
                    u32 m71;
                    u64 m69;
                    if (!(v9 < m3)) {
                        u32 t3 = (u32)(v8 - 0x1u);
                        u32 m58;
                        u64 m56;
                        if ((u32)v1 > t3) {
                            u32 m24;
                            u64 m22;
                            if ((u32)(v8 + 0x1u) == 0) {
                                f32 r0 = Fn_7101328C8C(self, a2, (u64)t3);
                                u64 xj0_0 = JUNK_X(0);
                                f32 v10 = At<f32>(a2, 0x10);
                                u32 v11 = (u32)At<u8>(a2, 0x18);
                                f32 m5;
                                if (v11 == 0) {
                                    u64 v12 = self->mUnk30;  // cold
                                    f32 v13 = At<f32>((void*)v12, 0x1F4);  // cold
                                    f32 t4 = -(v10 * v13);  // cold
                                    m5 = t4;  // cold
                                } else {
                                    u64 v14 = self->mUnk30;
                                    f32 v15 = At<f32>((void*)v14, 0x1F0);
                                    f32 t5 = v10 * v15;
                                    m5 = t5;
                                }
                                f32 v16 = At<f32>(self, 0xA8);
                                f32 t6 = m5 + v16;
                                f32 t7 = 0.0f - t6;
                                f32 t8 = (t7 >= 0.0f) ? 0.0f : t6;
                                f32 t9 = t8 - r0;
                                f32 t10 = (t9 >= 0.0f) ? r0 : t8;
                                At<f32>(self, 0xA8) = t10;
                                m24 = 0x0;
                                m22 = xj0_0;
                            } else {
                                f32 v17 = At<f32>(self, 0xB0);
                                f32 v18 = At<f32>((void*)v0, 0x1EC);
                                u32 m17;
                                u64 m15;
                                if (v17 >= v18) {
                                    u32 t11 = (u32)(v8 + 0x1u);  // warm 1
                                    u64 r1 = Fn_7101328C2C(self, a1, (u64)t11);  // warm 1
                                    At<u32>(self, 0xA8) = 0x0;  // warm 1
                                    At<u32>(self, 0xB0) = 0x0;  // warm 1
                                    m17 = 0x1;  // warm 1
                                    m15 = r1;  // warm 1
                                } else {
                                    f32 r2 = Fn_7101328C8C(self, a2, (u64)t3);
                                    u64 xj2_0 = JUNK_X(0);
                                    f32 v19 = At<f32>(a2, 0x10);
                                    u32 v20 = (u32)At<u8>(a2, 0x18);
                                    f32 m8;
                                    if (v20 == 0) {
                                        u64 v21 = self->mUnk30;  // warm 1
                                        f32 v22 = At<f32>((void*)v21, 0x1F4);  // warm 1
                                        f32 t12 = -(v19 * v22);  // warm 1
                                        m8 = t12;  // warm 1
                                    } else {
                                        u64 v23 = self->mUnk30;
                                        f32 v24 = At<f32>((void*)v23, 0x1F0);
                                        f32 t13 = v19 * v24;
                                        m8 = t13;
                                    }
                                    f32 v25 = At<f32>(self, 0xA8);
                                    f32 t14 = m8 + v25;
                                    f32 t15 = 0.0f - t14;
                                    f32 t16 = (t15 >= 0.0f) ? 0.0f : t14;
                                    f32 t17 = t16 - r2;
                                    f32 t18 = (t17 >= 0.0f) ? r2 : t16;
                                    At<f32>(self, 0xA8) = t18;
                                    m17 = 0x0;
                                    m15 = xj2_0;
                                }
                                m24 = m17;
                                m22 = m15;
                            }
                            m58 = m24;
                            m56 = m22;
                        } else {
                            f32 v26 = At<f32>(self, 0xAC);
                            f32 v27 = At<f32>((void*)v0, 0x1EC);
                            u32 m51;
                            u64 m49;
                            if (v26 >= v27) {
                                Fn_7101328C2C(self, a1, (u64)t3);  // warm 1
                                f32 r4 = Fn_7101328C8C(self, a2, 0x0);  // warm 1
                                u64 xj4_0 = JUNK_X(0);  // warm 1
                                At<f32>(self, 0xA8) = r4;  // warm 1
                                At<u32>(self, 0xAC) = 0x0;  // warm 1
                                m51 = 0x1;  // warm 1
                                m49 = xj4_0;  // warm 1
                            } else {
                                u32 m44;
                                u64 m42;
                                if ((u32)(v8 + 0x1u) == 0) {
                                    f32 r5 = Fn_7101328C8C(self, a2, (u64)t3);
                                    u64 xj5_0 = JUNK_X(0);
                                    f32 v28 = At<f32>(a2, 0x10);
                                    u32 v29 = (u32)At<u8>(a2, 0x18);
                                    f32 m25;
                                    if (v29 == 0) {
                                        u64 v30 = self->mUnk30;  // warm 1
                                        f32 v31 = At<f32>((void*)v30, 0x1F4);  // warm 1
                                        f32 t19 = -(v28 * v31);  // warm 1
                                        m25 = t19;  // warm 1
                                    } else {
                                        u64 v32 = self->mUnk30;
                                        f32 v33 = At<f32>((void*)v32, 0x1F0);
                                        f32 t20 = v28 * v33;
                                        m25 = t20;
                                    }
                                    f32 v34 = At<f32>(self, 0xA8);
                                    f32 t21 = m25 + v34;
                                    f32 t22 = 0.0f - t21;
                                    f32 t23 = (t22 >= 0.0f) ? 0.0f : t21;
                                    f32 t24 = t23 - r5;
                                    f32 t25 = (t24 >= 0.0f) ? r5 : t23;
                                    At<f32>(self, 0xA8) = t25;
                                    m44 = 0x0;
                                    m42 = xj5_0;
                                } else {
                                    f32 v35 = At<f32>(self, 0xB0);
                                    f32 v36 = At<f32>((void*)v0, 0x1EC);
                                    u32 m37;
                                    u64 m35;
                                    if (v35 >= v36) {
                                        u32 t26 = (u32)(v8 + 0x1u);  // warm 1
                                        u64 r6 = Fn_7101328C2C(self, a1, (u64)t26);  // warm 1
                                        At<u32>(self, 0xA8) = 0x0;  // warm 1
                                        At<u32>(self, 0xB0) = 0x0;  // warm 1
                                        m37 = 0x1;  // warm 1
                                        m35 = r6;  // warm 1
                                    } else {
                                        f32 r7 = Fn_7101328C8C(self, a2, (u64)t3);
                                        u64 xj7_0 = JUNK_X(0);
                                        f32 v37 = At<f32>(a2, 0x10);
                                        u32 v38 = (u32)At<u8>(a2, 0x18);
                                        f32 m28;
                                        if (v38 == 0) {
                                            u64 v39 = self->mUnk30;  // warm 1
                                            f32 v40 = At<f32>((void*)v39, 0x1F4);  // warm 1
                                            f32 t27 = -(v37 * v40);  // warm 1
                                            m28 = t27;  // warm 1
                                        } else {
                                            u64 v41 = self->mUnk30;
                                            f32 v42 = At<f32>((void*)v41, 0x1F0);
                                            f32 t28 = v37 * v42;
                                            m28 = t28;
                                        }
                                        f32 v43 = At<f32>(self, 0xA8);
                                        f32 t29 = m28 + v43;
                                        f32 t30 = 0.0f - t29;
                                        f32 t31 = (t30 >= 0.0f) ? 0.0f : t29;
                                        f32 t32 = t31 - r7;
                                        f32 t33 = (t32 >= 0.0f) ? r7 : t31;
                                        At<f32>(self, 0xA8) = t33;
                                        m37 = 0x0;
                                        m35 = xj7_0;
                                    }
                                    m44 = m37;
                                    m42 = m35;
                                }
                                m51 = m44;
                                m49 = m42;
                            }
                            m58 = m51;
                            m56 = m49;
                        }
                        m71 = m58;
                        m69 = m56;
                    } else {
                        u64 m64;
                        if ((u32)t2 == 0) {
                            m64 = 0x0;
                        } else {
                            u64 m61;
                            f32 l3 = 0.0f;
                            u64 l4 = 0x0;
                            for (;;) {
                                u64 t34 = (u64)&((f32*)(v2))[l4];
                                f32 v44 = At<f32>((void*)t34, 0x0);
                                f32 t35 = l3 + v44;
                                if (!(t35 < v9)) {
                                    m61 = l4;
                                    break;
                                } else {
                                    if (t2 != (u64)((u64)l4 + 0x1)) {
                                        f32 nl3 = t35;
                                        u64 nl4 = (u64)((u64)l4 + 0x1);
                                        l3 = nl3;
                                        l4 = nl4;
                                        continue;
                                    } else {
                                        m61 = (u64)(u32)t2;
                                        break;
                                    }
                                }
                            }
                            m64 = m61;
                        }
                        u64 r8 = Fn_7101328BCC(self, a1, m64);
                        m71 = 0x1;
                        m69 = r8;
                    }
                    m119 = m71;
                    m117 = m69;
                } else {
                    f32 m86;
                    u32 m91;
                    f32 m87;
                    if (v8 == 0) {
                        f32 m72;
                        f32 l5 = 0.0f;
                        u64 l6 = 0x1;
                        u64 l7 = v2;
                        for (;;) {
                            f32 v45 = At<f32>((void*)l7, 0x0);
                            u64 t36 = (u64)(l6 - 0x1ull);
                            f32 t37 = l5 + v45;
                            if (l6 != 0x1ull) {
                                f32 nl5 = t37;
                                u64 nl6 = t36;
                                u64 nl7 = (u64)((u64)l7 + 0x4);
                                l5 = nl5;
                                l6 = nl6;
                                l7 = nl7;
                                continue;
                            } else {
                                m72 = t37;
                                break;
                            }
                        }
                        m86 = m72;
                        m91 = 0x1;
                        m87 = 0.0f;
                    } else {
                        f32 m75;
                        f32 l8 = 0.0f;
                        u64 l9 = v2;
                        u64 l10 = (u64)v8;
                        for (;;) {
                            f32 v46 = At<f32>((void*)l9, 0x0);
                            u64 t38 = (u64)(l10 - 0x1ull);
                            f32 t39 = l8 + v46;
                            if (l10 != 0x1ull) {
                                f32 nl8 = t39;
                                u64 nl9 = (u64)((u64)l9 + 0x4);
                                u64 nl10 = t38;
                                l8 = nl8;
                                l9 = nl9;
                                l10 = nl10;
                                continue;
                            } else {
                                m75 = t39;
                                break;
                            }
                        }
                        u32 t40 = (u32)(v8 + 0x1u);
                        f32 m81;
                        u32 m84;
                        if (!((u32)(v8 + 0x1u) < v8)) {
                            f32 m78;
                            f32 l11 = 0.0f;
                            u64 l12 = (u64)t40;
                            u64 l13 = v2;
                            for (;;) {
                                f32 v47 = At<f32>((void*)l13, 0x0);
                                u64 t41 = (u64)(l12 - 0x1ull);
                                f32 t42 = l11 + v47;
                                if (l12 != 0x1ull) {
                                    f32 nl11 = t42;
                                    u64 nl12 = t41;
                                    u64 nl13 = (u64)((u64)l13 + 0x4);
                                    l11 = nl11;
                                    l12 = nl12;
                                    l13 = nl13;
                                    continue;
                                } else {
                                    m78 = t42;
                                    break;
                                }
                            }
                            m81 = m78;
                            m84 = t40;
                        } else {
                            m81 = 0.0f;
                            m84 = 0x0;
                        }
                        m86 = m81;
                        m91 = m84;
                        m87 = m75;
                    }
                    f32 v48 = At<f32>(a2, 0xC);
                    u32 m112;
                    u64 m110;
                    if (v48 >= m86) {
                        u64 m97;
                        if ((u32)v1 <= m91) {
                            u64 r9 = Fn_7101328C2C(self, a1, (u64)m91);
                            At<u32>(self, 0xA8) = 0x0;
                            m97 = r9;
                        } else {
                            u64 r10 = Fn_7101328BCC(self, a1, (u64)m91);
                            m97 = r10;
                        }
                        m112 = 0x1;
                        m110 = m97;
                    } else {
                        u32 m105;
                        u64 m103;
                        if (!(v48 < m87)) {
                            m105 = 0x0;
                            m103 = (u64)(u64)self;
                        } else {
                            u32 t43 = (u32)(v8 - 0x1u);
                            u64 r11 = Fn_7101328BCC(self, a1, (u64)t43);
                            m105 = 0x1;
                            m103 = r11;
                        }
                        m112 = m105;
                        m110 = m103;
                    }
                    m119 = m112;
                    m117 = m110;
                }
                m126 = m119;
                m124 = m117;
            }
            m133 = m126;
            m131 = m124;
        }
        m140 = m133;
        m138 = m131;
    }
    At<u8>(a2, 0x1D) = (u8)m140;
    return m138;
}
