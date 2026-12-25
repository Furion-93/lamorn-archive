// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_710182C348[] __asm__("g_710182C348");
Pair2 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj3699A8 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u32 mUnk1C;  // 0x1C
};

void Init3699A8(Obj3699A8* self, u64 a1);

// 0x71003699A8
void Init3699A8(Obj3699A8* self, u64 a1) {
    u64 v0 = (u64)(s32)self->mUnk18;
    if (!(v0 >= (u64)a1)) {
        u64 t0 = (u64)((u64)a1 + ((u64)a1 << 1));
        u64 t1 = (u64)(t0 << 3);
        u64 m2;
        if (t1 == 0) {
            m2 = 0x0;
        } else {
            Pair2 p0 = Fn__ZnamPKcPv(t1, G_71013B3A56, 0x0);
            u64 r0 = p0.x;
            u64 y0 = p0.y;
            m2 = r0;
        }
        u64 v1 = (u64)(s32)self->mUnk1C;
        if ((u32)v1 != 0) {
            u64 l0 = m2;
            u64 l1 = 0x0;
            for (;;) {
                u64 v2 = self->mUnk00;
                u64 v3 = self->mUnk08;
                u64 t2 = (u64)(v3 + l1);
                u64 v4 = (u64)(s32)self->mUnk18;
                u64 t3 = (u64)(t2 - v4);
                u64 t4 = (u64)((t2 < v4) ? t2 : t3);
                u64 t5 = (u64)(v2 + t4 * 0x18ull);
                u32 v5 = At<u32>((void*)t5, 0x0);
                At<u32>((void*)l0, 0x0) = v5;
                u64 v6 = At<u64>((void*)t5, 0x8);
                At<u64>((void*)l0, 0x8) = v6;
                u64 v7 = At<u64>((void*)t5, 0x10);
                At<u64>((void*)l0, 0x10) = v7;
                for (;;) {
                    u32 t6 = __atomic_load_n((u32*)((u8*)v7 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t7 = (u32)(t6 + 0x1u);
                    u32 t8 = t6;
                    u32 t9 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v7 + 0x8), &t8, t7, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t9 != 0) {
                        continue;
                    } else {
                        break;
                    }
                }
                if ((u64)(u64)((u8*)l1 + 0x1) != v1) {
                    u64 nl0 = (u64)(u64)(u8*)l0 + 0x18;
                    u64 nl1 = (u64)(u64)(u8*)l1 + 0x1;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    break;
                }
            }
            u64 v8 = (u64)(s32)self->mUnk1C;
            if (!((u32)v8 == 0)) {
                u64 l4 = 0x0;
                for (;;) {
                    u64 v9 = self->mUnk00;
                    u64 v10 = self->mUnk08;
                    u64 t10 = (u64)(v10 + l4);
                    u64 v11 = (u64)(s32)self->mUnk18;
                    u64 t11 = (u64)(t10 - v11);
                    u64 t12 = (u64)((t10 < v11) ? t10 : t11);
                    u64 t13 = (u64)(v9 + t12 * 0x18ull);
                    u64 v12 = At<u64>((void*)t13, 0x10);
                    u32 m8;
                    for (;;) {
                        u32 t14 = __atomic_load_n((u32*)((u8*)v12 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t15 = (u32)(t14 - 0x1u);
                        u32 t16 = t14;
                        u32 t17 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v12 + 0x8), &t16, t15, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t17 != 0) {
                            continue;
                        } else {
                            m8 = t15;
                            break;
                        }
                    }
                    if (!((s32)m8 > (s32)0x0u)) {
                        u64 v13 = At<u64>((void*)t13, 0x10);
                        u64 v14 = At<u64>((void*)v13, 0x0);
                        u64 v15 = At<u64>((void*)v14, 0x8);
                        Pair2 p1 = ((Pair2 (*)(u64))v15)(v13);
                        u64 y1 = p1.y;
                    }
                    if ((u64)(u64)((u8*)l4 + 0x1) == v8) {
                        break;
                    } else {
                        u64 nl4 = (u64)(u64)(u8*)l4 + 0x1;
                        l4 = nl4;
                        continue;
                    }
                }
            }
        }
        u64 v16 = self->mUnk00;
        if (!(v16 == 0)) {
            u64 v17 = At<u64>(G_710182C348, 0x10);
            u64 v18 = At<u64>(G_710182C348, 0);
            u64 t18 = (u64)(v16 - v18);
            u64 t19 = (u64)(t18 >> 17);
            u64 t20 = (u64)(t19 & 0x7FFFFFFFFFF8ull);
            u64 t21 = (u64)((u8*)v17) + t20;
            u64 v19 = At<u64>((void*)t21, 0x0);
            u64 v20 = At<u64>(G_710182C348, 0x20);
            u64 t22 = (u64)((v19 == 0x0ull) ? v20 : v19);
            if (!(t22 == 0)) {
                u64 v21 = At<u64>((void*)t22, 0x0);
                u64 v22 = At<u64>((void*)v21, 0x30);
                ((u64 (*)(u64, u64))v22)(t22, v16);
            }
        }
        u64 v23 = (u64)(s32)self->mUnk1C;
        u64 t23 = (u64)(s32)(u32)a1;
        self->mUnk18 = (u32)a1;
        self->mUnk00 = m2;
        self->mUnk08 = 0x0;
        u64 t24 = (u64)(v23 - t23);
        u64 t25 = (u64)((v23 < (u64)(s32)(u32)a1) ? v23 : t24);
        self->mUnk10 = t25;
    }
}
