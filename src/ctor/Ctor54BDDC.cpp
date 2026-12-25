// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710008758C[] __asm__("g_710008758C");
extern u8 G_7100630300[] __asm__("g_7100630300");
extern u8 G_71017BDA60[] __asm__("g_71017BDA60");
extern ENGINE_API u8 G_71017C7570[] __asm__("g_71017C7570");
extern u8 G_71017C77B0[] __asm__("g_71017C77B0");
extern ENGINE_API u8 G_710182C840[] __asm__("g_710182C840");
u64 Fn_WaitForLock(void*) __asm__("_Z11WaitForLockP11FrameTiming");
u64 Fn_nn_os() __asm__("_ZN2nn2os11YieldThreadEv");

struct Obj54BDDC {
    void* mUnk00;  // 0x00
    u8 mUnk08;  // 0x08
    u8 mPad9[0x7];
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mUnk28;  // 0x28
    u8 mPad29[0x7];
    u64 mUnk30;  // 0x30
    void* mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
    void* mUnk68;  // 0x68
    void* mUnk70;  // 0x70
    u64 mUnk78;  // 0x78
    u64 mUnk80;  // 0x80
    u64 mUnk88;  // 0x88
    u64 mUnk90;  // 0x90
    u64 mUnk98;  // 0x98
    u64 mUnkA0;  // 0xA0
    void* mUnkA8;  // 0xA8
    void* mUnkB0;  // 0xB0
    u64 mUnkB8;  // 0xB8
    u64 mUnkC0;  // 0xC0
    u64 mUnkC8;  // 0xC8
    u64 mUnkD0;  // 0xD0
    u64 mUnkD8;  // 0xD8
    void* mUnkE0;  // 0xE0
    void* mUnkE8;  // 0xE8
    void* mUnkF0;  // 0xF0
    u64 mUnkF8;  // 0xF8
    u64 mUnk100;  // 0x100
    u64 mUnk108;  // 0x108
    u64 mUnk110;  // 0x110
    u64 mUnk118;  // 0x118
    u64 mUnk120;  // 0x120
    u64 mUnk128;  // 0x128
    u8 mPad130[0x30];
    u64 mUnk160;  // 0x160
    u8 mPad168[0x10];
    u32 mUnk178;  // 0x178
    u8 mPad17C[0x2D4];
    u64 mUnk450;  // 0x450
    u64 mUnk458;  // 0x458
    void* mUnk460;  // 0x460
    u8 mUnk468;  // 0x468
    u8 mPad469[0x7];
    u64 mUnk470;  // 0x470
    u64 mUnk478;  // 0x478
    u8 mUnk480;  // 0x480
};

u64 Fn_710054BDDC(Obj54BDDC* self, u8* a1, f32 f0) __asm__("Fn_710054BDDC");

