// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BF994[] __asm__("g_71013BF994");
extern u8 G_710182C348[] __asm__("g_710182C348");
extern u64 G_710182C368 __asm__("g_710182C368");
u64 Fn_710037F9E0(u64, u64, u64) __asm__("Fn_710037F9E0");
void Fn_710037FD80(void*, u64, void*) __asm__("Fn_710037FD80");
u64 Fn_Init37FFC0(void*, void*, f32) __asm__("_Z10Init37FFC0P9Obj37FFC0mf");
void Fn_memcpy(u64, u64, u64) __asm__("memcpy");

struct Obj37F9E0 {
    u8 mData[1];
};

void Init37F9E0(Obj37F9E0* self, u8* a1, u64 a2, f32 f0);

// 0x710037F9E0
void Init37F9E0(Obj37F9E0* self, u8* a1, u64 a2, f32 f0) {
    alignas(16) u8 frame[0xA0];
    u64 t0 = (u64)((u64)a1 - (u64)(u64)self);
    if ((s64)t0 >= (s64)0x90ull) {
        u64 t1 = (u64)((s64)t0 >> 3);
        u64 t2 = (u64)(t1 * 0x8E38E38E38E38E39ull);
        if (t2 > 0x14ull) {
            u64 t3 = (u64)(t2 >> 1);
            At<u64>(frame, 0x0) = a2;
            u64 t4 = (u64)((u64)(u64)self + t3 * 0x48ull);
            Fn_710037FD80(self, t4, (u8*)a1 - 0x48);
            u64 v0 = At<u64>((void*)t4, 0x30);
            u64 v1 = At<u64>((void*)t4, 0x38);
            u64 v2 = At<u64>((void*)t4, 0x40);
            if (v1 != 0) {
                __atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            }
            At<u64>(frame, 0x8) = v1;
            u64 m62;
            u64 l0 = (u64)(u64)self;
            u64 l1 = (u64)((u64)a1 - 0x90);
            for (;;) {
                u64 v3 = At<u64>((void*)l0, 0x88);
                u64 v4 = At<u64>((void*)l0, 0x78);
                u32 t9 = (u32)((v3 == v2) ? 1 : 0);
                void* m10;
                u64 m23;
                u64 m15;
                u64 m24;
                u64 m25;
                u64 m22;
                if ((v4 == v0) ? v3 == v2 : 0) {
                    m10 = (u8*)l0 + 0x48;
                    m15 = l0;
                    goto tail1;
                }
                {
                    u64 l2 = (u64)((u64)l0 + 0x48);
                    u64 l3 = v3;
                    u64 l4 = l0;
                    u64 l5 = v4;
                    u64 l6 = (u64)t9;
                    for (;;) {
                        cont2:;
                        u64 m5;
                        if (l3 == 0) {
                            m5 = 0x0;
                            goto tail2;
                        } else {
                            u64 l7 = 0x0;
                            for (;;) {
                                if (v2 == l7) {
                                    m5 = v2;
                                    goto tail2;
                                } else {
                                    u64 t10 = (u64)((u8*)l5) + l7;
                                    u32 v5 = (u32)At<u8>((void*)t10, 0x0);
                                    u64 t11 = (u64)((u8*)v0) + l7;
                                    u32 v6 = (u32)At<u8>((void*)t11, 0x0);
                                    if (v5 != v6) {
                                        if (v5 < v6) {
                                            u64 v7 = At<u64>((void*)l2, 0x88);
                                            u64 v8 = At<u64>((void*)l2, 0x78);
                                            u32 t12 = (u32)((v7 == v2) ? 1 : 0);
                                            if ((v8 != v0) || (v7 != v2)) {
                                                u64 nl2 = (u64)((u64)l2 + 0x48);
                                                u64 nl3 = v7;
                                                u64 nl4 = l2;
                                                u64 nl5 = v8;
                                                u64 nl6 = (u64)t12;
                                                l2 = nl2;
                                                l3 = nl3;
                                                l4 = nl4;
                                                l5 = nl5;
                                                l6 = nl6;
                                                goto cont2;
                                            } else {
                                                m10 = (u8*)l2 + 0x48;
                                                m15 = l2;
                                                goto tail1;
                                            }
                                        } else {
                                            goto brk2;
                                        }
                                    } else {
                                        if (l3 != (u64)((u64)l7 + 0x1)) {
                                            l7 = (u64)((u64)l7 + 0x1);
                                            continue;
                                        } else {
                                            if ((((u32)l6 >> 0) & 1) != 0) {
                                                goto brk2;
                                            } else {
                                                u64 v9 = At<u64>((void*)l2, 0x88);
                                                u64 v10 = At<u64>((void*)l2, 0x78);
                                                u32 t13 = (u32)((v9 == v2) ? 1 : 0);
                                                if ((v10 != v0) || (v9 != v2)) {
                                                    u64 nl2 = (u64)((u64)l2 + 0x48);
                                                    u64 nl3 = v9;
                                                    u64 nl4 = l2;
                                                    u64 nl5 = v10;
                                                    u64 nl6 = (u64)t13;
                                                    l2 = nl2;
                                                    l3 = nl3;
                                                    l4 = nl4;
                                                    l5 = nl5;
                                                    l6 = nl6;
                                                    goto cont2;
                                                } else {
                                                    m10 = (u8*)l2 + 0x48;
                                                    m15 = l2;
                                                    goto tail1;
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                        tail2:;
                        {
                            u32 t14 = (u32)((m5 != l3) ? 1 : 0);
                            u32 t15 = (u32)(t14 | (u32)l6);
                            if (((t15 >> 0) & 1) != 0) {
                                break;
                            } else {
                                u64 v11 = At<u64>((void*)l2, 0x88);
                                u64 v12 = At<u64>((void*)l2, 0x78);
                                u32 t16 = (u32)((v11 == v2) ? 1 : 0);
                                if ((v12 != v0) || (v11 != v2)) {
                                    u64 nl2 = (u64)((u64)l2 + 0x48);
                                    u64 nl3 = v11;
                                    u64 nl4 = l2;
                                    u64 nl5 = v12;
                                    u64 nl6 = (u64)t16;
                                    l2 = nl2;
                                    l3 = nl3;
                                    l4 = nl4;
                                    l5 = nl5;
                                    l6 = nl6;
                                    continue;
                                } else {
                                    m10 = (u8*)l2 + 0x48;
                                    m15 = l2;
                                    goto tail1;
                                }
                            }
                        }
                    }
                    brk2:;
                    m23 = l2;
                    m24 = l4;
                    m25 = l5;
                    m22 = l3;
                    goto tail4;
                }
                tail1:;
                {
                    m23 = (u64)(u64)m10;
                    m24 = m15;
                    m25 = v0;
                    m22 = v2;
                }
                tail4:;
                u64 v13 = At<u64>((void*)l1, 0x40);
                u64 v14 = At<u64>((void*)l1, 0x30);
                u32 t17 = (u32)((v2 == v13) ? 1 : 0);
                u64 m53;
                if (v0 != v14) {
                    goto tail5;
                }
                {
                    if (v2 != v13) {
                        goto tail5;
                    }
                    m53 = l1;
                    goto tail6;
                }
                tail5:;
                {
                    u64 m45;
                    if (v2 == 0) {
                        u64 m30;
                        u64 l8 = (u64)t17;
                        u64 l9 = l1;
                        for (;;) {
                            if ((((u32)l8 >> 0) & 1) == 0) {
                                u64 v15 = At<u64>((void*)l9, -0x8);
                                u64 v16 = At<u64>((void*)l9, -0x18);
                                u32 t18 = (u32)((v15 == 0x0ull) ? 1 : 0);
                                if ((v0 != v16) || (!(v15 == 0))) {
                                    u64 nl8 = (u64)t18;
                                    u64 nl9 = (u64)((u64)l9 - 0x48);
                                    l8 = nl8;
                                    l9 = nl9;
                                    continue;
                                } else {
                                    m30 = (u64)((u64)l9 - 0x48);
                                    break;
                                }
                            } else {
                                m30 = l9;
                                break;
                            }
                        }
                        m45 = m30;
                    } else {
                        u64 m37;
                        u64 l10 = v13;
                        u64 l11 = l1;
                        u64 l12 = (u64)t17;
                        u64 l13 = v14;
                        for (;;) {
                            cont5:;
                            u64 l14 = 0x0;
                            for (;;) {
                                if (l10 == l14) {
                                    u32 t19 = (u32)((l10 != v2) ? 1 : 0);
                                    u32 t20 = (u32)(t19 | (u32)l12);
                                    if (((t20 >> 0) & 1) != 0) {
                                        m37 = l11;
                                        goto brk5;
                                    } else {
                                        u64 v17 = At<u64>((void*)l11, -0x8);
                                        u64 v18 = At<u64>((void*)l11, -0x18);
                                        u32 t21 = (u32)((v2 == v17) ? 1 : 0);
                                        if ((v0 != v18) || (!(v2 == v17))) {
                                            u64 nl10 = v17;
                                            u64 nl11 = (u64)((u64)l11 - 0x48);
                                            u64 nl12 = (u64)t21;
                                            u64 nl13 = v18;
                                            l10 = nl10;
                                            l11 = nl11;
                                            l12 = nl12;
                                            l13 = nl13;
                                            goto cont5;
                                        } else {
                                            m37 = (u64)((u64)l11 - 0x48);
                                            goto brk5;
                                        }
                                    }
                                } else {
                                    u64 t22 = (u64)((u8*)v0) + l14;
                                    u32 v19 = (u32)At<u8>((void*)t22, 0x0);
                                    u64 t23 = (u64)((u8*)l13) + l14;
                                    u32 v20 = (u32)At<u8>((void*)t23, 0x0);
                                    if (v19 != v20) {
                                        if (v19 >= v20) {
                                            m37 = l11;
                                            goto brk5;
                                        } else {
                                            u64 v21 = At<u64>((void*)l11, -0x8);
                                            u64 v22 = At<u64>((void*)l11, -0x18);
                                            u32 t24 = (u32)((v2 == v21) ? 1 : 0);
                                            if ((v0 != v22) || (!(v2 == v21))) {
                                                u64 nl10 = v21;
                                                u64 nl11 = (u64)((u64)l11 - 0x48);
                                                u64 nl12 = (u64)t24;
                                                u64 nl13 = v22;
                                                l10 = nl10;
                                                l11 = nl11;
                                                l12 = nl12;
                                                l13 = nl13;
                                                goto cont5;
                                            } else {
                                                m37 = (u64)((u64)l11 - 0x48);
                                                goto brk5;
                                            }
                                        }
                                    } else {
                                        if (v2 != (u64)((u64)l14 + 0x1)) {
                                            l14 = (u64)((u64)l14 + 0x1);
                                            continue;
                                        } else {
                                            if ((((u32)l12 >> 0) & 1) != 0) {
                                                m37 = l11;
                                                goto brk5;
                                            } else {
                                                u64 v23 = At<u64>((void*)l11, -0x8);
                                                u64 v24 = At<u64>((void*)l11, -0x18);
                                                u32 t25 = (u32)((v2 == v23) ? 1 : 0);
                                                if ((v0 != v24) || (!(v2 == v23))) {
                                                    u64 nl10 = v23;
                                                    u64 nl11 = (u64)((u64)l11 - 0x48);
                                                    u64 nl12 = (u64)t25;
                                                    u64 nl13 = v24;
                                                    l10 = nl10;
                                                    l11 = nl11;
                                                    l12 = nl12;
                                                    l13 = nl13;
                                                    goto cont5;
                                                } else {
                                                    m37 = (u64)((u64)l11 - 0x48);
                                                    goto brk5;
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                        brk5:;
                        m45 = m37;
                    }
                    m53 = m45;
                }
                tail6:;
                if (m23 >= m53) {
                    m62 = m23;
                    break;
                } else {
                    Fn_memcpy((u64)(u64)(frame + 0x10), m23, 0x30);
                    u64 v25 = At<u64>((void*)m24, 0x80);
                    At<void*>((void*)m24, 0x78) = G_71013BF994;
                    At<u64>((void*)m24, 0x80) = 0x0;
                    At<u64>((void*)m24, 0x88) = 0x0;
                    Fn_memcpy(m23, m53, 0x30);
                    u64 v26 = At<u64>((void*)m53, 0x30);
                    At<u64>((void*)m24, 0x78) = v26;
                    u64 v27 = At<u64>((void*)m53, 0x38);
                    At<u64>((void*)m24, 0x80) = v27;
                    u64 v28 = At<u64>((void*)m53, 0x40);
                    At<u64>((void*)m24, 0x88) = v28;
                    Fn_memcpy(m53, (u64)(u64)(frame + 0x10), 0x30);
                    At<u64>((void*)m53, 0x30) = m25;
                    At<u64>((void*)m53, 0x38) = v25;
                    At<u64>((void*)m53, 0x40) = m22;
                    u64 nl0 = m23;
                    u64 nl1 = (u64)((u64)m53 - 0x48);
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                }
            }
            u64 v29 = At<u64>(frame, 0x0);
            Fn_710037F9E0((u64)(u64)self, m62, v29);
            Fn_710037F9E0(m62, (u64)(u64)a1, v29);
            u64 v30 = At<u64>(frame, 0x8);
            if (v30 == 0) {
                goto tail0;
            } else {
                u32 m70;
                u32 t26 = __atomic_fetch_sub((u32*)((u8*)v30 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m70 = (u32)(t26 != 0x1u);
                if (m70 != 0) {
                    goto tail0;
                } else {
                    u64 v31 = At<u64>(G_710182C348, 0x10);
                    u64 v32 = At<u64>(G_710182C348, 0);
                    u64 t30 = (u64)(v30 - v32);
                    u64 t31 = (u64)(t30 >> 17);
                    u64 t32 = (u64)(t31 & 0x7FFFFFFFFFF8ull);
                    u64 t33 = (u64)((u8*)v31) + t32;
                    u64 v33 = At<u64>((void*)t33, 0x0);
                    u64 v34 = G_710182C368;
                    u64 t34 = (u64)((v33 == 0x0ull) ? v34 : v33);
                    if (t34 == 0) {
                        goto tail0;
                    } else {
                        u64 v35 = At<u64>((void*)t34, 0x0);
                        u64 v36 = At<u64>((void*)v35, 0x30);
                        ((u64 (*)(u64, u64, u64))v36)(t34, v30, v36);
                        return;
                    }
                }
            }
        } else {
            Fn_Init37FFC0(self, a1, f0);
            return;
        }
    } else {
        goto tail0;
    }
    tail0:;
    {
        return;
    }
}
