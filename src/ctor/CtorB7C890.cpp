// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013C1A10[] __asm__("g_71013C1A10");
extern u8 G_710182C368[] __asm__("g_710182C368") __attribute__((aligned(8)));
extern u8 G_710182C3A0[] __asm__("g_710182C3A0") __attribute__((aligned(8)));
extern u8 G_710182C440[] __asm__("g_710182C440") __attribute__((aligned(8)));
extern u8 G_710182C448[] __asm__("g_710182C448") __attribute__((aligned(8)));
extern u8 G_710182C450[] __asm__("g_710182C450") __attribute__((aligned(8)));
extern u8 G_710182C458[] __asm__("g_710182C458") __attribute__((aligned(8)));
extern u8 G_710182C460[] __asm__("g_710182C460") __attribute__((aligned(8)));
extern u8 G_710182C468[] __asm__("g_710182C468") __attribute__((aligned(8)));
extern u8 G_710182C470[] __asm__("g_710182C470") __attribute__((aligned(8)));
extern u8 G_710182C478[] __asm__("g_710182C478") __attribute__((aligned(8)));
extern u8 G_710182C480[] __asm__("g_710182C480") __attribute__((aligned(8)));
extern u8 G_710182C488[] __asm__("g_710182C488") __attribute__((aligned(8)));
extern u8 G_710182C490[] __asm__("g_710182C490") __attribute__((aligned(8)));
extern u8 G_710182C498[] __asm__("g_710182C498") __attribute__((aligned(8)));
extern u8 G_710182C4A0[] __asm__("g_710182C4A0") __attribute__((aligned(8)));
extern u8 G_710182C4A8[] __asm__("g_710182C4A8") __attribute__((aligned(8)));
extern u8 G_710182C4B0[] __asm__("g_710182C4B0") __attribute__((aligned(8)));
extern u8 G_710182C4B8[] __asm__("g_710182C4B8") __attribute__((aligned(8)));
void Fn_AllocFlagsScope_D1Ev(void*) __asm__("_ZN15AllocFlagsScopeD1Ev");
u64 Fn_nn_os() __asm__("_ZN2nn2os16GetCurrentThreadEv");

struct ObjB7C890 {
    u8 mData[1];
};

u64 InitB7C890(ObjB7C890* self, u64 a1) __asm__("_Z16GraphicsAllocatemmPv");

