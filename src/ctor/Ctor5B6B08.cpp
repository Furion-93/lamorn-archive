// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj5B6B08 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    u32 mUnk14;  // 0x14
    u64 mUnk18;  // 0x18
};

u64 Fn_71005B6B08(Obj5B6B08* self, u8* a1) __asm__("Fn_71005B6B08");

// 0x71005B6B08
u64 Fn_71005B6B08(Obj5B6B08* self, u8* a1) {
    u64 v0 = At<u64>(a1, 0x0);
    self->mUnk00 = v0;
    self->mUnk08 = 0x0;
    u64 v1 = At<u64>(a1, 0x8);
    u64 t0 = (u64)((v1 != 0x0ull) ? (u64)(u64)self : 0x0ull);
    self->mUnk08 = t0;
    u32 v2 = At<u32>(a1, 0x10);
    self->mUnk10 = v2;
    u64 v3 = (u64)(s32)At<u32>(a1, 0x14);
    self->mUnk18 = 0x0;
    self->mUnk14 = (u32)v3;
    u32 v4 = At<u32>(a1, 0x10);
    u32 v5 = At<u32>(a1, 0x14);
    u32 t1 = (u32)(v4 | v5);
    u64 m18;
    if (t1 != 0) {
        u64 t2 = (u64)(v3 << 4);
        u64 m8;
        u64 m6;
        if ((v1 != 0) || (v0 == 0)) {
            u64 m0;
            if ((u32)v3 == 0) {
                m0 = 0x0;
            } else {
                u64 r0 = Fn__ZnamPKcPv(t2, G_71013B3A56, 0x0);
                m0 = r0;
            }
            self->mUnk18 = m0;
            m8 = m0;
        } else {
            u64 v6 = At<u64>((void*)v0, 0x10);
            u64 v7 = At<u64>((void*)v0, 0x18);
            u64 t3 = (u64)(v6 - v7);
            u64 m4;
            if (t3 < t2) {
                u64 r2 = Fn__ZnamPKcPv(t2, G_71013B3A56, 0x0);
                self->mUnk18 = r2;
                m4 = r2;
            } else {
                u64 v8 = At<u64>((void*)v0, 0x8);
                u64 t4 = (u64)(v8 + v7);
                u64 t5 = (u64)(t4 + 0x7ull);
                u64 t6 = (u64)(t5 & 0xFFFFFFFFFFFFFFF8ull);
                self->mUnk18 = t6;
                u64 v9 = At<u64>((void*)v0, 0x18);
                u64 t7 = (u64)(v9 - t4);
                u64 t8 = (u64)(t7 + t2);
                u64 t9 = (u64)(t8 + t6);
                At<u64>((void*)v0, 0x18) = t9;
                u64 v10 = self->mUnk18;
                self->mUnk08 = v10;
                m4 = v10;
            }
            m6 = m4;
            m8 = m6;
        }
        u64 v11 = (u64)(s32)self->mUnk10;
        u64 m16;
        if ((u32)v11 == 0) {
            m16 = m8;
        } else {
            u64 v12 = At<u64>(a1, 0x18);
            u64 l0 = m8;
            u64 l1 = v11;
            u64 l2 = v12;
            for (;;) {
                u64 t14 = (u64)(l1 - 0x1ull);
                u64 nl0 = (u64)(u64)(u8*)l0 + 0x10;
                u64 nl2 = (u64)(u64)(u8*)l2 + 0x10;
                u64 v13 = At<u64>((void*)l2, 0x0);
                At<u64>((void*)l0, 0x0) = v13;
                u64 v14 = At<u64>((void*)l2, 0x8);
                At<u64>((void*)l0, 0x8) = v14;
                for (;;) {
                    u32 t10 = __atomic_load_n((u32*)((u8*)v14 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t11 = (u32)(t10 + 0x1u);
                    u32 t12 = t10;
                    u32 t13 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v14 + 0x8), &t12, t11, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t13 != 0) {
                        continue;
                    } else {
                        break;
                    }
                }
                if (l1 != 0x1ull) {
                    u64 nl1 = t14;
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    continue;
                } else {
                    break;
                }
            }
            m16 = (u64)(u64)(u8*)l0 + 0x10;
        }
        m18 = m16;
    } else {
        m18 = (u64)(u64)self;
    }
    return m18;
}
