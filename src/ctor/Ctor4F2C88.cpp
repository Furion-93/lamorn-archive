// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE77C[] __asm__("g_71013CE77C");
f32 Fn_Init4F2FB4(u64, u64) __asm__("_Z10Init4F2FB4P9Obj4F2FB4Ph");

struct Obj4F2C88 {
    u8 mPad0[0x38];
    u64 mUnk38;  // 0x38
    u8 mPad40[0x58];
    u64 mUnk98;  // 0x98
    u8 mPadA0[0x68];
    u64 mUnk108;  // 0x108
};

u64 Init4F2C88(Obj4F2C88* self, u64 a1, u8* a2, u8* a3, u64 a4, u8* a5, f32 f0);

// 0x71004F2C88
u64 Init4F2C88(Obj4F2C88* self, u64 a1, u8* a2, u8* a3, u64 a4, u8* a5, f32 f0) {
    u64 v0 = (u64)(s32)At<u32>(a2, 0x0);
    u64 m50;
    if ((u32)v0 == 0) {
        m50 = (u64)(u64)self;
    } else {
        u64 v1 = At<u64>(a2, 0x8);
        u64 t0 = (u64)(v0 + (v0 << 1));
        u64 v2 = At<u64>(a3, 0x0);
        u64 t1 = (u64)(t0 << 3);
        u64 m45;
        u64 l0 = t1;
        u64 l1 = 0xE8;
        u64 l2 = v1;
        for (;;) {
            u64 v3 = At<u64>((void*)l2, 0x0);
            u64 v4 = At<u64>((void*)v3, 0xC);
            if ((u8*)v4 == (u8*)v2) {
                u64 v5 = At<u64>((void*)v3, 0x14);
                u64 v6 = At<u64>(a3, 0x8);
                if ((u8*)v5 != (u8*)v6) {
                    u64 t2 = (u64)(l0 - 0x18ull);
                    if (l0 != 0x18ull) {
                        u64 nl0 = t2;
                        u64 nl1 = (u64)((u64)l1 + 0x1A0);
                        u64 nl2 = (u64)((u64)l2 + 0x18);
                        l0 = nl0;
                        l1 = nl1;
                        l2 = nl2;
                        continue;
                    } else {
                        m45 = (u64)(u64)self;
                        break;
                    }
                } else {
                    At<u64>(a5, 0x0) = l2;
                    u64 v7 = self->mUnk98;
                    u64 t3 = (u64)(v7 + l1);
                    u32 v8 = At<u32>((void*)t3, -0x48);
                    u64 m23;
                    if ((s32)v8 >= (s32)0x1u) {
                        u64 v9 = self->mUnk38;
                        u64 m10;
                        if ((u8*)v9 == (u8*)a1) {
                            m10 = (u64)(u64)self;
                        } else {
                            u64 v10 = (u64)(s32)At<u32>(a2, 0x0);
                            u64 m6;
                            if ((u32)v10 == 0) {
                                m6 = 0x0;
                            } else {
                                u64 v11 = At<u64>(a2, 0x8);
                                u64 t4 = (u64)(v10 + (v10 << 1));
                                u64 t5 = (u64)(t4 << 3);
                                u64 m2;
                                u64 l3 = (u64)((u64)v11 + 0x10);
                                u64 l4 = v7;
                                u64 l5 = t5;
                                for (;;) {
                                    u64 v12 = At<u64>((void*)l3, 0x0);
                                    if ((u8*)v12 == (u8*)a1) {
                                        m2 = l4;
                                        break;
                                    } else {
                                        u64 t6 = (u64)(l5 - 0x18ull);
                                        if (l5 != 0x18ull) {
                                            u64 nl3 = (u64)((u64)l3 + 0x18);
                                            u64 nl4 = (u64)((u64)l4 + 0x1A0);
                                            u64 nl5 = t6;
                                            l3 = nl3;
                                            l4 = nl4;
                                            l5 = nl5;
                                            continue;
                                        } else {
                                            m2 = 0x0;
                                            break;
                                        }
                                    }
                                }
                                m6 = m2;
                            }
                            m10 = m6;
                        }
                        u64 v13 = At<u64>((void*)t3, -0xE8);
                        if (!(v13 != 0)) {
                            At<u64>((void*)t3, -0xE8) = m10;
                        }
                        u64 v14 = At<u64>((void*)t3, -0x40);
                        u64 t7 = (u64)((u64)v8 << 3);
                        u64 m16;
                        f32 l6 = f0;
                        u64 l7 = (u64)(u64)self;
                        u64 l8 = v14;
                        u64 l9 = t7;
                        for (;;) {
                            u64 v15 = At<u64>((void*)l8, 0x0);
                            f32 r0 = Fn_Init4F2FB4(v15, m10);
                            u64 t8 = (u64)(l9 - 0x8ull);
                            if (l9 != 0x8ull) {
                                f32 nl6 = r0;
                                u64 nl7 = 0x0;
                                u64 nl8 = (u64)((u64)l8 + 0x8);
                                u64 nl9 = t8;
                                l6 = nl6;
                                l7 = nl7;
                                l8 = nl8;
                                l9 = nl9;
                                continue;
                            } else {
                                m16 = 0x0;
                                break;
                            }
                        }
                        m23 = m16;
                    } else {
                        m23 = (u64)(u64)self;
                    }
                    u32 v16 = At<u32>((void*)t3, -0x38);
                    u64 m38;
                    if ((s32)v16 >= (s32)0x1u) {
                        u64 v17 = self->mUnk38;
                        u64 m33;
                        if ((u8*)v17 == (u8*)a1) {
                            m33 = (u64)(u64)self;
                        } else {
                            u64 v18 = (u64)(s32)At<u32>(a2, 0x0);
                            u64 m30;
                            if ((u32)v18 == 0) {
                                m30 = 0x0;
                            } else {
                                u64 v19 = At<u64>(a2, 0x8);
                                u64 t9 = (u64)(v18 + (v18 << 1));
                                u64 t10 = (u64)(t9 << 3);
                                u64 m27;
                                u64 l10 = (u64)((u64)v19 + 0x10);
                                u64 l11 = 0x0;
                                u64 l12 = t10;
                                for (;;) {
                                    u64 v20 = At<u64>((void*)l10, 0x0);
                                    if ((u8*)v20 == (u8*)a1) {
                                        u64 v21 = self->mUnk98;
                                        u64 t11 = (u64)(v21 - l11);
                                        m27 = t11;
                                        break;
                                    } else {
                                        u64 t12 = (u64)(l12 - 0x18ull);
                                        if (l12 != 0x18ull) {
                                            u64 nl10 = (u64)((u64)l10 + 0x18);
                                            u64 nl11 = (u64)((u64)l11 - 0x1A0);
                                            u64 nl12 = t12;
                                            l10 = nl10;
                                            l11 = nl11;
                                            l12 = nl12;
                                            continue;
                                        } else {
                                            m27 = 0x0;
                                            break;
                                        }
                                    }
                                }
                                m30 = m27;
                            }
                            m33 = m30;
                        }
                        u64 v22 = At<u64>((void*)t3, -0xE8);
                        if (!(v22 != 0)) {
                            At<u64>((void*)t3, -0xE8) = m33;
                        }
                        u64 v23 = At<u64>((void*)m33, 0x108);
                        u64 m37;
                        u64 l13 = m23;
                        u64 l14 = 0x0;
                        for (;;) {
                            u64 v24 = At<u64>((void*)t3, -0x30);
                            u64 t13 = (u64)((u8*)v24) + (l14 << 3);
                            u64 v25 = At<u64>((void*)t13, 0x0);
                            u32 v26 = (u32)At<u16>((void*)v25, 0xA);
                            u32 t14 = (u32)(v26 - 0x8Bu);
                            u64 m36;
                            if (t14 > 0x4u) {
                                m36 = v25;
                            } else {
                                u64 v27 = At<u64>((void*)t3, -0x20);
                                u64 t15 = (u64)(s16)t14;
                                u64 t16 = (u64)(G_71013CE77C) + (t15 << 2);
                                u32 v28 = At<u32>((void*)t16, 0x0);
                                u64 v29 = At<u64>((void*)v23, 0x18);
                                u64 t17 = (u64)(v27 + (l14 << 4));
                                u64 v30 = At<u64>((void*)v23, 0x8);
                                u64 v31 = At<u64>((void*)t17, 0x0);
                                u64 v32 = At<u64>((void*)t17, 0x8);
                                u64 l15 = (u64)((u64)v30 + 0x8);
                                u64 l16 = v29;
                                u64 l17 = 0x0;
                                u64 l18 = 0x0;
                                for (;;) {
                                    u32 v33 = At<u32>((void*)l16, 0x0);
                                    u32 t18 = (u32)(v33 & 0x7u);
                                    if (t18 != v28) {
                                        u64 t19 = (u64)(l17 + 0x1000000000000ull);
                                        u64 nl15 = (u64)((u64)l15 + 0x10);
                                        u64 nl16 = (u64)((u64)l16 + 0x8);
                                        u64 nl17 = t19;
                                        u64 nl18 = (u64)((u64)l18 + 0x1);
                                        l15 = nl15;
                                        l16 = nl16;
                                        l17 = nl17;
                                        l18 = nl18;
                                        continue;
                                    } else {
                                        u64 v34 = At<u64>((void*)l15, -0x8);
                                        if ((u8*)v34 == (u8*)v31) {
                                            u64 v35 = At<u64>((void*)l15, 0x0);
                                            if ((u8*)v35 != (u8*)v32) {
                                                u64 t20 = (u64)(l17 + 0x1000000000000ull);
                                                u64 nl15 = (u64)((u64)l15 + 0x10);
                                                u64 nl16 = (u64)((u64)l16 + 0x8);
                                                u64 nl17 = t20;
                                                u64 nl18 = (u64)((u64)l18 + 0x1);
                                                l15 = nl15;
                                                l16 = nl16;
                                                l17 = nl17;
                                                l18 = nl18;
                                                continue;
                                            } else {
                                                break;
                                            }
                                        } else {
                                            u64 t21 = (u64)(l17 + 0x1000000000000ull);
                                            u64 nl15 = (u64)((u64)l15 + 0x10);
                                            u64 nl16 = (u64)((u64)l16 + 0x8);
                                            u64 nl17 = t21;
                                            u64 nl18 = (u64)((u64)l18 + 0x1);
                                            l15 = nl15;
                                            l16 = nl16;
                                            l17 = nl17;
                                            l18 = nl18;
                                            continue;
                                        }
                                    }
                                }
                                u64 t22 = (u64)(v29 + (u64)((s64)l17 >> 45));
                                u32 v36 = At<u32>((void*)t22, 0x4);
                                At<u32>((void*)v25, 0x18) = v36;
                                u64 r1 = ((u64 (*)(u64, u64))Fn_Init4F2FB4)(v25, m33);
                                m36 = r1;
                            }
                            if ((u64)((u64)l14 + 0x1) != (u64)v16) {
                                u64 nl13 = m36;
                                u64 nl14 = (u64)((u64)l14 + 0x1);
                                l13 = nl13;
                                l14 = nl14;
                                continue;
                            } else {
                                m37 = m36;
                                break;
                            }
                        }
                        m38 = m37;
                    } else {
                        m38 = m23;
                    }
                    u32 v37 = At<u32>((void*)t3, -0x18);
                    if ((s32)v37 >= (s32)0x1u) {
                        u64 v38 = self->mUnk108;
                        if (v38 == 0) {
                            m45 = m38;
                            break;
                        } else {
                            u64 m44;
                            u64 l19 = m38;
                            u64 l20 = 0x0;
                            for (;;) {
                                u64 v39 = At<u64>((void*)t3, -0x10);
                                u64 t23 = (u64)((u8*)v39) + (l20 << 3);
                                u64 v40 = At<u64>((void*)t23, 0x0);
                                u32 v41 = (u32)At<u16>((void*)v40, 0xA);
                                u32 t24 = (u32)(v41 - 0x90u);
                                u64 m43;
                                if (t24 > 0x4u) {
                                    m43 = v40;
                                } else {
                                    u32 v42 = At<u32>((void*)v38, 0x0);
                                    u64 m42;
                                    if ((s32)v42 < (s32)0x1u) {
                                        m42 = v40;
                                    } else {
                                        u64 t25 = (u64)((u8*)v7) + l1;
                                        u64 v43 = At<u64>((void*)t25, 0x0);
                                        u64 t26 = (u64)(s16)t24;
                                        u64 t27 = (u64)(G_71013CE77C) + (t26 << 2);
                                        u32 v44 = At<u32>((void*)t27, 0x0);
                                        u64 v45 = At<u64>((void*)v38, 0x18);
                                        u64 t28 = (u64)(v43 + (l20 << 4));
                                        u64 v46 = At<u64>((void*)v38, 0x8);
                                        u64 v47 = At<u64>((void*)t28, 0x0);
                                        u64 v48 = At<u64>((void*)t28, 0x8);
                                        u64 m41;
                                        u64 l21 = 0x0;
                                        u64 l22 = (u64)((u64)v46 + 0x8);
                                        u64 l23 = v45;
                                        u64 l24 = 0x0;
                                        for (;;) {
                                            u32 v49 = At<u32>((void*)l23, 0x0);
                                            u32 t29 = (u32)(v49 & 0x7u);
                                            if (t29 != v44) {
                                                u64 t30 = (u64)(l24 + 0x1000000000000ull);
                                                if ((u64)v42 != (u64)((u64)l21 + 0x1)) {
                                                    u64 nl21 = (u64)((u64)l21 + 0x1);
                                                    u64 nl22 = (u64)((u64)l22 + 0x10);
                                                    u64 nl23 = (u64)((u64)l23 + 0x8);
                                                    u64 nl24 = t30;
                                                    l21 = nl21;
                                                    l22 = nl22;
                                                    l23 = nl23;
                                                    l24 = nl24;
                                                    continue;
                                                } else {
                                                    m41 = v40;
                                                    break;
                                                }
                                            } else {
                                                u64 v50 = At<u64>((void*)l22, -0x8);
                                                if ((u8*)v50 == (u8*)v47) {
                                                    u64 v51 = At<u64>((void*)l22, 0x0);
                                                    if ((u8*)v51 != (u8*)v48) {
                                                        u64 t31 = (u64)(l24 + 0x1000000000000ull);
                                                        if ((u64)v42 != (u64)((u64)l21 + 0x1)) {
                                                            u64 nl21 = (u64)((u64)l21 + 0x1);
                                                            u64 nl22 = (u64)((u64)l22 + 0x10);
                                                            u64 nl23 = (u64)((u64)l23 + 0x8);
                                                            u64 nl24 = t31;
                                                            l21 = nl21;
                                                            l22 = nl22;
                                                            l23 = nl23;
                                                            l24 = nl24;
                                                            continue;
                                                        } else {
                                                            m41 = v40;
                                                            break;
                                                        }
                                                    } else {
                                                        u32 t32 = (u32)(~(u32)l21);
                                                        if ((u64)((u64)t32 & 0xFFFFull) == 0) {
                                                            m41 = v40;
                                                            break;
                                                        } else {
                                                            u64 t33 = (u64)(v45 + (u64)((s64)l24 >> 45));
                                                            u32 v52 = At<u32>((void*)t33, 0x4);
                                                            At<u32>((void*)v40, 0x18) = v52;
                                                            u64 r2 = ((u64 (*)(u64, u64))Fn_Init4F2FB4)(v40, (u64)(u64)self);
                                                            m41 = r2;
                                                            break;
                                                        }
                                                    }
                                                } else {
                                                    u64 t34 = (u64)(l24 + 0x1000000000000ull);
                                                    if ((u64)v42 != (u64)((u64)l21 + 0x1)) {
                                                        u64 nl21 = (u64)((u64)l21 + 0x1);
                                                        u64 nl22 = (u64)((u64)l22 + 0x10);
                                                        u64 nl23 = (u64)((u64)l23 + 0x8);
                                                        u64 nl24 = t34;
                                                        l21 = nl21;
                                                        l22 = nl22;
                                                        l23 = nl23;
                                                        l24 = nl24;
                                                        continue;
                                                    } else {
                                                        m41 = v40;
                                                        break;
                                                    }
                                                }
                                            }
                                        }
                                        m42 = m41;
                                    }
                                    m43 = m42;
                                }
                                if ((u64)((u64)l20 + 0x1) != (u64)v37) {
                                    u64 nl19 = m43;
                                    u64 nl20 = (u64)((u64)l20 + 0x1);
                                    l19 = nl19;
                                    l20 = nl20;
                                    continue;
                                } else {
                                    m44 = m43;
                                    break;
                                }
                            }
                            m45 = m44;
                            break;
                        }
                    } else {
                        m45 = m38;
                        break;
                    }
                }
            } else {
                u64 t35 = (u64)(l0 - 0x18ull);
                if (l0 != 0x18ull) {
                    u64 nl0 = t35;
                    u64 nl1 = (u64)((u64)l1 + 0x1A0);
                    u64 nl2 = (u64)((u64)l2 + 0x18);
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    continue;
                } else {
                    m45 = (u64)(u64)self;
                    break;
                }
            }
        }
        m50 = m45;
    }
    return m50;
}