// 0x7100B7C890
u64 InitB7C890(ObjB7C890* self, u64 a1) {
    alignas(16) u8 frame[0x20];
    At<void*>(frame, 0x8) = self;
    At<u64>(frame, 0x10) = a1;
    u64 r0 = Fn_nn_os();
    u64 v0 = At<u64>(G_710182C3A0, 0);
    u64 m156;
    if ((u8*)v0 == (u8*)r0) {
        goto tail0;
    }
    {
        u64 v1 = At<u64>(G_710182C3A0, 0x8);
        u64 m150;
        if ((u8*)v1 == (u8*)r0) {
            m150 = 0x1;
        } else {
            u64 v2 = At<u64>(G_710182C3A0, 0x10);
            u64 m147;
            if ((u8*)v2 == (u8*)r0) {
                m147 = 0x2;
            } else {
                u64 v3 = At<u64>(G_710182C3A0, 0x18);
                u64 m144;
                if ((u8*)v3 == (u8*)r0) {
                    m144 = 0x3;
                } else {
                    u64 v4 = At<u64>(G_710182C3A0, 0x20);
                    u64 m141;
                    if ((u8*)v4 == (u8*)r0) {
                        m141 = 0x4;
                    } else {
                        u64 v5 = At<u64>(G_710182C3A0, 0x28);
                        u64 m138;
                        if ((u8*)v5 == (u8*)r0) {
                            m138 = 0x5;
                        } else {
                            u64 v6 = At<u64>(G_710182C3A0, 0x30);
                            u64 m135;
                            if ((u8*)v6 == (u8*)r0) {
                                m135 = 0x6;
                            } else {
                                u64 v7 = At<u64>(G_710182C3A0, 0x38);
                                u64 m132;
                                if ((u8*)v7 == (u8*)r0) {
                                    m132 = 0x7;
                                } else {
                                    u64 v8 = At<u64>(G_710182C3A0, 0x40);
                                    u64 m129;
                                    if ((u8*)v8 == (u8*)r0) {
                                        m129 = 0x8;
                                    } else {
                                        u64 v9 = At<u64>(G_710182C3A0, 0x48);
                                        u64 m126;
                                        if ((u8*)v9 == (u8*)r0) {
                                            m126 = 0x9;
                                        } else {
                                            u64 v10 = At<u64>(G_710182C3A0, 0x50);
                                            u64 m123;
                                            if ((u8*)v10 == (u8*)r0) {
                                                m123 = 0xA;
                                            } else {
                                                u64 v11 = At<u64>(G_710182C3A0, 0x58);
                                                u64 m120;
                                                if ((u8*)v11 == (u8*)r0) {
                                                    m120 = 0xB;
                                                } else {
                                                    u64 v12 = At<u64>(G_710182C3A0, 0x60);
                                                    u64 m117;
                                                    if ((u8*)v12 == (u8*)r0) {
                                                        m117 = 0xC;
                                                    } else {
                                                        u64 v13 = At<u64>(G_710182C3A0, 0x68);
                                                        u64 m114;
                                                        if ((u8*)v13 == (u8*)r0) {
                                                            m114 = 0xD;
                                                        } else {
                                                            u64 v14 = At<u64>(G_710182C3A0, 0x70);
                                                            u64 m111;
                                                            if ((u8*)v14 == (u8*)r0) {
                                                                m111 = 0xE;
                                                            } else {
                                                                u64 v15 = At<u64>(G_710182C3A0, 0x78);
                                                                u64 m108;
                                                                if ((u8*)v15 == (u8*)r0) {
                                                                    m108 = 0xF;
                                                                } else {
                                                                    u64 m1;
                                                                    u64 m105;
                                                                    if (v0 == 0) {
                                                                        for (;;) {
                                                                            u64 t0 = __atomic_load_n((u64*)(G_710182C3A0), __ATOMIC_ACQUIRE);
                                                                            if (t0 == 0) {
                                                                                u64 t1 = t0;
                                                                                u32 t2 = (u32)!__atomic_compare_exchange_n((u64*)(G_710182C3A0), &t1, r0, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                                                                if (t2 == 0) {
                                                                                    goto tail0;
                                                                                } else {
                                                                                    continue;
                                                                                }
                                                                            } else {
                                                                                u64 v16 = At<u64>(G_710182C3A0, 0x8);
                                                                                m1 = v16;
                                                                                goto tail1;
                                                                            }
                                                                        }
                                                                    } else {
                                                                        m1 = v1;
                                                                        goto tail1;
                                                                    }
                                                                    tail1:;
                                                                    {
                                                                        u64 m102;
                                                                        if (!(m1 == 0)) {
                                                                            goto tail3;
                                                                        }
                                                                        {
                                                                            for (;;) {
                                                                                u64 t3 = __atomic_load_n((u64*)(G_710182C3A0 + 0x8), __ATOMIC_ACQUIRE);
                                                                                if (t3 != 0) {
                                                                                    goto tail3;
                                                                                } else {
                                                                                    u64 t4 = t3;
                                                                                    u32 t5 = (u32)!__atomic_compare_exchange_n((u64*)(G_710182C3A0 + 0x8), &t4, r0, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                                                                    if (t5 != 0) {
                                                                                        continue;
                                                                                    } else {
                                                                                        break;
                                                                                    }
                                                                                }
                                                                            }
                                                                            m102 = 0x1;
                                                                            goto tail4;
                                                                        }
                                                                        tail3:;
                                                                        {
                                                                            u64 v17 = At<u64>(G_710182C3A0, 0x10);
                                                                            u64 m99;
                                                                            if (!(v17 == 0)) {
                                                                                goto tail5;
                                                                            }
                                                                            {
                                                                                for (;;) {
                                                                                    u64 t6 = __atomic_load_n((u64*)(G_710182C3A0 + 0x10), __ATOMIC_ACQUIRE);
                                                                                    if (t6 != 0) {
                                                                                        goto tail5;
                                                                                    } else {
                                                                                        u64 t7 = t6;
                                                                                        u32 t8 = (u32)!__atomic_compare_exchange_n((u64*)(G_710182C3A0 + 0x10), &t7, r0, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                                                                        if (t8 != 0) {
                                                                                            continue;
                                                                                        } else {
                                                                                            break;
                                                                                        }
                                                                                    }
                                                                                }
                                                                                m99 = 0x2;
                                                                                goto tail6;
                                                                            }
                                                                            tail5:;
                                                                            {
                                                                                u64 v18 = At<u64>(G_710182C3A0, 0x18);
                                                                                u64 m96;
                                                                                if (!(v18 == 0)) {
                                                                                    goto tail7;
                                                                                }
                                                                                {
                                                                                    for (;;) {
                                                                                        u64 t9 = __atomic_load_n((u64*)(G_710182C3A0 + 0x18), __ATOMIC_ACQUIRE);
                                                                                        if (t9 != 0) {
                                                                                            goto tail7;
                                                                                        } else {
                                                                                            u64 t10 = t9;
                                                                                            u32 t11 = (u32)!__atomic_compare_exchange_n((u64*)(G_710182C3A0 + 0x18), &t10, r0, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                                                                            if (t11 != 0) {
                                                                                                continue;
                                                                                            } else {
                                                                                                break;
                                                                                            }
                                                                                        }
                                                                                    }
                                                                                    m96 = 0x3;
                                                                                    goto tail8;
                                                                                }
                                                                                tail7:;
                                                                                {
                                                                                    u64 v19 = At<u64>(G_710182C3A0, 0x20);
                                                                                    u64 m93;
                                                                                    if (!(v19 == 0)) {
                                                                                        goto tail9;
                                                                                    }
                                                                                    {
                                                                                        for (;;) {
                                                                                            u64 t12 = __atomic_load_n((u64*)(G_710182C3A0 + 0x20), __ATOMIC_ACQUIRE);
                                                                                            if (t12 != 0) {
                                                                                                goto tail9;
                                                                                            } else {
                                                                                                u64 t13 = t12;
                                                                                                u32 t14 = (u32)!__atomic_compare_exchange_n((u64*)(G_710182C3A0 + 0x20), &t13, r0, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                                                                                if (t14 != 0) {
                                                                                                    continue;
                                                                                                } else {
                                                                                                    break;
                                                                                                }
                                                                                            }
                                                                                        }
                                                                                        m93 = 0x4;
                                                                                        goto tail10;
                                                                                    }
                                                                                    tail9:;
                                                                                    {
                                                                                        u64 v20 = At<u64>(G_710182C3A0, 0x28);
                                                                                        u64 m90;
                                                                                        if (!(v20 == 0)) {
                                                                                            goto tail11;
                                                                                        }
                                                                                        {
                                                                                            for (;;) {
                                                                                                u64 t15 = __atomic_load_n((u64*)(G_710182C3A0 + 0x28), __ATOMIC_ACQUIRE);
                                                                                                if (t15 != 0) {
                                                                                                    goto tail11;
                                                                                                } else {
                                                                                                    u64 t16 = t15;
                                                                                                    u32 t17 = (u32)!__atomic_compare_exchange_n((u64*)(G_710182C3A0 + 0x28), &t16, r0, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                                                                                    if (t17 != 0) {
                                                                                                        continue;
                                                                                                    } else {
                                                                                                        break;
                                                                                                    }
                                                                                                }
                                                                                            }
                                                                                            m90 = 0x5;
                                                                                            goto tail12;
                                                                                        }
                                                                                        tail11:;
                                                                                        {
                                                                                            u64 v21 = At<u64>(G_710182C3A0, 0x30);
                                                                                            u64 m87;
                                                                                            if (!(v21 == 0)) {
                                                                                                goto tail13;
                                                                                            }
                                                                                            {
                                                                                                for (;;) {
                                                                                                    u64 t18 = __atomic_load_n((u64*)(G_710182C3A0 + 0x30), __ATOMIC_ACQUIRE);
                                                                                                    if (t18 != 0) {
                                                                                                        goto tail13;
                                                                                                    } else {
                                                                                                        u64 t19 = t18;
                                                                                                        u32 t20 = (u32)!__atomic_compare_exchange_n((u64*)(G_710182C3A0 + 0x30), &t19, r0, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                                                                                        if (t20 != 0) {
                                                                                                            continue;
                                                                                                        } else {
                                                                                                            break;
                                                                                                        }
                                                                                                    }
                                                                                                }
                                                                                                m87 = 0x6;
                                                                                                goto tail14;
                                                                                            }
                                                                                            tail13:;
                                                                                            {
                                                                                                u64 v22 = At<u64>(G_710182C3A0, 0x38);
                                                                                                u64 m84;
                                                                                                if (!(v22 == 0)) {
                                                                                                    goto tail15;
                                                                                                }
                                                                                                {
                                                                                                    for (;;) {
                                                                                                        u64 t21 = __atomic_load_n((u64*)(G_710182C3A0 + 0x38), __ATOMIC_ACQUIRE);
                                                                                                        if (t21 != 0) {
                                                                                                            goto tail15;
                                                                                                        } else {
                                                                                                            u64 t22 = t21;
                                                                                                            u32 t23 = (u32)!__atomic_compare_exchange_n((u64*)(G_710182C3A0 + 0x38), &t22, r0, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                                                                                            if (t23 != 0) {
                                                                                                                continue;
                                                                                                            } else {
                                                                                                                break;
                                                                                                            }
                                                                                                        }
                                                                                                    }
                                                                                                    m84 = 0x7;
                                                                                                    goto tail16;
                                                                                                }
                                                                                                tail15:;
                                                                                                {
                                                                                                    u64 v23 = At<u64>(G_710182C3A0, 0x40);
                                                                                                    u64 m81;
                                                                                                    if (!(v23 == 0)) {
                                                                                                        goto tail17;
                                                                                                    }
                                                                                                    {
                                                                                                        for (;;) {
                                                                                                            u64 t24 = __atomic_load_n((u64*)(G_710182C3A0 + 0x40), __ATOMIC_ACQUIRE);
                                                                                                            if (t24 != 0) {
                                                                                                                goto tail17;
                                                                                                            } else {
                                                                                                                u64 t25 = t24;
                                                                                                                u32 t26 = (u32)!__atomic_compare_exchange_n((u64*)(G_710182C3A0 + 0x40), &t25, r0, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                                                                                                if (t26 != 0) {
                                                                                                                    continue;
                                                                                                                } else {
                                                                                                                    break;
                                                                                                                }
                                                                                                            }
                                                                                                        }
                                                                                                        m81 = 0x8;
                                                                                                        goto tail18;
                                                                                                    }
                                                                                                    tail17:;
                                                                                                    {
                                                                                                        u64 v24 = At<u64>(G_710182C3A0, 0x48);
                                                                                                        u64 m78;
                                                                                                        if (!(v24 == 0)) {
                                                                                                            goto tail19;
                                                                                                        }
                                                                                                        {
                                                                                                            for (;;) {
                                                                                                                u64 t27 = __atomic_load_n((u64*)(G_710182C3A0 + 0x48), __ATOMIC_ACQUIRE);
                                                                                                                if (t27 != 0) {
                                                                                                                    goto tail19;
                                                                                                                } else {
                                                                                                                    u64 t28 = t27;
                                                                                                                    u32 t29 = (u32)!__atomic_compare_exchange_n((u64*)(G_710182C3A0 + 0x48), &t28, r0, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                                                                                                    if (t29 != 0) {
                                                                                                                        continue;
                                                                                                                    } else {
                                                                                                                        break;
                                                                                                                    }
                                                                                                                }
                                                                                                            }
                                                                                                            m78 = 0x9;
                                                                                                            goto tail20;
                                                                                                        }
                                                                                                        tail19:;
                                                                                                        {
                                                                                                            u64 v25 = At<u64>(G_710182C3A0, 0x50);
                                                                                                            u64 m75;
                                                                                                            if (!(v25 == 0)) {
                                                                                                                goto tail21;
                                                                                                            }
                                                                                                            {
                                                                                                                for (;;) {
                                                                                                                    u64 t30 = __atomic_load_n((u64*)(G_710182C3A0 + 0x50), __ATOMIC_ACQUIRE);
                                                                                                                    if (t30 != 0) {
                                                                                                                        goto tail21;
                                                                                                                    } else {
                                                                                                                        u64 t31 = t30;
                                                                                                                        u32 t32 = (u32)!__atomic_compare_exchange_n((u64*)(G_710182C3A0 + 0x50), &t31, r0, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                                                                                                        if (t32 != 0) {
                                                                                                                            continue;
                                                                                                                        } else {
                                                                                                                            break;
                                                                                                                        }
                                                                                                                    }
                                                                                                                }
                                                                                                                m75 = 0xA;
                                                                                                                goto tail22;
                                                                                                            }
                                                                                                            tail21:;
                                                                                                            {
                                                                                                                u64 v26 = At<u64>(G_710182C3A0, 0x58);
                                                                                                                u64 m72;
                                                                                                                if (!(v26 == 0)) {
                                                                                                                    goto tail23;
                                                                                                                }
                                                                                                                {
                                                                                                                    for (;;) {
                                                                                                                        u64 t33 = __atomic_load_n((u64*)(G_710182C3A0 + 0x58), __ATOMIC_ACQUIRE);
                                                                                                                        if (t33 != 0) {
                                                                                                                            goto tail23;
                                                                                                                        } else {
                                                                                                                            u64 t34 = t33;
                                                                                                                            u32 t35 = (u32)!__atomic_compare_exchange_n((u64*)(G_710182C3A0 + 0x58), &t34, r0, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                                                                                                            if (t35 != 0) {
                                                                                                                                continue;
                                                                                                                            } else {
                                                                                                                                break;
                                                                                                                            }
                                                                                                                        }
                                                                                                                    }
                                                                                                                    m72 = 0xB;
                                                                                                                    goto tail24;
                                                                                                                }
                                                                                                                tail23:;
                                                                                                                {
                                                                                                                    u64 v27 = At<u64>(G_710182C3A0, 0x60);
                                                                                                                    u64 m69;
                                                                                                                    if (!(v27 == 0)) {
                                                                                                                        goto tail25;
                                                                                                                    }
                                                                                                                    {
                                                                                                                        for (;;) {
                                                                                                                            u64 t36 = __atomic_load_n((u64*)(G_710182C3A0 + 0x60), __ATOMIC_ACQUIRE);
                                                                                                                            if (t36 != 0) {
                                                                                                                                goto tail25;
                                                                                                                            } else {
                                                                                                                                u64 t37 = t36;
                                                                                                                                u32 t38 = (u32)!__atomic_compare_exchange_n((u64*)(G_710182C3A0 + 0x60), &t37, r0, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                                                                                                                if (t38 != 0) {
                                                                                                                                    continue;
                                                                                                                                } else {
                                                                                                                                    break;
                                                                                                                                }
                                                                                                                            }
                                                                                                                        }
                                                                                                                        m69 = 0xC;
                                                                                                                        goto tail26;
                                                                                                                    }
                                                                                                                    tail25:;
                                                                                                                    {
                                                                                                                        u64 v28 = At<u64>(G_710182C3A0, 0x68);
                                                                                                                        u64 m66;
                                                                                                                        if (!(v28 == 0)) {
                                                                                                                            goto tail27;
                                                                                                                        }
                                                                                                                        {
                                                                                                                            for (;;) {
                                                                                                                                u64 t39 = __atomic_load_n((u64*)(G_710182C3A0 + 0x68), __ATOMIC_ACQUIRE);
                                                                                                                                if (t39 != 0) {
                                                                                                                                    goto tail27;
                                                                                                                                } else {
                                                                                                                                    u64 t40 = t39;
                                                                                                                                    u32 t41 = (u32)!__atomic_compare_exchange_n((u64*)(G_710182C3A0 + 0x68), &t40, r0, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                                                                                                                    if (t41 != 0) {
                                                                                                                                        continue;
                                                                                                                                    } else {
                                                                                                                                        break;
                                                                                                                                    }
                                                                                                                                }
                                                                                                                            }
                                                                                                                            m66 = 0xD;
                                                                                                                            goto tail28;
                                                                                                                        }
                                                                                                                        tail27:;
                                                                                                                        {
                                                                                                                            u64 v29 = At<u64>(G_710182C3A0, 0x70);
                                                                                                                            u64 m63;
                                                                                                                            if (!(v29 == 0)) {
                                                                                                                                goto tail29;
                                                                                                                            }
                                                                                                                            {
                                                                                                                                for (;;) {
                                                                                                                                    u64 t42 = __atomic_load_n((u64*)(G_710182C3A0 + 0x70), __ATOMIC_ACQUIRE);
                                                                                                                                    if (t42 != 0) {
                                                                                                                                        goto tail29;
                                                                                                                                    } else {
                                                                                                                                        u64 t43 = t42;
                                                                                                                                        u32 t44 = (u32)!__atomic_compare_exchange_n((u64*)(G_710182C3A0 + 0x70), &t43, r0, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                                                                                                                        if (t44 != 0) {
                                                                                                                                            continue;
                                                                                                                                        } else {
                                                                                                                                            break;
                                                                                                                                        }
                                                                                                                                    }
                                                                                                                                }
                                                                                                                                m63 = 0xE;
                                                                                                                                goto tail30;
                                                                                                                            }
                                                                                                                            tail29:;
                                                                                                                            {
                                                                                                                                u64 v30 = At<u64>(G_710182C3A0, 0x78);
                                                                                                                                u64 m60;
                                                                                                                                if (v30 == 0) {
                                                                                                                                    u32 m58;
                                                                                                                                    for (;;) {
                                                                                                                                        u64 t45 = __atomic_load_n((u64*)(G_710182C3A0 + 0x78), __ATOMIC_ACQUIRE);
                                                                                                                                        if (t45 != 0) {
                                                                                                                                            m58 = 0x0;
                                                                                                                                            break;
                                                                                                                                        } else {
                                                                                                                                            u64 t46 = t45;
                                                                                                                                            u32 t47 = (u32)!__atomic_compare_exchange_n((u64*)(G_710182C3A0 + 0x78), &t46, r0, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                                                                                                                            if (t47 != 0) {
                                                                                                                                                continue;
                                                                                                                                            } else {
                                                                                                                                                m58 = 0x1;
                                                                                                                                                break;
                                                                                                                                            }
                                                                                                                                        }
                                                                                                                                    }
                                                                                                                                    u64 t48 = (u64)((m58 != 0x0u) ? 0xFull : ~0x0ull);
                                                                                                                                    m60 = t48;
                                                                                                                                } else {
                                                                                                                                    m60 = 0xFFFFFFFFFFFFFFFF;
                                                                                                                                }
                                                                                                                                m63 = m60;
                                                                                                                            }
                                                                                                                            tail30:;
                                                                                                                            m66 = m63;
                                                                                                                        }
                                                                                                                        tail28:;
                                                                                                                        m69 = m66;
                                                                                                                    }
                                                                                                                    tail26:;
                                                                                                                    m72 = m69;
                                                                                                                }
                                                                                                                tail24:;
                                                                                                                m75 = m72;
                                                                                                            }
                                                                                                            tail22:;
                                                                                                            m78 = m75;
                                                                                                        }
                                                                                                        tail20:;
                                                                                                        m81 = m78;
                                                                                                    }
                                                                                                    tail18:;
                                                                                                    m84 = m81;
                                                                                                }
                                                                                                tail16:;
                                                                                                m87 = m84;
                                                                                            }
                                                                                            tail14:;
                                                                                            m90 = m87;
                                                                                        }
                                                                                        tail12:;
                                                                                        m93 = m90;
                                                                                    }
                                                                                    tail10:;
                                                                                    m96 = m93;
                                                                                }
                                                                                tail8:;
                                                                                m99 = m96;
                                                                            }
                                                                            tail6:;
                                                                            m102 = m99;
                                                                        }
                                                                        tail4:;
                                                                        m105 = m102;
                                                                    }
                                                                    m108 = m105;
                                                                }
                                                                m111 = m108;
                                                            }
                                                            m114 = m111;
                                                        }
                                                        m117 = m114;
                                                    }
                                                    m120 = m117;
                                                }
                                                m123 = m120;
                                            }
                                            m126 = m123;
                                        }
                                        m129 = m126;
                                    }
                                    m132 = m129;
                                }
                                m135 = m132;
                            }
                            m138 = m135;
                        }
                        m141 = m138;
                    }
                    m144 = m141;
                }
                m147 = m144;
            }
            m150 = m147;
        }
        m156 = m150;
        goto tail31;
    }
    tail0:;
    {
        m156 = 0x0;
    }
    tail31:;
    u64 t49 = (u64)((u64)(u64)G_710182C3A0 + (m156 << 1));
    u32 v31 = (u32)At<u16>((void*)t49, 0x80);
    At<u16>((void*)t49, 0x80) = 0x100;
    u64 v32 = At<u64>(G_710182C368, 0);
    At<u16>(frame, 0x1C) = (u16)v31;
    u64 r1 = Fn_nn_os();
    u64 v33 = At<u64>(G_710182C3A0, 0);
    u64 m158;
    u64 m173;
    u32 m172;
    if ((u8*)v33 == (u8*)r1) {
        m158 = 0x0;
        goto tail32;
    }
    {
        u64 v34 = At<u64>(G_710182C3A0, 0x8);
        if ((u8*)v34 == (u8*)r1) {
            m158 = 0x1;
            goto tail32;
        }
        u64 v35 = At<u64>(G_710182C3A0, 0x10);
        if ((u8*)v35 == (u8*)r1) {
            m158 = 0x2;
            goto tail32;
        }
        u64 v36 = At<u64>(G_710182C3A0, 0x18);
        if ((u8*)v36 == (u8*)r1) {
            m158 = 0x3;
            goto tail32;
        }
        u64 v37 = At<u64>(G_710182C3A0, 0x20);
        if ((u8*)v37 == (u8*)r1) {
            m158 = 0x4;
            goto tail32;
        }
        u64 v38 = At<u64>(G_710182C3A0, 0x28);
        if ((u8*)v38 == (u8*)r1) {
            m158 = 0x5;
            goto tail32;
        }
        u64 v39 = At<u64>(G_710182C3A0, 0x30);
        if ((u8*)v39 == (u8*)r1) {
            m158 = 0x6;
            goto tail32;
        }
        u64 v40 = At<u64>(G_710182C3A0, 0x38);
        if ((u8*)v40 == (u8*)r1) {
            m158 = 0x7;
            goto tail32;
        }
        u64 v41 = At<u64>(G_710182C3A0, 0x40);
        if ((u8*)v41 == (u8*)r1) {
            m158 = 0x8;
            goto tail32;
        }
        u64 v42 = At<u64>(G_710182C3A0, 0x48);
        if ((u8*)v42 == (u8*)r1) {
            m158 = 0x9;
            goto tail32;
        }
        u64 v43 = At<u64>(G_710182C3A0, 0x50);
        if ((u8*)v43 == (u8*)r1) {
            m158 = 0xA;
            goto tail32;
        }
        u64 v44 = At<u64>(G_710182C3A0, 0x58);
        if ((u8*)v44 == (u8*)r1) {
            m158 = 0xB;
            goto tail32;
        }
        u64 v45 = At<u64>(G_710182C3A0, 0x60);
        if ((u8*)v45 == (u8*)r1) {
            m158 = 0xC;
            goto tail32;
        }
        u64 v46 = At<u64>(G_710182C3A0, 0x68);
        if ((u8*)v46 == (u8*)r1) {
            m158 = 0xD;
            goto tail32;
        }
        u64 v47 = At<u64>(G_710182C3A0, 0x70);
        if ((u8*)v47 == (u8*)r1) {
            m158 = 0xE;
            goto tail32;
        }
        u64 v48 = At<u64>(G_710182C3A0, 0x78);
        if ((u8*)v48 == (u8*)r1) {
            m158 = 0xF;
            goto tail32;
        }
        m173 = v32;
        m172 = 0x2;
        goto tail47;
    }
    tail32:;
    {
        u64 t50 = (u64)((u64)(u64)G_710182C3A0 + (m158 << 1));
        u32 v49 = (u32)At<u16>((void*)t50, 0x80);
        u32 t51 = (u32)(v49 | 0x2u);
        u64 m166;
        if (((v49 >> 10) & 1) == 0) {
            m166 = v32;
        } else {
            u64 r2 = Fn_nn_os();
            u64 v50 = At<u64>(G_710182C440, 0);
            u64 m159;
            u64 m161;
            if ((u8*)v50 == (u8*)r2) {
                m159 = 0x0;
                goto tail48;
            }
            {
                u64 v51 = At<u64>(G_710182C448, 0);
                if ((u8*)v51 == (u8*)r2) {
                    m159 = 0x1;
                    goto tail48;
                }
                u64 v52 = At<u64>(G_710182C450, 0);
                if ((u8*)v52 == (u8*)r2) {
                    m159 = 0x2;
                    goto tail48;
                }
                u64 v53 = At<u64>(G_710182C458, 0);
                if ((u8*)v53 == (u8*)r2) {
                    m159 = 0x3;
                    goto tail48;
                }
                u64 v54 = At<u64>(G_710182C460, 0);
                if ((u8*)v54 == (u8*)r2) {
                    m159 = 0x4;
                    goto tail48;
                }
                u64 v55 = At<u64>(G_710182C468, 0);
                if ((u8*)v55 == (u8*)r2) {
                    m159 = 0x5;
                    goto tail48;
                }
                u64 v56 = At<u64>(G_710182C470, 0);
                if ((u8*)v56 == (u8*)r2) {
                    m159 = 0x6;
                    goto tail48;
                }
                u64 v57 = At<u64>(G_710182C478, 0);
                if ((u8*)v57 == (u8*)r2) {
                    m159 = 0x7;
                    goto tail48;
                }
                u64 v58 = At<u64>(G_710182C480, 0);
                if ((u8*)v58 == (u8*)r2) {
                    m159 = 0x8;
                    goto tail48;
                }
                u64 v59 = At<u64>(G_710182C488, 0);
                if ((u8*)v59 == (u8*)r2) {
                    m159 = 0x9;
                    goto tail48;
                }
                u64 v60 = At<u64>(G_710182C490, 0);
                if ((u8*)v60 == (u8*)r2) {
                    m159 = 0xA;
                    goto tail48;
                }
                u64 v61 = At<u64>(G_710182C498, 0);
                if ((u8*)v61 == (u8*)r2) {
                    m159 = 0xB;
                    goto tail48;
                }
                u64 v62 = At<u64>(G_710182C4A0, 0);
                if ((u8*)v62 == (u8*)r2) {
                    m159 = 0xC;
                    goto tail48;
                }
                u64 v63 = At<u64>(G_710182C4A8, 0);
                if ((u8*)v63 == (u8*)r2) {
                    m159 = 0xD;
                    goto tail48;
                }
                u64 v64 = At<u64>(G_710182C4B0, 0);
                if ((u8*)v64 == (u8*)r2) {
                    m159 = 0xE;
                    goto tail48;
                }
                u64 v65 = At<u64>(G_710182C4B8, 0);
                if ((u8*)v65 == (u8*)r2) {
                    m159 = 0xF;
                    goto tail48;
                }
                m161 = (u64)(u64)G_71013C1A10;
                goto tail53;
            }
            tail48:;
            {
                u64 t52 = (u64)((u64)(u64)G_710182C440 + (u64)(u64)(u32)(u32)m159 * (u64)(u64)(u32)0x30u);
                u64 t53 = (u64)(t52 + 0x80ull);
                m161 = t53;
            }
            tail53:;
            u64 v66 = At<u64>((void*)m161, 0x28);
            u64 t54 = (u64)((v66 == 0x0ull) ? v32 : v66);
            m166 = t54;
        }
        m173 = m166;
        m172 = t51;
    }
    tail47:;
    u64 m179;
    if (m173 == 0) {
        m179 = 0x0;
    } else {
        u64 v67 = At<u64>((void*)m173, 0x0);
        u64 v68 = At<u64>(frame, 0x8);
        u64 v69 = At<u64>(frame, 0x10);
        u64 v70 = At<u64>((void*)v67, 0x28);
        u64 r3 = ((u64 (*)(u64, u64, u64, u64, u64, u64))v70)(m173, v68, v69, (u64)m172, 0x1, 0x0);
        m179 = r3;
    }
    Fn_AllocFlagsScope_D1Ev((frame + 0x1C));
    return m179;
}
