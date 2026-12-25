// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017B28A8[] __asm__("g_71017B28A8");
extern u8 G_71017B4D18[] __asm__("g_71017B4D18");
extern u8 G_71017B4DE0[] __asm__("g_71017B4DE0");
extern u8 G_7101826E48[] __asm__("g_7101826E48") __attribute__((aligned(8)));
u64 Fn_AllocGameBlock(u32, u64) __asm__("_Z14AllocGameBlockii");
u64 Fn_AllocGameMemory(u64, u64, u64, u64) __asm__("_Z15AllocGameMemoryijiPi");

struct Obj4C455C {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x2];
    u16 mUnk1E;  // 0x1E
    u8 mPad20[0x10];
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u8 mPad40[0x8];
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u8 mPad58[0x8];
    u64 mUnk60;  // 0x60
    u64 mUnk68;  // 0x68
    u64 mUnk70;  // 0x70
};

u64 Init4C455C(Obj4C455C* self, u8* a1, u64 a2);

// 0x71004C455C
u64 Init4C455C(Obj4C455C* self, u8* a1, u64 a2) {
    self->mUnk00 = 0x0;
    self->mUnk08 = 0x0;
    self->mUnk10 = 0x0;
    self->mUnk18 = 0x3F800000;
    At<u16>(self, 0x1C) = 0x0;
    self->mUnk1E = (u16)(u32)a2;
    self->mUnk30 = 0x0;
    At<u64>(self, 0x20) = 0x0;
    At<u64>(self, 0x28) = 0x0;
    u64 r0 = Fn_AllocGameBlock(0x0, 0x100);
    self->mUnk30 = r0;
    u64 r1 = Fn_AllocGameBlock(0x0, 0x100);
    self->mUnk38 = r1;
    self->mUnk48 = 0x0;
    u64 r2 = Fn_AllocGameBlock(0x0, 0x100);
    self->mUnk48 = r2;
    u64 r3 = Fn_AllocGameBlock(0x0, 0x100);
    self->mUnk50 = r3;
    self->mUnk70 = 0x0;
    self->mUnk60 = 0x0;
    self->mUnk68 = 0x0;
    u64 v0 = At<u64>(a1, 0x0);
    u64 v1 = At<u64>((void*)v0, 0x10);
    u64 v2 = At<u64>((void*)v1, 0x10);
    u32 v3 = (u32)At<u8>((void*)v2, 0x0);
    At<u8>(self, 0x1C) = (u8)v3;
    At<void*>(self, 0x28) = (u8*)self + 0x78;
    u64 v4 = At<u64>((void*)v1, 0x10);
    At<void*>(self, 0x20) = (u8*)v4 + 0x18;
    u32 v5 = (u32)At<u8>((void*)v1, 0x3A);
    u64 m26;
    if ((u64)v5 == 0) {
        m26 = r3;
    } else {
        u64 v6 = At<u64>((void*)v1, 0x30);
        u64 m16;
        u64 l0 = 0x0;
        for (;;) {
            u64 t0 = (u64)(v6 + (l0 << 5));
            u32 v7 = (u32)At<u8>((void*)t0, 0x3);
            u32 v8 = (u32)At<u8>((void*)t0, 0x2);
            u64 r4 = Fn_AllocGameMemory(0x30, 0x1, 0xA, 0x0);
            At<u32>((void*)r4, 0x8) = 0x0;
            At<void*>((void*)r4, 0x0) = G_71017B28A8;
            u32 m0;
            for (;;) {
                u32 t1 = __atomic_load_n((u32*)(G_7101826E48), __ATOMIC_ACQUIRE);
                u32 t2 = (u32)(t1 + 0x1u);
                u32 t3 = t1;
                u32 t4 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101826E48), &t3, t2, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t4 != 0) {
                    continue;
                } else {
                    m0 = t2;
                    break;
                }
            }
            u32 t5 = (u32)(m0 & 0xFFFFFFFu);
            void* m10;
            if (v8 != 0) {
                u32 m4;
                if (t5 == 0xFFFFFFFu) {
                    u32 m2;
                    for (;;) {
                        u32 t6 = __atomic_load_n((u32*)(G_7101826E48), __ATOMIC_ACQUIRE);
                        u32 t7 = (u32)(t6 + 0x1u);
                        u32 t8 = t6;
                        u32 t9 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101826E48), &t8, t7, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t9 != 0) {
                            continue;
                        } else {
                            m2 = t7;
                            break;
                        }
                    }
                    u32 t10 = (u32)(m2 & 0xFFFFFFFu);
                    m4 = t10;
                } else {
                    m4 = t5;
                }
                u32 t11 = (u32)(m4 | 0x70000000u);
                At<u32>((void*)r4, 0xC) = t11;
                m10 = G_71017B4DE0;
            } else {
                u32 m8;
                if (t5 == 0xFFFFFFFu) {
                    u32 m6;
                    for (;;) {
                        u32 t12 = __atomic_load_n((u32*)(G_7101826E48), __ATOMIC_ACQUIRE);
                        u32 t13 = (u32)(t12 + 0x1u);
                        u32 t14 = t12;
                        u32 t15 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101826E48), &t14, t13, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t15 != 0) {
                            continue;
                        } else {
                            m6 = t13;
                            break;
                        }
                    }
                    u32 t16 = (u32)(m6 & 0xFFFFFFFu);
                    m8 = t16;
                } else {
                    m8 = t5;
                }
                u32 t17 = (u32)(m8 | 0x60000000u);
                At<u32>((void*)r4, 0xC) = t17;
                m10 = G_71017B4D18;
            }
            At<u64>((void*)r4, 0x10) = 0x0;
            At<u32>((void*)r4, 0x18) = 0x3F1;
            At<u64>((void*)r4, 0x20) = 0x0;
            At<u8>((void*)r4, 0x28) = (u8)(u32)l0;
            At<u8>((void*)r4, 0x29) = 0x0;
            At<u8>((void*)r4, 0x2A) = (u8)v7;
            At<u32>((void*)r4, 0x2C) = 0x3F800000;
            At<void*>((void*)r4, 0x0) = m10;
            u64 v9 = At<u64>(self, 0x28);
            u64 t18 = (u64)((u8*)v9) + (l0 << 3);
            At<u64>((void*)t18, 0x0) = r4;
            u64 v10 = At<u64>(self, 0x28);
            u64 t19 = (u64)((u8*)v10) + (l0 << 3);
            u64 v11 = At<u64>((void*)t19, 0x0);
            u32 v12 = At<u32>((void*)v11, 0x8);
            u32 t20 = (u32)(v12 + 0x1u);
            At<u32>((void*)v11, 0x8) = t20;
            if ((u64)(u64)((u8*)l0 + 0x1) != (u64)v5) {
                l0 = (u64)(u64)(u8*)l0 + 0x1;
                continue;
            } else {
                m16 = r4;
                break;
            }
        }
        m26 = m16;
    }
    return m26;
}
