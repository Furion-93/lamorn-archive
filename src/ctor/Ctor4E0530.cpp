// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_7100173B64(void*, void*) __asm__("Fn_7100173B64");
void Fn_7100173CE0(void*, u64) __asm__("Fn_7100173CE0");
void Fn_ReserveU32HeapArrayNew(void*, u64) __asm__("_Z22ReserveU32HeapArrayNewP9HeapArrayIjEm");

struct Obj4E0530 {
    u8 mPad0[0x4080];
    u64 mUnk4080;  // 0x4080
    u64 mUnk4088;  // 0x4088
    u8 mPad4090[0x40];
    u64 mUnk40D0;  // 0x40D0
    u64 mUnk40D8;  // 0x40D8
};

u64 Init4E0530(Obj4E0530* self, u8* a1);

// 0x71004E0530
u64 Init4E0530(Obj4E0530* self, u8* a1) {
    u64 t0 = (u64)((u64)(u64)self + 0x4040ull);
    u64 v0 = self->mUnk4088;
    u64 v1 = (u64)(s32)At<u32>((void*)t0, 0x0);
    void* m57;
    if ((u32)v1 == 0) {
        u64 t1 = (u64)(v0 + (v1 << 2));
        if (!(v0 == t1)) {
            u64 t2 = (u64)(v0 - v0);
            u64 t3 = (u64)((s64)t2 >> 2);
            u64 t4 = (u64)(t2 + 0x4ull);
            u64 t5 = (u64)((s64)t4 >> 2);
            u32 t6 = (u32)((u32)t3 - (u32)t5);
            u32 t7 = (u32)((u32)v1 + t6);
            At<u32>((void*)t0, 0x0) = t7;
            u32 v2 = (u32)At<u8>((void*)t0, 0x4);
            if (v2 == 0) {
                if (!(t3 == t5)) {
                    u64 v3 = (u64)(s32)At<u32>((void*)t0, 0x8);
                    u64 m3;
                    if (t5 == v3) {
                        m3 = t3;
                    } else {
                        u64 t8 = (u64)((u64)(u64)self + 0x404Cull);
                        u64 t9 = (u64)(t8 + (t5 << 2));
                        u64 l0 = t9;
                        u64 l1 = t3;
                        for (;;) {
                            u32 v4 = At<u32>((void*)l0, 0x0);
                            u64 t10 = (u64)((u8*)t8) + (l1 << 2);
                            At<u32>((void*)t10, 0x0) = v4;
                            u64 v5 = (u64)(s32)At<u32>((void*)t0, 0x8);
                            u64 t11 = (u64)(t8 + (v5 << 2));
                            if ((u64)(u64)((u8*)l0 + 0x4) != t11) {
                                u64 nl0 = (u64)(u64)(u8*)l0 + 0x4;
                                u64 nl1 = (u64)(u64)(u8*)l1 + 0x1;
                                l0 = nl0;
                                l1 = nl1;
                                continue;
                            } else {
                                break;
                            }
                        }
                        m3 = (u64)(u64)(u8*)l1 + 0x1;
                    }
                    At<u32>((void*)t0, 0x8) = (u32)m3;
                }
            } else {
                u64 v6 = self->mUnk4080;
                u64 m19;
                if (t3 == t5) {
                    m19 = v6;
                } else {
                    u64 v7 = (u64)(s32)At<u32>((void*)t0, 0x38);
                    u64 m14;
                    u64 m15;
                    if (t5 == v7) {
                        m14 = t3;
                        m15 = v6;
                    } else {
                        u64 t12 = (u64)(t5 << 2);
                        u64 m9;
                        u64 l2 = t12;
                        u64 l3 = t3;
                        for (;;) {
                            u64 t13 = (u64)((u8*)v6) + l2;
                            u32 v8 = At<u32>((void*)t13, 0x0);
                            u64 t14 = (u64)(v6 + (u64)(u64)((u8*)l2 + 0x4));
                            u64 t15 = (u64)((u8*)v6) + (l3 << 2);
                            At<u32>((void*)t15, 0x0) = v8;
                            u64 v9 = self->mUnk4080;
                            u64 v10 = (u64)(s32)At<u32>((void*)t0, 0x38);
                            u64 t16 = (u64)(v9 + (v10 << 2));
                            if (t14 != t16) {
                                u64 nl2 = (u64)(u64)(u8*)l2 + 0x4;
                                u64 nl3 = (u64)(u64)(u8*)l3 + 0x1;
                                l2 = nl2;
                                l3 = nl3;
                                continue;
                            } else {
                                m9 = v9;
                                break;
                            }
                        }
                        m14 = (u64)(u64)(u8*)l3 + 0x1;
                        m15 = m9;
                    }
                    At<u32>((void*)t0, 0x38) = (u32)m14;
                    m19 = m15;
                }
                self->mUnk4088 = m19;
            }
        }
        m57 = a1;
    } else {
        u32 v11 = At<u32>(a1, 0x0);
        u64 t17 = (u64)(v1 << 2);
        u64 l4 = v0;
        u64 l5 = t17;
        for (;;) {
            u32 v12 = At<u32>((void*)l4, 0x0);
            if (v12 == v11) {
                u64 t18 = (u64)(v0 + (v1 << 2));
                if (l4 == t18) {
                    break;
                } else {
                    u64 t19 = (u64)(l4 - v0);
                    u64 t20 = (u64)((s64)t19 >> 2);
                    u64 t21 = (u64)(t19 + 0x4ull);
                    u64 t22 = (u64)((s64)t21 >> 2);
                    u32 t23 = (u32)((u32)t20 - (u32)t22);
                    u32 t24 = (u32)((u32)v1 + t23);
                    At<u32>((void*)t0, 0x0) = t24;
                    u32 v13 = (u32)At<u8>((void*)t0, 0x4);
                    if (v13 == 0) {
                        if (t20 == t22) {
                            break;
                        } else {
                            u64 v14 = (u64)(s32)At<u32>((void*)t0, 0x8);
                            u64 m31;
                            if (t22 == v14) {
                                m31 = t20;
                            } else {
                                u64 t25 = (u64)((u64)(u64)self + 0x404Cull);
                                u64 t26 = (u64)(t25 + (t22 << 2));
                                u64 l6 = t26;
                                u64 l7 = t20;
                                for (;;) {
                                    u32 v15 = At<u32>((void*)l6, 0x0);
                                    u64 t27 = (u64)((u8*)t25) + (l7 << 2);
                                    At<u32>((void*)t27, 0x0) = v15;
                                    u64 v16 = (u64)(s32)At<u32>((void*)t0, 0x8);
                                    u64 t28 = (u64)(t25 + (v16 << 2));
                                    if ((u64)(u64)((u8*)l6 + 0x4) != t28) {
                                        u64 nl6 = (u64)(u64)(u8*)l6 + 0x4;
                                        u64 nl7 = (u64)(u64)(u8*)l7 + 0x1;
                                        l6 = nl6;
                                        l7 = nl7;
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                                m31 = (u64)(u64)(u8*)l7 + 0x1;
                            }
                            At<u32>((void*)t0, 0x8) = (u32)m31;
                            break;
                        }
                    } else {
                        u64 v17 = self->mUnk4080;
                        u64 m47;
                        if (t20 == t22) {
                            m47 = v17;
                        } else {
                            u64 v18 = (u64)(s32)At<u32>((void*)t0, 0x38);
                            u64 m40;
                            u64 m41;
                            if (t22 == v18) {
                                m40 = t20;
                                m41 = v17;
                            } else {
                                u64 t29 = (u64)(t22 << 2);
                                u64 m33;
                                u64 l8 = t29;
                                u64 l9 = t20;
                                for (;;) {
                                    u64 t30 = (u64)((u8*)v17) + l8;
                                    u32 v19 = At<u32>((void*)t30, 0x0);
                                    u64 t31 = (u64)(v17 + (u64)(u64)((u8*)l8 + 0x4));
                                    u64 t32 = (u64)((u8*)v17) + (l9 << 2);
                                    At<u32>((void*)t32, 0x0) = v19;
                                    u64 v20 = self->mUnk4080;
                                    u64 v21 = (u64)(s32)At<u32>((void*)t0, 0x38);
                                    u64 t33 = (u64)(v20 + (v21 << 2));
                                    if (t31 != t33) {
                                        u64 nl8 = (u64)(u64)(u8*)l8 + 0x4;
                                        u64 nl9 = (u64)(u64)(u8*)l9 + 0x1;
                                        l8 = nl8;
                                        l9 = nl9;
                                        continue;
                                    } else {
                                        m33 = v20;
                                        break;
                                    }
                                }
                                m40 = (u64)(u64)(u8*)l9 + 0x1;
                                m41 = m33;
                            }
                            At<u32>((void*)t0, 0x38) = (u32)m40;
                            m47 = m41;
                        }
                        self->mUnk4088 = m47;
                        break;
                    }
                }
            } else {
                u64 t34 = (u64)(l5 - 0x4ull);
                if (l5 != 0x4ull) {
                    u64 nl4 = (u64)(u64)(u8*)l4 + 0x4;
                    u64 nl5 = t34;
                    l4 = nl4;
                    l5 = nl5;
                    continue;
                } else {
                    break;
                }
            }
        }
        m57 = a1;
    }
    u64 v22 = self->mUnk40D8;
    u64 v23 = (u64)(s32)At<u32>((void*)t0, 0x50);
    if ((u32)v23 == 0) {
        u64 t35 = (u64)(v22 + (v23 << 2));
        if (v22 != t35) {
            return t0;
        } else {
            u32 v24 = (u32)At<u8>((void*)t0, 0x54);
            if (v24 != 0) {
                u64 v25 = (u64)(s32)At<u32>((void*)t0, 0x88);
                u64 v26 = (u64)(s32)At<u32>((void*)t0, 0x8C);
                if ((u64)(u64)((u8*)v25 + 0x1) > v26) {
                    u32 t36 = (u32)((u32)v26 << 1);
                    u32 t37 = (u32)((t36 > 0x1u) ? t36 : 0x0u + 1);
                    u64 t38 = (u64)(s32)t37;
                    u64 l10 = t38;
                    for (;;) {
                        u64 t39 = (u64)(l10 << 1);
                        if (l10 < (u64)(u64)((u8*)v25 + 0x1)) {
                            l10 = t39;
                            continue;
                        } else {
                            break;
                        }
                    }
                    Fn_ReserveU32HeapArrayNew((u8*)t0 + 0x88, l10);
                }
                u64 v27 = self->mUnk40D0;
                self->mUnk40D8 = v27;
            } else {
                if (!((u32)v23 != 0xAu)) {
                    Fn_7100173CE0((u8*)t0 + 0x50, 0x14);
                }
            }
            return Fn_7100173B64((u8*)t0 + 0x50, m57);
        }
    } else {
        u32 v28 = At<u32>((void*)m57, 0x0);
        u64 t40 = (u64)(v23 << 2);
        u64 l11 = v22;
        u64 l12 = t40;
        for (;;) {
            u32 v29 = At<u32>((void*)l11, 0x0);
            if (v29 == v28) {
                u64 t41 = (u64)(v22 + (v23 << 2));
                if (l11 != t41) {
                    return t0;
                } else {
                    u32 v30 = (u32)At<u8>((void*)t0, 0x54);
                    if (v30 != 0) {
                        u64 v31 = (u64)(s32)At<u32>((void*)t0, 0x88);
                        u64 v32 = (u64)(s32)At<u32>((void*)t0, 0x8C);
                        if ((u64)(u64)((u8*)v31 + 0x1) > v32) {
                            u32 t42 = (u32)((u32)v32 << 1);
                            u32 t43 = (u32)((t42 > 0x1u) ? t42 : 0x0u + 1);
                            u64 t44 = (u64)(s32)t43;
                            u64 l13 = t44;
                            for (;;) {
                                u64 t45 = (u64)(l13 << 1);
                                if (l13 < (u64)(u64)((u8*)v31 + 0x1)) {
                                    l13 = t45;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                            Fn_ReserveU32HeapArrayNew((u8*)t0 + 0x88, l13);
                        }
                        u64 v33 = self->mUnk40D0;
                        self->mUnk40D8 = v33;
                    } else {
                        if (!((u32)v23 != 0xAu)) {
                            Fn_7100173CE0((u8*)t0 + 0x50, 0x14);
                        }
                    }
                    return Fn_7100173B64((u8*)t0 + 0x50, m57);
                }
            } else {
                u64 t46 = (u64)(l12 - 0x4ull);
                if (l12 != 0x4ull) {
                    u64 nl11 = (u64)(u64)(u8*)l11 + 0x4;
                    u64 nl12 = t46;
                    l11 = nl11;
                    l12 = nl12;
                    continue;
                } else {
                    u32 v34 = (u32)At<u8>((void*)t0, 0x54);
                    if (v34 != 0) {
                        u64 v35 = (u64)(s32)At<u32>((void*)t0, 0x88);
                        u64 v36 = (u64)(s32)At<u32>((void*)t0, 0x8C);
                        if ((u64)(u64)((u8*)v35 + 0x1) > v36) {
                            u32 t47 = (u32)((u32)v36 << 1);
                            u32 t48 = (u32)((t47 > 0x1u) ? t47 : 0x0u + 1);
                            u64 t49 = (u64)(s32)t48;
                            u64 l14 = t49;
                            for (;;) {
                                u64 t50 = (u64)(l14 << 1);
                                if (l14 < (u64)(u64)((u8*)v35 + 0x1)) {
                                    l14 = t50;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                            Fn_ReserveU32HeapArrayNew((u8*)t0 + 0x88, l14);
                        }
                        u64 v37 = self->mUnk40D0;
                        self->mUnk40D8 = v37;
                    } else {
                        if (!((u32)v23 != 0xAu)) {
                            Fn_7100173CE0((u8*)t0 + 0x50, 0x14);
                        }
                    }
                    return Fn_7100173B64((u8*)t0 + 0x50, m57);
                }
            }
        }
    }
}
