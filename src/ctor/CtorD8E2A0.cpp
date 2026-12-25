// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017811A8[] __asm__("g_71017811A8");
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_710182C368[] __asm__("g_710182C368") __attribute__((aligned(8)));

struct ObjD8E2A0 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x18];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x18];
    u64 mUnk40;  // 0x40
    u8 mPad48[0x8];
    u64 mUnk50;  // 0x50
};

u64 InitD8E2A0(ObjD8E2A0* self);

// 0x7100D8E2A0
u64 InitD8E2A0(ObjD8E2A0* self) {
    self->mUnk00 = G_71017811A8;
    u64 v0 = self->mUnk50;
    u32 m1;
    u32 t1 = __atomic_sub_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m1 = t1;
    if ((s32)m1 <= (s32)0x0u) {
        u64 v1 = self->mUnk50;  // cold
        u64 v2 = At<u64>((void*)v1, 0x0);  // cold
        u64 v3 = At<u64>((void*)v2, 0x8);  // cold
        ((void (*)(u64))v3)(v1);  // cold
    }
    u64 v4 = self->mUnk40;
    u32 m9;
    u32 t5 = __atomic_sub_fetch((u32*)((u8*)v4 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m9 = t5;
    if ((s32)m9 <= (s32)0x0u) {
        u64 v5 = self->mUnk40;  // warm 1
        u64 v6 = At<u64>((void*)v5, 0x0);  // warm 1
        u64 v7 = At<u64>((void*)v6, 0x8);  // warm 1
        ((void (*)(u64))v7)(v5);  // warm 1
    }
    u64 v8 = self->mUnk20;
    u64 v9 = At<u64>(G_710182C348, 0x10);
    u64 v10 = At<u64>(G_710182C348, 0);
    u64 v11 = At<u64>(G_710182C368, 0);
    u64 m31;
    u64 m32;
    u64 m33;
    if (v8 != 0) {
        u64 t8 = (u64)(v8 - v10);  // warm 2
        u64 t9 = (u64)(t8 >> 17);  // warm 2
        u64 t10 = (u64)(t9 & 0x7FFFFFFFFFF8ull);  // warm 2
        u64 v12 = At<u64>((u8*)v9 + (u64)t10, 0x0);  // warm 2
        u64 t12 = (u64)((v12 == 0x0ull) ? v11 : v12);  // warm 2
        u64 m22;  // warm 2
        u64 m23;  // warm 2
        u64 m24;  // warm 2
        if (t12 == 0) {  // warm 2
            m22 = v10;  // warm 2
            m23 = v9;  // warm 2
            m24 = v11;  // warm 2
        } else {
            u64 v13 = At<u64>((void*)t12, 0x0);  // warm 3
            u64 v14 = At<u64>((void*)v13, 0x30);  // warm 3
            ((void (*)(u64, u64))v14)(t12, v8);  // warm 3
            u64 v15 = At<u64>(G_710182C348, 0x10);  // warm 3
            u64 v16 = At<u64>(G_710182C348, 0);  // warm 3
            u64 v17 = At<u64>(G_710182C368, 0);  // warm 3
            m22 = v16;  // warm 3
            m23 = v15;  // warm 3
            m24 = v17;  // warm 3
        }
        m31 = m22;  // warm 4
        m32 = m23;  // warm 4
        m33 = m24;  // warm 4
    } else {
        m31 = v10;
        m32 = v9;
        m33 = v11;
    }
    u64 t13 = (u64)((u64)(u64)self - m31);
    u64 t14 = (u64)(t13 >> 17);
    u64 t15 = (u64)(t14 & 0x7FFFFFFFFFF8ull);
    u64 v18 = At<u64>((u8*)m32 + (u64)t15, 0x0);
    u64 t17 = (u64)((v18 == 0x0ull) ? m33 : v18);
    if (t17 == 0) {
        return t17;  // warm 5
    } else {
        u64 v19 = At<u64>((void*)t17, 0x0);
        u64 v20 = At<u64>((void*)v19, 0x30);
        return ((u64 (*)(u64, void*, u64))v20)(t17, self, v20);
    }
}
