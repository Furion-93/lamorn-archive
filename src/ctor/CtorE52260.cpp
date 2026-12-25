// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 G_710041D920[] __asm__("g_710041D920");
extern u8 G_7100E521FC[] __asm__("g_7100E521FC");
extern u8 G_71013A1994[] __asm__("g_71013A1994");  // "CharacterFilter"
extern u8 G_71013A4A82[] __asm__("g_71013A4A82");  // "System"
extern u8 G_71013A4A89[] __asm__("g_71013A4A89");  // "Native"
extern u8 G_71013ACF3B[] __asm__("g_71013ACF3B");  // "Eval"
extern u8 G_71013B6B1F[] __asm__("g_71013B6B1F");  // "Enum"
extern u8 G_71017725E0[] __asm__("g_71017725E0");
extern u8 G_710182C000[] __asm__("g_710182C000");
extern u8 G_710182C840[] __asm__("g_710182C840");
extern u8 G_710182C84C[] __asm__("g_710182C84C") __attribute__((aligned(4)));
extern u8 G_710182C850[] __asm__("g_710182C850");
extern u8 G_7101875270[] __asm__("g_7101875270");
extern u8 G_7101875278[] __asm__("g_7101875278");
extern u64 G_7101875280 __asm__("g_7101875280");
extern u8 G_7101875288[] __asm__("g_7101875288");
extern u8 G_7101875290[] __asm__("g_7101875290");
extern u8 G_7101875298[] __asm__("g_7101875298");
extern u8 G_71018752A8[] __asm__("g_71018752A8");
extern u8 G_71018752B0[] __asm__("g_71018752B0");
extern u8 G_71018752B8[] __asm__("g_71018752B8");
extern u8 G_71018752C0[] __asm__("g_71018752C0");
extern u8 G_71018752C8[] __asm__("g_71018752C8");
extern u8 G_71018752D0[] __asm__("g_71018752D0");
extern u8 G_71018752D8[] __asm__("g_71018752D8");
extern u8 G_71018752E0[] __asm__("g_71018752E0");
extern u8 G_71018752E8[] __asm__("g_71018752E8");
extern u8 G_71018752F0[] __asm__("g_71018752F0");
extern u8 G_71018752F8[] __asm__("g_71018752F8");
extern u8 G_7101875300[] __asm__("g_7101875300");
extern u8 G_7101875308[] __asm__("g_7101875308");
extern u8 G_7101875310[] __asm__("g_7101875310");
extern u8 G_7101875318[] __asm__("g_7101875318");
extern u8 G_7101875320[] __asm__("g_7101875320");
u64 Fn_7100015B50(void*, void*, void*) __asm__("Fn_7100015B50");
u64 Fn_nn_os(u64) __asm__("_ZN2nn2os11SleepThreadENS_8TimeSpanE");
u64 Fn_nn_os_2() __asm__("_ZN2nn2os11YieldThreadEv");

struct ObjE52260 {
    u8 mData[1];
};

u64 InitE52260(ObjE52260* self);

