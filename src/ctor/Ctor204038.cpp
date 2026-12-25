// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710182A000[] __asm__("g_710182A000");
extern f32 G_710182A050 __asm__("g_710182A050");
u64 Fn_7100204170(u64, u64, u64, f32) __asm__("Fn_7100204170");
u64 Fn_nn_os(u64) __asm__("_ZN2nn2os13GetSystemTickEv");

struct Obj204038 {
    u32 mUnk00;  // 0x00
    u8 mPad4[0x4];
    u64 mUnk08;  // 0x08
};

u64 Fn_7100204038(Obj204038* self, u64 a1, u64 a2, u8* a3, u8* a4, f32 f0) __asm__("Fn_7100204038");

// 0x7100204038
u64 Fn_7100204038(Obj204038* self, u64 a1, u64 a2, u8* a3, u8* a4, f32 f0) {
    u64 r0 = Fn_nn_os(0x0);
    u64 v0 = At<u64>(a3, 0x0);
    u64 v1 = At<u64>(a4, 0x0);
    u64 m38;
    if ((u8*)v1 == (u8*)v0) {
        m38 = v0;
    } else {
        u64 m26;
        u64 l0 = v1;
        u64 l1 = 0x0;
        u64 l2 = v0;
        for (;;) {
        cont0:;
            u64 v2 = self->mUnk08;
            u64 v3 = (u64)(s32)self->mUnk00;
            u64 m6;
            u64 m1;
            if ((u32)v3 == 0) {
                m6 = v2;  // cold
                m1 = l1;  // cold
                goto tail0;  // cold
            } else {
                u64 v4 = At<u64>((void*)l2, 0x0);
                u64 v5 = At<u64>((void*)l2, 0x8);
                u64 t0 = (u64)(v3 << 3);
                u64 l3 = t0;
                u64 l4 = v2;
                for (;;) {
                    u64 v6 = At<u64>((void*)l4, 0x0);
                    u64 v7 = At<u64>((void*)v6, 0x20);
                    if ((u8*)v7 == (u8*)v4) {
                        u64 v8 = At<u64>((void*)v6, 0x28);
                        if ((u8*)v8 != (u8*)v5) {
                            goto tail1;
                        } else {
                            m6 = l4;
                            m1 = l3;
                            goto tail0;
                        }
                    } else {
                        goto tail1;
                    }
                    tail1:;
                    {
                        u64 t1 = (u64)(l3 - 0x8ull);
                        if (l3 != 0x8ull) {
                            u64 nl3 = t1;
                            u64 nl4 = (u64)((u64)l4 + 0x8);
                            l3 = nl3;
                            l4 = nl4;
                            continue;
                        } else {
                            if ((u8*)((u64)l2 + 0x10) != (u8*)l0) {
                                u64 nl1 = t1;
                                u64 nl2 = (u64)((u64)l2 + 0x10);
                                l1 = nl1;
                                l2 = nl2;
                                goto cont0;
                            } else {
                                m26 = l0;
                                goto brk0;
                            }
                        }
                    }
                }
            }
            tail0:;
            {
                u64 t2 = (u64)&((u64*)(v2))[v3];
                u64 m12;
                u64 m14;
                if ((u8*)m6 == (u8*)t2) {
                    m12 = l0;
                    m14 = m1;
                    goto tail4;
                } else {
                    u64 r1 = Fn_nn_os(l0);
                    u64 t3 = (u64)(r1 - r0);
                    f32 v9 = G_710182A050;
                    f32 t4 = (f32)(s64)t3;
                    u64 v10 = At<u64>((void*)m6, 0x0);
                    f32 t5 = v9 * t4;
                    f32 t6 = f0 - t5;
                    u64 r2 = Fn_7100204170(v10, a1, a2, t6);
                    if ((((u32)r2 >> 0) & 1) == 0) {
                        m26 = l2;
                        break;
                    } else {
                        u64 r3 = Fn_nn_os(0x0);
                        u64 t7 = (u64)(r3 - r0);
                        f32 v11 = G_710182A050;
                        f32 t8 = (f32)(s64)t7;
                        f32 t9 = v11 * t8;
                        f32 t10 = f0 - t9;
                        f32 t11 = t6 - t10;
                        if (t10 <= t11) {
                            m26 = l2;
                            break;
                        } else {
                            u64 v12 = At<u64>(a4, 0x0);
                            m12 = v12;
                            m14 = 0x0;
                            goto tail4;
                        }
                    }
                }
                tail4:;
                {
                    if ((u8*)((u64)l2 + 0x10) != (u8*)m12) {
                        u64 nl0 = m12;
                        u64 nl1 = m14;
                        u64 nl2 = (u64)((u64)l2 + 0x10);
                        l0 = nl0;
                        l1 = nl1;
                        l2 = nl2;
                        continue;
                    } else {
                        m26 = m12;
                        break;
                    }
                }
            }
        }
        brk0:;
        m38 = m26;
    }
    return m38;
}
