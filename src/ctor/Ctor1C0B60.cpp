// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
extern u8 G_710182C348[] __asm__("g_710182C348");
extern u64 G_710182C368 __asm__("g_710182C368");
u64 Fn_AllocTagged(u64, u64, u64, u64, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");
u64 Fn_ReserveTaggedSharedInline(void*, u64) __asm__("_Z25ReserveTaggedSharedInlineP12PolicyVectorI10TSharedPtrIvE18TaggedInlinePolicyEm");

struct Obj1C0B60 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

void Fn_71001C0B60(Obj1C0B60* self, u8* a1) __asm__("Fn_71001C0B60");

// 0x71001C0B60
void Fn_71001C0B60(Obj1C0B60* self, u8* a1) {
    alignas(16) u8 frame[0x40];
    u32 v0 = self->mUnk00;
    u32 v1 = self->mUnk04;
    u64 t0 = (u64)(s32)v1;
    u64 t1 = (u64)(s32)v0;
    u64 t2 = (u64)(t1 + 0x1ull);
    u32 m34;
    u64 m33;
    if (t2 > t0) {
        u32 t3 = (u32)((u32)t0 << 1);
        u32 t4 = (u32)((t3 > 0x1u) ? t3 : 0x0u + 1);
        u64 t5 = (u64)(s32)t4;
        u64 l0 = t5;
        for (;;) {
            u64 t6 = (u64)(l0 << 1);
            if (l0 < t2) {
                l0 = t6;
                continue;
            } else {
                break;
            }
        }
        u64 t7 = (u64)(l0 << 4);
        u32 m7;
        u64 m8;
        u64 m5;
        if (t7 == 0) {
            m7 = v0;
            m8 = t1;
            m5 = t7;
        } else {
            u64 r0 = Fn_AllocTagged(t7, 0x2, 0x1, 0x8, G_71013B3A56, G_710139F555);
            u32 v2 = self->mUnk00;
            u64 t8 = (u64)(s32)v2;
            m7 = v2;
            m8 = t8;
            m5 = r0;
        }
        u64 v3 = self->mUnk08;
        u64 m25;
        u64 m24;
        if (m7 != 0) {
            u64 t9 = (u64)(v3 + (m8 << 4));
            u64 v4 = (u64)Got_7101822E08;
            u64 l1 = v3;
            u64 l2 = m5;
            for (;;) {
                u64 v5 = At<u64>((void*)l1, 0x0);
                At<u64>((void*)l2, 0x0) = v5;
                u64 v6 = At<u64>((void*)l1, 0x8);
                At<u64>((void*)l2, 0x8) = v6;
                At<u64>((void*)l1, 0x0) = 0x0;
                At<u64>((void*)l1, 0x8) = v4;
                for (;;) {
                    u32 t10 = __atomic_load_n((u32*)((u8*)v4 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t11 = (u32)(t10 + 0x1u);
                    u32 t12 = t10;
                    u32 t13 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v4 + 0x8), &t12, t11, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t13 != 0) {
                        continue;
                    } else {
                        break;
                    }
                }
                if ((u64)(u64)((u8*)l1 + 0x10) != t9) {
                    u64 nl1 = (u64)(u64)(u8*)l1 + 0x10;
                    u64 nl2 = (u64)(u64)(u8*)l2 + 0x10;
                    l1 = nl1;
                    l2 = nl2;
                    continue;
                } else {
                    break;
                }
            }
            u64 v7 = self->mUnk08;
            u64 v8 = (u64)(s32)self->mUnk00;
            u64 m22;
            u64 m21;
            if ((u32)v8 == 0) {
                m22 = v7;
                m21 = m5;
            } else {
                u64 t14 = (u64)(v7 + (v8 << 4));
                u64 m18;
                u64 l3 = m5;
                u64 l4 = v7;
                u64 l5 = t14;
                for (;;) {
                    u64 v9 = At<u64>((void*)l4, 0x8);
                    u32 m13;
                    for (;;) {
                        u32 t15 = __atomic_load_n((u32*)((u8*)v9 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t16 = (u32)(t15 - 0x1u);
                        u32 t17 = t15;
                        u32 t18 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v9 + 0x8), &t17, t16, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t18 != 0) {
                            continue;
                        } else {
                            m13 = t16;
                            break;
                        }
                    }
                    u64 m16;
                    u64 m17;
                    u64 m15;
                    if ((s32)m13 <= (s32)0x0u) {
                        At<u64>(frame, 0x8) = l5;
                        u64 v10 = At<u64>((void*)l4, 0x8);
                        u64 v11 = At<u64>((void*)v10, 0x0);
                        At<u64>(frame, 0x28) = l3;
                        At<u64>(frame, 0x0) = l4;
                        u64 v12 = At<u64>((void*)v11, 0x8);
                        ((void (*)(u64, u64))v12)(v10, l4);
                        u64 v13 = At<u64>(frame, 0x0);
                        u64 v14 = At<u64>(frame, 0x8);
                        u64 v15 = At<u64>(frame, 0x28);
                        m16 = v13;
                        m17 = v14;
                        m15 = v15;
                    } else {
                        m16 = l4;
                        m17 = l5;
                        m15 = l3;
                    }
                    if ((u64)(u64)((u8*)m16 + 0x10) != m17) {
                        u64 nl3 = m15;
                        u64 nl4 = (u64)(u64)(u8*)m16 + 0x10;
                        u64 nl5 = m17;
                        l3 = nl3;
                        l4 = nl4;
                        l5 = nl5;
                        continue;
                    } else {
                        m18 = m15;
                        break;
                    }
                }
                u64 v16 = self->mUnk08;
                m22 = v16;
                m21 = m18;
            }
            m25 = m22;
            m24 = m21;
        } else {
            m25 = v3;
            m24 = m5;
        }
        u64 m29;
        if (m25 != 0) {
            u64 v17 = At<u64>(G_710182C348, 0x10);
            u64 v18 = At<u64>(G_710182C348, 0);
            u64 t19 = (u64)(m25 - v18);
            u64 t20 = (u64)(t19 >> 17);
            u64 t21 = (u64)(t20 & 0x7FFFFFFFFFF8ull);
            u64 t22 = (u64)((u8*)v17) + t21;
            u64 v19 = At<u64>((void*)t22, 0x0);
            u64 v20 = G_710182C368;
            u64 t23 = (u64)((v19 == 0x0ull) ? v20 : v19);
            u64 m27;
            if (t23 == 0) {
                m27 = m24;
            } else {
                u64 v21 = At<u64>((void*)t23, 0x0);
                At<u64>(frame, 0x28) = m24;
                u64 v22 = At<u64>((void*)v21, 0x30);
                ((void (*)(u64, u64))v22)(t23, m25);
                u64 v23 = At<u64>(frame, 0x28);
                m27 = v23;
            }
            m29 = m27;
        } else {
            m29 = m24;
        }
        u32 v24 = self->mUnk00;
        self->mUnk08 = m29;
        self->mUnk04 = (u32)l0;
        m34 = v24;
        m33 = l0;
    } else {
        m34 = v0;
        m33 = t0;
    }
    u32 m37;
    if ((s32)m34 >= (s32)(u32)m33) {
        u32 t24 = (u32)((u32)m33 << 1);
        u32 t25 = (u32)(((u32)m33 == 0x0u) ? 0x4u : t24);
        u64 t26 = (u64)(s32)t25;
        Fn_ReserveTaggedSharedInline(self, t26);
        u32 v25 = self->mUnk00;
        m37 = v25;
    } else {
        m37 = m34;
    }
    u64 v26 = self->mUnk08;
    u32 t27 = (u32)(m37 + 0x1u);
    self->mUnk00 = t27;
    u64 t28 = (u64)(v26 + ((u64)(s32)m37 << 4));
    u64 v27 = At<u64>(a1, 0x0);
    At<u64>((void*)t28, 0x0) = v27;
    u64 v28 = At<u64>(a1, 0x8);
    At<u64>((void*)t28, 0x8) = v28;
    for (;;) {
        u32 t29 = __atomic_load_n((u32*)((u8*)v28 + 0x8), __ATOMIC_ACQUIRE);
        u32 t30 = (u32)(t29 + 0x1u);
        u32 t31 = t29;
        u32 t32 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v28 + 0x8), &t31, t30, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t32 != 0) {
            continue;
        } else {
            break;
        }
    }
}