// 0x7100E52260
u64 InitE52260(ObjE52260* self) {
    At<u64>(G_7101875270, 0) = 0x20;
    At<void*>(G_7101875278, 0) = G_71013B6B1F;
    G_7101875280 = 0x0;
    At<u64>(G_7101875288, 0) = 0x4;
    At<u32>(G_7101875290, 0) = 0xE84DDA20;
    Fn_7100015B50(G_710041D920, G_7101875278, G_71017725E0);
    At<u64>(G_71018752A8, 0) = 0x4;
    At<void*>(G_7101875298, 0) = G_71013ACF3B;
    At<u64>(G_7101875298, 0x8) = 0x0;
    At<u32>(G_71018752B0, 0) = 0x6FB3582F;
    Fn_7100015B50(G_710041D920, G_7101875298, G_71017725E0);
    At<void*>(G_71018752B8, 0) = G_71013A4A82;
    At<u64>(G_71018752C0, 0) = 0x0;
    At<u64>(G_71018752C8, 0) = 0x6;
    At<u32>(G_71018752D0, 0) = 0x8F3184BC;
    Fn_7100015B50(G_710041D920, G_71018752B8, G_71017725E0);
    At<u64>(G_71018752E8, 0) = 0x6;
    At<void*>(G_71018752D8, 0) = G_71013A4A89;
    At<u64>(G_71018752E0, 0) = 0x0;
    At<u32>(G_71018752F0, 0) = 0x969A712A;
    Fn_7100015B50(G_710041D920, G_71018752D8, G_71017725E0);
    At<void*>(G_71018752F8, 0) = G_71013A1994;
    At<u64>(G_7101875300, 0) = 0x0;
    At<u64>(G_7101875308, 0) = 0xF;
    At<u32>(G_7101875310, 0) = 0x976F2622;
    u64 r4 = Fn_7100015B50(G_710041D920, G_71018752F8, G_71017725E0);
    u32 t0 = __atomic_load_n((u32*)(G_710182C84C), __ATOMIC_ACQUIRE);
    u64 m53;
    u32 m56;
    if (!(t0 == 0)) {
        m53 = r4;
        m56 = 0x0;
        goto tail0;
    }
    {
        u32 t1 = t0;
        u32 t2 = (u32)!__atomic_compare_exchange_n((u32*)(G_710182C84C), &t1, 0x1, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (!(t2 == 0)) {
            u64 l0 = 0x0;
            for (;;) {
                u64 l1 = l0;
                for (;;) {
                    u32 v0 = At<u32>(G_710182C840, 0x8);
                    u64 m26;
                    u64 m18;
                    if (v0 == 0) {
                        u32 t3 = (u32)((u32)l1 >> 4);
                        if (!(t3 < 0x271u)) {
                            goto tail1;
                        }
                        m18 = 0x0;
                    } else {
                        u64 m11;
                        if ((s32)(u32)l1 >= (s32)(u32)((s32)v0 >> 2)) {
                            u64 m4;
                            if ((s32)(u32)l1 >= (s32)(u32)((s32)v0 >> 1)) {
                                if (!((s32)v0 <= (s32)(u32)l1)) {
                                    goto tail1;
                                }
                                u64 r5 = Fn_nn_os(0xF4240);
                                m4 = r5;
                            } else {
                                m4 = 0x0;
                            }
                            m11 = m4;
                        } else {
                            m11 = 0x0;
                        }
                        m18 = m11;
                    }
                    m26 = m18;
                    goto tail2;
                    tail1:;
                    {
                        u64 r6 = Fn_nn_os_2();
                        m26 = r6;
                    }
                    tail2:;
                    u32 t4 = __atomic_load_n((u32*)(G_710182C84C), __ATOMIC_ACQUIRE);
                    if (t4 != 0) {
                        u32 t5 = (u32)((u32)l1 + 0x1u);
                        m53 = m26;
                        m56 = t5;
                        goto tail0;
                    } else {
                        u32 t6 = t4;
                        u32 t7 = (u32)!__atomic_compare_exchange_n((u32*)(G_710182C84C), &t6, 0x1, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        u32 t8 = (u32)((u32)l1 + 0x1u);
                        if (t7 != 0) {
                            l1 = (u64)t8;
                            continue;
                        } else {
                            goto brk0;
                        }
                    }
                }
            }
            brk0:;
        }
        goto tail3;
    }
    tail0:;
    {
        u64 l2 = m53;
        u64 l3 = (u64)m56;
        for (;;) {
        cont2:;
            u64 l4 = l2;
            u64 l5 = l3;
            for (;;) {
                u32 v1 = At<u32>(G_710182C840, 0x8);
                u64 m86;
                u64 m78;
                if (v1 == 0) {
                    u32 t9 = (u32)((u32)l5 >> 4);
                    if (!(t9 < 0x271u)) {
                        goto tail4;
                    }
                    m78 = l4;
                } else {
                    u64 m71;
                    if ((s32)(u32)l5 >= (s32)(u32)((s32)v1 >> 2)) {
                        u64 m64;
                        if ((s32)(u32)l5 >= (s32)(u32)((s32)v1 >> 1)) {
                            if (!((s32)v1 <= (s32)(u32)l5)) {
                                goto tail4;
                            }
                            u64 r7 = Fn_nn_os(0xF4240);
                            m64 = r7;
                        } else {
                            m64 = l4;
                        }
                        m71 = m64;
                    } else {
                        m71 = l4;
                    }
                    m78 = m71;
                }
                m86 = m78;
                goto tail5;
                tail4:;
                {
                    u64 r8 = Fn_nn_os_2();
                    m86 = r8;
                }
                tail5:;
                u32 t10 = __atomic_load_n((u32*)(G_710182C84C), __ATOMIC_ACQUIRE);
                if (t10 != 0) {
                    u32 t11 = (u32)((u32)l5 + 0x1u);
                    u64 nl2 = m86;
                    u64 nl3 = (u64)t11;
                    l2 = nl2;
                    l3 = nl3;
                    goto cont2;
                } else {
                    u32 t12 = t10;
                    u32 t13 = (u32)!__atomic_compare_exchange_n((u32*)(G_710182C84C), &t12, 0x1, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    u32 t14 = (u32)((u32)l5 + 0x1u);
                    if (t13 != 0) {
                        u64 nl4 = m86;
                        u64 nl5 = (u64)t14;
                        l4 = nl4;
                        l5 = nl5;
                        continue;
                    } else {
                        goto brk2;
                    }
                }
            }
        }
        brk2:;
    }
    tail3:;
    u32 v2 = At<u32>(G_710182C850, 0);
    u32 t15 = (u32)(v2 + 0x1u);
    At<u32>(G_710182C850, 0) = t15;
    u32 t16 = (__atomic_store_n((u32*)(G_710182C84C), 0x0, __ATOMIC_RELEASE), 0u);
    At<void*>(G_7101875318, 0) = G_710182C840;
    At<u64>(G_7101875320, 0) = 0x0;
    return Fn_7100015B50(G_7100E521FC, G_7101875318, G_71017725E0);
}
