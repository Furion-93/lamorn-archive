// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern ENGINE_API u8 G_710041D920[] __asm__("g_710041D920");
extern u8 G_7100E521FC[] __asm__("g_7100E521FC");
extern u8 Vtable_71013A1994[] __asm__("g_71013A1994");  // "CharacterFilter"
extern u8 Vtable_71013A4A82[] __asm__("g_71013A4A82");  // "System"
extern u8 Vtable_71013A4A89[] __asm__("g_71013A4A89");  // "Native"
extern u8 Vtable_71013ACF3B[] __asm__("g_71013ACF3B");  // "Eval"
extern u8 Vtable_71013B6B1F[] __asm__("g_71013B6B1F");  // "Enum"
extern u8 gDsoHandle[] __asm__("g_71017725E0");
extern u8 G_710182C000[] __asm__("g_710182C000");
extern u8 gNullControl[] __asm__("g_710182C840");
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
u64 RegisterExitHandler(void*, void*, void*) __asm__("Fn_7100015B50");
u64 SleepThread(u64) __asm__("_ZN2nn2os11SleepThreadENS_8TimeSpanE");
u64 YieldThread() __asm__("_ZN2nn2os11YieldThreadEv");

struct ObjE52260;

u64 InitE52260(ObjE52260* self);

// 0x7100E52260
u64 InitE52260(ObjE52260* self) {
    At<u64>(G_7101875270, 0) = 0x20;
    At<void*>(G_7101875278, 0) = Vtable_71013B6B1F;
    G_7101875280 = 0;
    At<u64>(G_7101875288, 0) = 4;
    At<u32>(G_7101875290, 0) = 0xE84DDA20;
    RegisterExitHandler(G_710041D920, G_7101875278, gDsoHandle);
    At<u64>(G_71018752A8, 0) = 4;
    At<void*>(G_7101875298, 0) = Vtable_71013ACF3B;
    At<u64>(G_7101875298, 0x8) = 0;
    At<u32>(G_71018752B0, 0) = 0x6FB3582F;
    RegisterExitHandler(G_710041D920, G_7101875298, gDsoHandle);
    At<void*>(G_71018752B8, 0) = Vtable_71013A4A82;
    At<u64>(G_71018752C0, 0) = 0;
    At<u64>(G_71018752C8, 0) = 6;
    At<u32>(G_71018752D0, 0) = 0x8F3184BC;
    RegisterExitHandler(G_710041D920, G_71018752B8, gDsoHandle);
    At<u64>(G_71018752E8, 0) = 6;
    At<void*>(G_71018752D8, 0) = Vtable_71013A4A89;
    At<u64>(G_71018752E0, 0) = 0;
    At<u32>(G_71018752F0, 0) = 0x969A712A;
    RegisterExitHandler(G_710041D920, G_71018752D8, gDsoHandle);
    At<void*>(G_71018752F8, 0) = Vtable_71013A1994;
    At<u64>(G_7101875300, 0) = 0;
    At<u64>(G_7101875308, 0) = 0xF;
    At<u32>(G_7101875310, 0) = 0x976F2622;
    u64 r4 = RegisterExitHandler(G_710041D920, G_71018752F8, gDsoHandle);
    u32 t0 = __atomic_load_n((u32*)(G_710182C84C), __ATOMIC_ACQUIRE);
    u64 m53;
    u32 m56;
    if (t0 != 0) {
        m53 = r4;
        m56 = 0;
        goto tail0;
    }
    {
        u32 t1 = t0;
        u32 t2 = (u32)!__atomic_compare_exchange_n((u32*)(G_710182C84C), &t1, 1, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t2 != 0) {
            for (;;) {
                u64 l1 = 0;
                for (;;) {
                    u32 v0 = At<u32>(gNullControl, 0x8);
                    u64 m26;
                    u64 m18;
                    if (v0 == 0) {
                        if (!(((u32)l1 >> 4) < 0x271u)) {
                            goto tail1;
                        }
                        m18 = 0;
                    } else {
                        u64 m11;
                        if ((s32)(u32)l1 >= (s32)(u32)((s32)v0 >> 2)) {
                            u64 m4;
                            if ((s32)(u32)l1 >= (s32)(u32)((s32)v0 >> 1)) {
                                if (!((s32)v0 <= (s32)(u32)l1)) {
                                    goto tail1;
                                }
                                u64 r5 = SleepThread(0xF4240);
                                m4 = r5;
                            } else {
                                m4 = 0;
                            }
                            m11 = m4;
                        } else {
                            m11 = 0;
                        }
                        m18 = m11;
                    }
                    m26 = m18;
                    goto tail2;
                    tail1:;
                    {
                        u64 r6 = YieldThread();
                        m26 = r6;
                    }
                    tail2:;
                    u32 t4 = __atomic_load_n((u32*)(G_710182C84C), __ATOMIC_ACQUIRE);
                    if (t4 != 0) {
                        m53 = m26;
                        m56 = (u32)l1 + 1;
                        goto tail0;
                    } else {
                        u32 t6 = t4;
                        u32 t7 = (u32)!__atomic_compare_exchange_n((u32*)(G_710182C84C), &t6, 1, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        u32 t8 = (u32)l1 + 1;
                        if (t7 != 0) {
                            l1 = (u64)t8;
                            continue;
                        }
                        goto brk0;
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
                u32 v1 = At<u32>(gNullControl, 0x8);
                u64 m86;
                u64 m78;
                if (v1 == 0) {
                    if (!(((u32)l5 >> 4) < 0x271u)) {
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
                            u64 r7 = SleepThread(0xF4240);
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
                    u64 r8 = YieldThread();
                    m86 = r8;
                }
                tail5:;
                u32 t10 = __atomic_load_n((u32*)(G_710182C84C), __ATOMIC_ACQUIRE);
                if (t10 != 0) {
                    l2 = m86;
                    l3 = (u32)l5 + 1;
                    goto cont2;
                } else {
                    u32 t12 = t10;
                    u32 t13 = (u32)!__atomic_compare_exchange_n((u32*)(G_710182C84C), &t12, 1, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    u32 t14 = (u32)l5 + 1;
                    if (t13 != 0) {
                        l4 = m86;
                        l5 = (u64)t14;
                        continue;
                    }
                    goto brk2;
                }
            }
        }
        brk2:;
    }
    tail3:;
    At<u32>(G_710182C850, 0) = At<u32>(G_710182C850, 0) + 1;
    u32 t16 = (__atomic_store_n((u32*)(G_710182C84C), 0, __ATOMIC_RELEASE), 0u);
    At<void*>(G_7101875318, 0) = gNullControl;
    At<u64>(G_7101875320, 0) = 0;
    return RegisterExitHandler(G_7100E521FC, G_7101875318, gDsoHandle);
}
