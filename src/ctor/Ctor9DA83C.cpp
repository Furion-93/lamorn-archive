// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
extern ENGINE_API u8 G_7101882C78[] __asm__("g_7101882C78");

struct Obj9DA83C {
    u8 mData[1];
};

void Fn_71009DA83C(Obj9DA83C* self, u64 a1, f32 f0) __asm__("Fn_71009DA83C");

// 0x71009DA83C
void Fn_71009DA83C(Obj9DA83C* self, u64 a1, f32 f0) {
    if (!((u64)(u64)self == (u64)a1)) {
        u64 m5;
        f32 l0 = f0;
        u64 l1 = (u64)(u64)self;
        u64 l2 = (u64)(u64)self;
        for (;;) {
            u64 v0 = At<u64>((void*)l2, 0x8);
            u32 m1;
            for (;;) {
                u32 t0 = __atomic_load_n((u32*)((u8*)v0 + 0x8), __ATOMIC_ACQUIRE);
                u32 t1 = (u32)(t0 - 0x1u);
                u32 t2 = t0;
                u32 t3 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v0 + 0x8), &t2, t1, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t3 != 0) {
                    continue;
                } else {
                    m1 = t1;
                    break;
                }
            }
            u64 m3;
            if ((s32)m1 <= (s32)0x0u) {
                u64 v1 = At<u64>((void*)l2, 0x8);
                u64 v2 = At<u64>((void*)v1, 0x0);
                u64 v3 = At<u64>((void*)v2, 0x8);
                u64 r0 = ((u64 (*)(u64))v3)(v1);
                m3 = r0;
            } else {
                m3 = l1;
            }
            if ((u64)((u64)l2 + 0x10) != (u64)a1) {
                u64 nl1 = m3;
                u64 nl2 = (u64)((u64)l2 + 0x10);
                l1 = nl1;
                l2 = nl2;
                continue;
            } else {
                m5 = m3;
                break;
            }
        }
        u64 v4 = At<u64>(G_7101882C78, 0x8);
        u64 t4 = (u64)((u64)(u64)self - v4);
        u64 t5 = (u64)((s64)t4 >> 4);
        u64 v5 = (u64)(s32)At<u32>(G_7101882C78, 0);
        u64 t6 = (u64)(v4 + (v5 << 4));
        u64 m16;
        if (t6 != (u64)a1) {
            u64 l3 = m5;
            u64 l4 = a1;
            u64 l5 = t5;
            for (;;) {
                u64 v6 = At<u64>((void*)l4, 0x0);
                u64 t7 = (u64)(v4 + (l5 << 4));
                At<u64>((void*)t7, 0x0) = v6;
                u64 v7 = At<u64>((void*)l4, 0x8);
                At<u64>((void*)t7, 0x8) = v7;
                At<u64>((void*)l4, 0x0) = 0x0;
                At<void*>((void*)l4, 0x8) = G_7101825338;
                for (;;) {
                    u32 t8 = __atomic_load_n((u32*)((G_7101825338 + 0x8)), __ATOMIC_ACQUIRE);
                    u32 t9 = (u32)(t8 + 0x1u);
                    u32 t10 = t8;
                    u32 t11 = (u32)!__atomic_compare_exchange_n((u32*)((G_7101825338 + 0x8)), &t10, t9, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t11 != 0) {
                        continue;
                    } else {
                        break;
                    }
                }
                u64 v8 = At<u64>((void*)l4, 0x8);
                u32 m9;
                for (;;) {
                    u32 t12 = __atomic_load_n((u32*)((u8*)v8 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t13 = (u32)(t12 - 0x1u);
                    u32 t14 = t12;
                    u32 t15 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v8 + 0x8), &t14, t13, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t15 != 0) {
                        continue;
                    } else {
                        m9 = t13;
                        break;
                    }
                }
                u64 m10;
                if ((s32)m9 <= (s32)0x0u) {
                    u64 v9 = At<u64>((void*)l4, 0x8);
                    u64 v10 = At<u64>((void*)v9, 0x0);
                    u64 v11 = At<u64>((void*)v10, 0x8);
                    u64 r1 = ((u64 (*)(u64))v11)(v9);
                    m10 = r1;
                } else {
                    m10 = l3;
                }
                u64 v12 = At<u64>(G_7101882C78, 0x8);
                u64 v13 = (u64)(s32)At<u32>(G_7101882C78, 0);
                u64 t16 = (u64)(v12 + (v13 << 4));
                if ((u64)((u64)l4 + 0x10) == t16) {
                    break;
                } else {
                    u64 nl3 = m10;
                    u64 nl4 = (u64)((u64)l4 + 0x10);
                    u64 nl5 = (u64)((u64)l5 + 0x1);
                    l3 = nl3;
                    l4 = nl4;
                    l5 = nl5;
                    continue;
                }
            }
            m16 = (u64)((u64)l5 + 0x1);
        } else {
            m16 = t5;
        }
        At<u32>(G_7101882C78, 0) = (u32)m16;
    }
}
