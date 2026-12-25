// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_memmove(void*, void*, u64) __asm__("memmove");

struct Obj268C {
    u8 mPad0[0x10];
    u32 mUnk10;  // 0x10
    u8 mUnk14;  // 0x14
    u8 mPad15[0x3];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x24];
    u32 mUnk40;  // 0x40
    u8 mPad44[0x4];
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
};

void Init268C(Obj268C* self, u64 a1);

// 0x710000268C
void Init268C(Obj268C* self, u64 a1) {
    u64 v0 = self->mUnk50;
    u64 v1 = (u64)(s32)self->mUnk10;
    if ((u32)v1 != 0) {
        u64 t0 = (u64)(v1 << 2);
        u64 l0 = v0;
        u64 l1 = t0;
        for (;;) {
            u32 v2 = At<u32>((void*)l0, 0x0);
            if (v2 == (u32)a1) {
                u64 t1 = (u64)&((f32*)(v0))[v1];
                if ((u8*)l0 == (u8*)t1) {
                    u32 t2 = (u32)((u32)v1 - 0x1u);
                    self->mUnk10 = t2;
                    u32 v3 = (u32)self->mUnk14;
                    if (v3 != 0) {
                        u32 v4 = self->mUnk40;
                        u64 v5 = self->mUnk48;
                        u64 m6;
                        u64 m7;
                        if (v4 == 0x1u) {
                            m6 = 0x0;
                            m7 = v5;
                        } else {
                            u64 m2;
                            u64 l2 = 0x0;
                            for (;;) {
                                u64 t3 = (u64)((u64)(u64)((u8*)v5 + 0x4) + (l2 << 2));
                                u32 v6 = At<u32>((void*)t3, 0x0);
                                At<u32>((void*)t3, -0x4) = v6;
                                u64 t4 = (u64)(t3 + 0x4ull);
                                u64 v7 = self->mUnk48;
                                u64 v8 = (u64)(s32)self->mUnk40;
                                u64 t5 = (u64)(v7 + (v8 << 2));
                                if (t4 != t5) {
                                    l2 = (u64)(u64)(u8*)l2 + 0x1;
                                    continue;
                                } else {
                                    m2 = v7;
                                    break;
                                }
                            }
                            m6 = (u64)(u64)(u8*)l2 + 0x1;
                            m7 = m2;
                        }
                        self->mUnk40 = (u32)m6;
                        self->mUnk50 = m7;
                        break;
                    } else {
                        u64 v9 = (u64)(s32)self->mUnk18;
                        u32 m10;
                        if ((u32)v9 != 0x1u) {
                            u64 t6 = (u64)(v9 + 0x3FFFFFFFFFFFFFFEull);
                            u64 t7 = (u64)(t6 << 2);
                            u64 t8 = (u64)(t7 + 0x4ull);
                            Fn_memmove((u8*)self + 0x1C, (u8*)self + 0x20, t8);
                            u32 t9 = (u32)((u32)t6 + 0x1u);
                            m10 = t9;
                        } else {
                            m10 = 0x0;
                        }
                        self->mUnk18 = m10;
                        break;
                    }
                } else {
                    u64 t10 = (u64)(l0 - v0);
                    u64 t11 = (u64)((s64)t10 >> 2);
                    u64 t12 = (u64)(t10 + 0x4ull);
                    u64 t13 = (u64)((s64)t12 >> 2);
                    u32 t14 = (u32)((u32)t11 - (u32)t13);
                    u32 t15 = (u32)((u32)v1 + t14);
                    self->mUnk10 = t15;
                    u32 v10 = (u32)self->mUnk14;
                    if (v10 != 0) {
                        u64 v11 = self->mUnk48;
                        u64 m23;
                        if (t11 == t13) {
                            m23 = v11;
                        } else {
                            u64 v12 = (u64)(s32)self->mUnk40;
                            u64 m17;
                            u64 m18;
                            if (t13 == v12) {
                                m17 = t11;
                                m18 = v11;
                            } else {
                                u64 t16 = (u64)(t13 << 2);
                                u64 m11;
                                u64 l3 = t16;
                                u64 l4 = t11;
                                for (;;) {
                                    u64 t17 = (u64)((u8*)v11) + l3;
                                    u32 v13 = At<u32>((void*)t17, 0x0);
                                    u64 t18 = (u64)(v11 + (u64)(u64)((u8*)l3 + 0x4));
                                    u64 t19 = (u64)&((f32*)(v11))[l4];
                                    At<u32>((void*)t19, 0x0) = v13;
                                    u64 v14 = self->mUnk48;
                                    u64 v15 = (u64)(s32)self->mUnk40;
                                    u64 t20 = (u64)(v14 + (v15 << 2));
                                    if ((u8*)t18 != (u8*)t20) {
                                        u64 nl3 = (u64)(u64)(u8*)l3 + 0x4;
                                        u64 nl4 = (u64)(u64)(u8*)l4 + 0x1;
                                        l3 = nl3;
                                        l4 = nl4;
                                        continue;
                                    } else {
                                        m11 = v14;
                                        break;
                                    }
                                }
                                m17 = (u64)(u64)(u8*)l4 + 0x1;
                                m18 = m11;
                            }
                            self->mUnk40 = (u32)m17;
                            m23 = m18;
                        }
                        self->mUnk50 = m23;
                        break;
                    } else {
                        if (t11 == t13) {
                            break;
                        } else {
                            u64 v16 = (u64)(s32)self->mUnk18;
                            u64 m27;
                            if (t13 != v16) {
                                u64 t21 = (u64)((u64)(u64)((u8*)self + 0x1C) + (t13 << 2));
                                u64 l5 = t21;
                                u64 l6 = t11;
                                for (;;) {
                                    u32 v17 = At<u32>((void*)l5, 0x0);
                                    u64 t22 = (u64)((u8*)self + 0x1C) + (l6 << 2);
                                    At<u32>((void*)t22, 0x0) = v17;
                                    u64 v18 = (u64)(s32)self->mUnk18;
                                    u64 t23 = (u64)((u64)(u64)((u8*)self + 0x1C) + (v18 << 2));
                                    if ((u64)(u64)((u8*)l5 + 0x4) == t23) {
                                        break;
                                    } else {
                                        u64 nl5 = (u64)(u64)(u8*)l5 + 0x4;
                                        u64 nl6 = (u64)(u64)(u8*)l6 + 0x1;
                                        l5 = nl5;
                                        l6 = nl6;
                                        continue;
                                    }
                                }
                                m27 = (u64)(u64)(u8*)l6 + 0x1;
                            } else {
                                m27 = t11;
                            }
                            self->mUnk18 = (u32)m27;
                            break;
                        }
                    }
                }
            } else {
                u64 t24 = (u64)(l1 - 0x4ull);
                if (l1 != 0x4ull) {
                    u64 nl0 = (u64)(u64)(u8*)l0 + 0x4;
                    u64 nl1 = t24;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    u32 t25 = (u32)((u32)v1 - 0x1u);
                    self->mUnk10 = t25;
                    u32 v19 = (u32)self->mUnk14;
                    if (v19 != 0) {
                        u32 v20 = self->mUnk40;
                        u64 v21 = self->mUnk48;
                        u64 m35;
                        u64 m36;
                        if (v20 == 0x1u) {
                            m35 = 0x0;
                            m36 = v21;
                        } else {
                            u64 m31;
                            u64 l7 = 0x0;
                            for (;;) {
                                u64 t26 = (u64)((u64)(u64)((u8*)v21 + 0x4) + (l7 << 2));
                                u32 v22 = At<u32>((void*)t26, 0x0);
                                At<u32>((void*)t26, -0x4) = v22;
                                u64 t27 = (u64)(t26 + 0x4ull);
                                u64 v23 = self->mUnk48;
                                u64 v24 = (u64)(s32)self->mUnk40;
                                u64 t28 = (u64)(v23 + (v24 << 2));
                                if (t27 != t28) {
                                    l7 = (u64)(u64)(u8*)l7 + 0x1;
                                    continue;
                                } else {
                                    m31 = v23;
                                    break;
                                }
                            }
                            m35 = (u64)(u64)(u8*)l7 + 0x1;
                            m36 = m31;
                        }
                        self->mUnk40 = (u32)m35;
                        self->mUnk50 = m36;
                        break;
                    } else {
                        u64 v25 = (u64)(s32)self->mUnk18;
                        u32 m39;
                        if ((u32)v25 != 0x1u) {
                            u64 t29 = (u64)(v25 + 0x3FFFFFFFFFFFFFFEull);
                            u64 t30 = (u64)(t29 << 2);
                            u64 t31 = (u64)(t30 + 0x4ull);
                            Fn_memmove((u8*)self + 0x1C, (u8*)self + 0x20, t31);
                            u32 t32 = (u32)((u32)t29 + 0x1u);
                            m39 = t32;
                        } else {
                            m39 = 0x0;
                        }
                        self->mUnk18 = m39;
                        break;
                    }
                }
            }
        }
    } else {
        u64 t33 = (u64)(v0 + (v1 << 2));
        if (v0 == t33) {
            u32 t34 = (u32)((u32)v1 - 0x1u);
            self->mUnk10 = t34;
            u32 v26 = (u32)self->mUnk14;
            if (v26 != 0) {
                u32 v27 = self->mUnk40;
                u64 v28 = self->mUnk48;
                u64 m48;
                u64 m49;
                if (v27 == 0x1u) {
                    m48 = 0x0;
                    m49 = v28;
                } else {
                    u64 m45;
                    u64 l8 = 0x0;
                    for (;;) {
                        u64 t35 = (u64)((u64)(u64)((u8*)v28 + 0x4) + (l8 << 2));
                        u32 v29 = At<u32>((void*)t35, 0x0);
                        At<u32>((void*)t35, -0x4) = v29;
                        u64 t36 = (u64)(t35 + 0x4ull);
                        u64 v30 = self->mUnk48;
                        u64 v31 = (u64)(s32)self->mUnk40;
                        u64 t37 = (u64)(v30 + (v31 << 2));
                        if (t36 != t37) {
                            l8 = (u64)(u64)(u8*)l8 + 0x1;
                            continue;
                        } else {
                            m45 = v30;
                            break;
                        }
                    }
                    m48 = (u64)(u64)(u8*)l8 + 0x1;
                    m49 = m45;
                }
                self->mUnk40 = (u32)m48;
                self->mUnk50 = m49;
            } else {
                u64 v32 = (u64)(s32)self->mUnk18;
                u32 m52;
                if ((u32)v32 != 0x1u) {
                    u64 t38 = (u64)(v32 + 0x3FFFFFFFFFFFFFFEull);
                    u64 t39 = (u64)(t38 << 2);
                    u64 t40 = (u64)(t39 + 0x4ull);
                    Fn_memmove((u8*)self + 0x1C, (u8*)self + 0x20, t40);
                    u32 t41 = (u32)((u32)t38 + 0x1u);
                    m52 = t41;
                } else {
                    m52 = 0x0;
                }
                self->mUnk18 = m52;
            }
        } else {
            u64 t42 = (u64)(v0 - v0);
            u64 t43 = (u64)((s64)t42 >> 2);
            u64 t44 = (u64)(t42 + 0x4ull);
            u64 t45 = (u64)((s64)t44 >> 2);
            u32 t46 = (u32)((u32)t43 - (u32)t45);
            u32 t47 = (u32)((u32)v1 + t46);
            self->mUnk10 = t47;
            u32 v33 = (u32)self->mUnk14;
            if (v33 != 0) {
                u64 v34 = self->mUnk48;
                u64 m66;
                if (t43 == t45) {
                    m66 = v34;
                } else {
                    u64 v35 = (u64)(s32)self->mUnk40;
                    u64 m61;
                    u64 m62;
                    if (t45 == v35) {
                        m61 = t43;
                        m62 = v34;
                    } else {
                        u64 t48 = (u64)(t45 << 2);
                        u64 m56;
                        u64 l9 = t48;
                        u64 l10 = t43;
                        for (;;) {
                            u64 t49 = (u64)((u8*)v34) + l9;
                            u32 v36 = At<u32>((void*)t49, 0x0);
                            u64 t50 = (u64)(v34 + (u64)(u64)((u8*)l9 + 0x4));
                            u64 t51 = (u64)((u8*)v34) + (l10 << 2);
                            At<u32>((void*)t51, 0x0) = v36;
                            u64 v37 = self->mUnk48;
                            u64 v38 = (u64)(s32)self->mUnk40;
                            u64 t52 = (u64)(v37 + (v38 << 2));
                            if (t50 != t52) {
                                u64 nl9 = (u64)(u64)(u8*)l9 + 0x4;
                                u64 nl10 = (u64)(u64)(u8*)l10 + 0x1;
                                l9 = nl9;
                                l10 = nl10;
                                continue;
                            } else {
                                m56 = v37;
                                break;
                            }
                        }
                        m61 = (u64)(u64)(u8*)l10 + 0x1;
                        m62 = m56;
                    }
                    self->mUnk40 = (u32)m61;
                    m66 = m62;
                }
                self->mUnk50 = m66;
            } else {
                if (!(t43 == t45)) {
                    u64 v39 = (u64)(s32)self->mUnk18;
                    u64 m70;
                    if (t45 != v39) {
                        u64 t53 = (u64)((u64)(u64)((u8*)self + 0x1C) + (t45 << 2));
                        u64 l11 = t53;
                        u64 l12 = t43;
                        for (;;) {
                            u32 v40 = At<u32>((void*)l11, 0x0);
                            u64 t54 = (u64)((u8*)self + 0x1C) + (l12 << 2);
                            At<u32>((void*)t54, 0x0) = v40;
                            u64 v41 = (u64)(s32)self->mUnk18;
                            u64 t55 = (u64)((u64)(u64)((u8*)self + 0x1C) + (v41 << 2));
                            if ((u64)(u64)((u8*)l11 + 0x4) == t55) {
                                break;
                            } else {
                                u64 nl11 = (u64)(u64)(u8*)l11 + 0x4;
                                u64 nl12 = (u64)(u64)(u8*)l12 + 0x1;
                                l11 = nl11;
                                l12 = nl12;
                                continue;
                            }
                        }
                        m70 = (u64)(u64)(u8*)l12 + 0x1;
                    } else {
                        m70 = t43;
                    }
                    self->mUnk18 = (u32)m70;
                }
            }
        }
    }
}
