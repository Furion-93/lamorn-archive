// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
extern u8 G_710182C348[] __asm__("g_710182C348");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj6AADFC {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

void Init6AADFC(Obj6AADFC* self, u64 a1);

// 0x71006AADFC
void Init6AADFC(Obj6AADFC* self, u64 a1) {
    alignas(16) u8 frame[0x40];
    u64 v0 = (u64)(s32)self->mUnk04;
    if (!(v0 >= (u64)a1)) {
        u64 t0 = (u64)((u64)a1 << 4);
        u64 m2;
        if (t0 == 0) {
            m2 = 0x0;
        } else {
            u64 r0 = Fn__ZnamPKcPv(t0, G_71013B3A56, 0x0);
            m2 = r0;
        }
        u64 v1 = self->mUnk08;
        u64 v2 = (u64)(s32)self->mUnk00;
        u64 m18;
        if ((u32)v2 != 0) {
            u64 t1 = (u64)(v1 + (v2 << 4));
            u64 v3 = (u64)Got_7101822E08;
            u64 l0 = v1;
            u64 l1 = m2;
            for (;;) {
                u64 v4 = At<u64>((void*)l0, 0x0);
                At<u64>((void*)l1, 0x0) = v4;
                u64 v5 = At<u64>((void*)l0, 0x8);
                At<u64>((void*)l1, 0x8) = v5;
                At<u64>((void*)l0, 0x0) = 0x0;
                At<u64>((void*)l0, 0x8) = v3;
                for (;;) {
                    u32 t2 = __atomic_load_n((u32*)((u8*)v3 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t3 = (u32)(t2 + 0x1u);
                    u32 t4 = t2;
                    u32 t5 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v3 + 0x8), &t4, t3, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t5 != 0) {
                        continue;
                    } else {
                        break;
                    }
                }
                if ((u64)(u64)((u8*)l0 + 0x10) != t1) {
                    u64 nl0 = (u64)(u64)(u8*)l0 + 0x10;
                    u64 nl1 = (u64)(u64)(u8*)l1 + 0x10;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    break;
                }
            }
            u64 v6 = self->mUnk08;
            u64 v7 = (u64)(s32)self->mUnk00;
            u64 m15;
            if ((u32)v7 == 0) {
                m15 = v6;
            } else {
                u64 t6 = (u64)(v6 + (v7 << 4));
                At<u64>(frame, 0x8) = t6;
                u64 l3 = v6;
                for (;;) {
                    u64 v8 = At<u64>((void*)l3, 0x8);
                    At<u64>(frame, 0x28) = l3;
                    u32 m8;
                    for (;;) {
                        u32 t7 = __atomic_load_n((u32*)((u8*)v8 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t8 = (u32)(t7 - 0x1u);
                        u32 t9 = t7;
                        u32 t10 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v8 + 0x8), &t9, t8, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t10 != 0) {
                            continue;
                        } else {
                            m8 = t8;
                            break;
                        }
                    }
                    if (!((s32)m8 > (s32)0x0u)) {
                        u64 v9 = At<u64>(frame, 0x28);
                        u64 v10 = At<u64>((void*)v9, 0x8);
                        u64 v11 = At<u64>((void*)v10, 0x0);
                        u64 v12 = At<u64>((void*)v11, 0x8);
                        ((u64 (*)(u64, u64))v12)(v10, l3);
                    }
                    u64 v13 = At<u64>(frame, 0x28);
                    u64 v14 = At<u64>(frame, 0x8);
                    if ((u64)(u64)((u8*)v13 + 0x10) != v14) {
                        u64 nl3 = (u64)(u64)(u8*)v13 + 0x10;
                        l3 = nl3;
                        continue;
                    } else {
                        break;
                    }
                }
                u64 v15 = self->mUnk08;
                m15 = v15;
            }
            m18 = m15;
        } else {
            m18 = v1;
        }
        if (m18 != 0) {
            u64 v16 = At<u64>(G_710182C348, 0x10);
            u64 v17 = At<u64>(G_710182C348, 0);
            u64 t11 = (u64)(m18 - v17);
            u64 t12 = (u64)(t11 >> 17);
            u64 t13 = (u64)(t12 & 0x7FFFFFFFFFF8ull);
            u64 t14 = (u64)((u8*)v16) + t13;
            u64 v18 = At<u64>((void*)t14, 0x0);
            u64 v19 = At<u64>(G_710182C348, 0x20);
            u64 t15 = (u64)((v18 == 0x0ull) ? v19 : v18);
            if (!(t15 == 0)) {
                u64 v20 = At<u64>((void*)t15, 0x0);
                u64 v21 = At<u64>((void*)v20, 0x30);
                ((u64 (*)(u64, u64))v21)(t15, m18);
            }
        }
        self->mUnk08 = m2;
        self->mUnk04 = (u32)a1;
    }
}