// 0x710054BDDC
u64 Fn_710054BDDC(Obj54BDDC* self, u8* a1, f32 f0) {
    self->mUnk00 = G_71017BDA60;
    u32 v0 = (u32)At<u8>(a1, 0x40);
    self->mUnk08 = (u8)v0;
    u64 v1 = At<u64>(a1, 0x48);
    self->mUnk10 = v1;
    At<u8>(a1, 0x40) = 0x0;
    u32 v2 = (u32)self->mUnk1C;
    u32 v3 = At<u32>(a1, 0x18);
    u32 t0 = (u32)(v2 & 0xF8u);
    self->mUnk18 = v3;
    self->mUnk1C = (u8)t0;
    u32 v4 = (u32)At<u8>(a1, 0x3C);
    self->mUnk20 = 0x0;
    u32 t1 = (u32)(0xD0u | (v4 << 3));
    self->mUnk1C = (u8)t1;
    u32 v5 = (u32)At<u8>(a1, 0x50);
    self->mUnk28 = (u8)v5;
    u64 v6 = At<u64>(a1, 0x58);
    self->mUnk30 = v6;
    At<u8>(a1, 0x50) = 0x0;
    self->mUnk00 = G_71017C7570;
    self->mUnk40 = 0x0;
    self->mUnk48 = 0x0;
    self->mUnk50 = 0x0;
    self->mUnk58 = 0x0;
    self->mUnk60 = 0x0;
    self->mUnk68 = self;
    self->mUnk80 = 0x0;
    self->mUnk88 = 0x0;
    self->mUnk90 = 0x0;
    self->mUnk98 = 0x0;
    self->mUnkA0 = 0x0;
    self->mUnkA8 = self;
    self->mUnkC0 = 0x0;
    self->mUnkC8 = 0x0;
    self->mUnkD0 = 0x0;
    self->mUnkD8 = 0x0;
    self->mUnk38 = (G_71017C7570 + 0x90);
    self->mUnkB0 = G_7100630300;
    self->mUnkB8 = 0x0;
    self->mUnk70 = G_710008758C;
    self->mUnk78 = 0x0;
    self->mUnkE0 = G_71017C77B0;
    self->mUnkE8 = (u8*)self + 0x38;
    u32 t2 = __atomic_load_n((u32*)((G_710182C840 + 0xC)), __ATOMIC_ACQUIRE);
    f32 m0;
    u64 m8;
    u64 m12;
    if (t2 != 0) {
        f32 l0 = f0;
        u64 l1 = (u64)(u64)self;
        u64 l2 = 0x0;
        for (;;) {
            m0 = l0;
            m8 = l1;
            m12 = l2;
            goto tail0;
        }
    }
    {
        u32 t3 = t2;
        u32 t4 = (u32)!__atomic_compare_exchange_n((u32*)((G_710182C840 + 0xC)), &t3, 0x1, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (!(t4 == 0)) {
            m0 = f0;
            m8 = (u64)(u64)self;
            m12 = 0x0;
            goto tail0;
        }
        goto tail1;
    }
    tail0:;
    {
        f32 l3 = m0;
        u64 l4 = m8;
        u64 l5 = m12;
        for (;;) {
        cont1:;
            u32 v7 = At<u32>(G_710182C840, 0x8);
            u64 m46;
            u64 m38;
            if (v7 == 0) {
                u32 t5 = (u32)((u32)l5 >> 4);  // cold
                if (!(t5 < 0x271u)) {  // cold
                    goto tail2;  // cold
                }
                m38 = l4;  // cold
            } else {
                u64 m31;
                if ((s32)(u32)l5 >= (s32)(u32)((s32)v7 >> 2)) {
                    u64 m24;
                    if ((s32)(u32)l5 >= (s32)(u32)((s32)v7 >> 1)) {
                        if (!((s32)v7 <= (s32)(u32)l5)) {
                            goto tail2;
                        }
                        u64 r0 = Fn_WaitForLock(G_710182C840 + 0x8);
                        m24 = r0;
                    } else {
                        m24 = l4;
                    }
                    m31 = m24;
                } else {
                    m31 = l4;
                }
                m38 = m31;
            }
            m46 = m38;
            goto tail3;
            tail2:;
            {
                u64 r1 = Fn_nn_os();
                m46 = r1;
            }
            tail3:;
            u32 t6 = __atomic_load_n((u32*)((G_710182C840 + 0xC)), __ATOMIC_ACQUIRE);
            if (t6 != 0) {
                u32 t7 = (u32)((u32)l5 + 0x1u);
                u64 l6 = m46;
                u64 l7 = (u64)t7;
                for (;;) {
                    u64 nl4 = l6;
                    u64 nl5 = l7;
                    l4 = nl4;
                    l5 = nl5;
                    goto cont1;
                }
            } else {
                u32 t8 = t6;
                u32 t9 = (u32)!__atomic_compare_exchange_n((u32*)((G_710182C840 + 0xC)), &t8, 0x1, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                u32 t10 = (u32)((u32)l5 + 0x1u);
                if (t9 != 0) {
                    u64 nl4 = m46;
                    u64 nl5 = (u64)t10;
                    l4 = nl4;
                    l5 = nl5;
                    continue;
                } else {
                    u32 v8 = At<u32>(G_710182C840, 0x10);
                    u32 t11 = (u32)(v8 + 0x1u);
                    At<u32>(G_710182C840, 0x10) = t11;
                    u32 t12 = (__atomic_store_n((u32*)((G_710182C840 + 0xC)), 0x0, __ATOMIC_RELEASE), 0u);
                    self->mUnkF0 = G_710182C840;
                    self->mUnkF8 = 0x0;
                    self->mUnk100 = 0x0;
                    self->mUnk108 = 0x0;
                    self->mUnk110 = 0x0;
                    self->mUnk118 = 0x0;
                    self->mUnk460 = (u8*)self + 0x180;
                    self->mUnk120 = 0x0;
                    self->mUnk128 = 0x0;
                    self->mUnk178 = 0x0;
                    self->mUnk450 = 0x0;
                    self->mUnk458 = 0x0;
                    self->mUnk468 = 0x0;
                    self->mUnk470 = 0x0;
                    self->mUnk480 = 0x0;
                    self->mUnk478 = 0xFFFFFFFF3F800000;
                    self->mUnk160 = 0x0;
                    At<u64>(self, 0x168) = 0x0;
                    At<u64>(self, 0x16D) = 0x0;
                    return m46;
                }
            }
        }
    }
    tail1:;
    u32 v9 = At<u32>(G_710182C840, 0x10);
    u32 t13 = (u32)(v9 + 0x1u);
    At<u32>(G_710182C840, 0x10) = t13;
    u32 t14 = (__atomic_store_n((u32*)((G_710182C840 + 0xC)), 0x0, __ATOMIC_RELEASE), 0u);
    self->mUnkF0 = G_710182C840;
    self->mUnkF8 = 0x0;
    self->mUnk100 = 0x0;
    self->mUnk108 = 0x0;
    self->mUnk110 = 0x0;
    self->mUnk118 = 0x0;
    self->mUnk460 = (u8*)self + 0x180;
    self->mUnk120 = 0x0;
    self->mUnk128 = 0x0;
    self->mUnk178 = 0x0;
    self->mUnk450 = 0x0;
    self->mUnk458 = 0x0;
    self->mUnk468 = 0x0;
    self->mUnk470 = 0x0;
    self->mUnk480 = 0x0;
    self->mUnk478 = 0xFFFFFFFF3F800000;
    self->mUnk160 = 0x0;
    At<u64>(self, 0x168) = 0x0;
    At<u64>(self, 0x16D) = 0x0;
    return (u64)(u64)self;
}
