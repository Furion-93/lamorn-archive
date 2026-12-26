// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kBaseVtable[] __asm__("g_71017B28A8");
extern u8 G_71017B4D18[] __asm__("g_71017B4D18");
extern u8 G_71017B4DE0[] __asm__("g_71017B4DE0");
extern u8 gNextId[] __asm__("g_7101826E48") __attribute__((aligned(8)));
u64 AllocGameBlock(u32, u64) __asm__("_Z14AllocGameBlockii");
u64 AllocGameMemory(u64, u64, u64, u64) __asm__("_Z15AllocGameMemoryijiPi");

struct Obj4C455C {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u16 mUnk1C;  // 0x1C
    u16 mUnk1E;  // 0x1E
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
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
    self->mUnk00 = 0;
    self->mUnk08 = 0;
    self->mUnk10 = 0;
    self->mUnk18 = FloatBits(1.0f);
    self->mUnk1C = 0;
    self->mUnk1E = (u16)(u32)a2;
    self->mUnk30 = 0;
    self->mUnk20 = 0;
    self->mUnk28 = 0;
    u64 r0 = AllocGameBlock(0, 0x100);
    self->mUnk30 = r0;
    u64 r1 = AllocGameBlock(0, 0x100);
    self->mUnk38 = r1;
    self->mUnk48 = 0;
    u64 r2 = AllocGameBlock(0, 0x100);
    self->mUnk48 = r2;
    u64 r3 = AllocGameBlock(0, 0x100);
    self->mUnk50 = r3;
    self->mUnk70 = 0;
    self->mUnk60 = 0;
    self->mUnk68 = 0;
    u8* v1 = At<u8*>(At<u8*>(a1, 0), 0x10);
    At<u8>(self, 0x1C) = (u8)At<u8>(At<u8*>(v1, 0x10), 0);
    At<void*>(self, 0x28) = (u8*)self + 0x78;
    At<void*>(self, 0x20) = At<u8*>(v1, 0x10) + 0x18;
    u32 v5 = At<u8>(v1, 0x3A);
    u64 m26;
    if ((u64)v5 == 0) {
        m26 = r3;
    } else {
        u64 v6 = At<u64>(v1, 0x30);
        u64 m16;
        u64 l0 = 0;
        for (;;) {
            u8* t0 = (u8*)((u64)(v6 + (l0 << 5)));
            u32 v7 = At<u8>(t0, 0x3);
            u32 v8 = At<u8>(t0, 0x2);
            u64 r4 = AllocGameMemory(0x30, 1, 0xA, 0);
            At<u32>(r4, 0x8) = 0;
            At<void*>(r4, 0) = kBaseVtable;
            u32 m0;
            for (;;) {
                u32 t1 = __atomic_load_n((u32*)(gNextId), __ATOMIC_ACQUIRE);
                u32 t2 = t1 + 1;
                u32 t3 = t1;
                u32 t4 = (u32)!__atomic_compare_exchange_n((u32*)(gNextId), &t3, t2, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t4 == 0) {
                    m0 = t2;
                    break;
                }
            }
            u32 t5 = m0 & 0xFFFFFFFu;
            void* m10;
            if (v8 != 0) {
                u32 m4;
                if (t5 == 0xFFFFFFFu) {
                    u32 m2;
                    for (;;) {
                        u32 t6 = __atomic_load_n((u32*)(gNextId), __ATOMIC_ACQUIRE);
                        u32 t7 = t6 + 1;
                        u32 t8 = t6;
                        u32 t9 = (u32)!__atomic_compare_exchange_n((u32*)(gNextId), &t8, t7, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t9 == 0) {
                            m2 = t7;
                            break;
                        }
                    }
                    m4 = m2 & 0xFFFFFFFu;
                } else {
                    m4 = t5;
                }
                At<u32>(r4, 0xC) = m4 | 0x70000000u;
                m10 = G_71017B4DE0;
            } else {
                u32 m8;
                if (t5 == 0xFFFFFFFu) {
                    u32 m6;
                    for (;;) {
                        u32 t12 = __atomic_load_n((u32*)(gNextId), __ATOMIC_ACQUIRE);
                        u32 t13 = t12 + 1;
                        u32 t14 = t12;
                        u32 t15 = (u32)!__atomic_compare_exchange_n((u32*)(gNextId), &t14, t13, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t15 == 0) {
                            m6 = t13;
                            break;
                        }
                    }
                    m8 = m6 & 0xFFFFFFFu;
                } else {
                    m8 = t5;
                }
                At<u32>(r4, 0xC) = m8 | 0x60000000u;
                m10 = G_71017B4D18;
            }
            At<u64>(r4, 0x10) = 0;
            At<u32>(r4, 0x18) = 0x3F1;
            At<u64>(r4, 0x20) = 0;
            At<u8>(r4, 0x28) = (u8)(u32)l0;
            At<u8>(r4, 0x29) = 0;
            At<u8>(r4, 0x2A) = (u8)v7;
            At<u32>(r4, 0x2C) = FloatBits(1.0f);
            At<void*>(r4, 0) = m10;
            u8* t18 = (u8*)((u64)((u8*)self->mUnk28) + (l0 << 3));
            At<u64>(t18, 0) = r4;
            u8* t19 = (u8*)((u64)((u8*)self->mUnk28) + (l0 << 3));
            u8* v11 = At<u8*>(t19, 0);
            At<u32>(v11, 0x8) = At<u32>(v11, 0x8) + 1;
            if ((u64)((u8*)l0 + 0x1) != (u64)v5) {
                l0 = (u64)l0 + 0x1;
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
