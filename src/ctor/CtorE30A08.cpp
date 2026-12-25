// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017B0BD8[] __asm__("g_71017B0BD8");
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_710182C368[] __asm__("g_710182C368") __attribute__((aligned(8)));

struct ObjE30A08 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x18];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x8];
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
};

u64 InitE30A08(ObjE30A08* self);

// 0x7100E30A08
u64 InitE30A08(ObjE30A08* self) {
    u64 v0 = self->mUnk48;
    self->mUnk00 = G_71017B0BD8;
    u64 m11;
    if (v0 != 0) {
        self->mUnk48 = 0x0;  // cold
        u64 v1 = At<u64>(G_710182C348, 0);  // cold
        u64 v2 = At<u64>(G_710182C348, 0x10);  // cold
        u64 t0 = (u64)(v0 - v1);  // cold
        u64 t1 = (u64)(t0 >> 17);  // cold
        u64 t2 = (u64)(t1 & 0x7FFFFFFFFFF8ull);  // cold
        u64 t3 = (u64)((u8*)v2) + t2;  // cold
        u64 v3 = At<u64>((void*)t3, 0x0);  // cold
        u64 v4 = At<u64>(G_710182C368, 0);  // cold
        u64 t4 = (u64)((v3 == 0x0ull) ? v4 : v3);  // cold
        u64 m5;  // cold
        if (t4 == 0) {  // cold
            m5 = v0;  // cold
        } else {
            u64 v5 = At<u64>((void*)t4, 0x0);  // warm 1
            u64 v6 = At<u64>((void*)v5, 0x30);  // warm 1
            Pair2 p0 = ((Pair2 (*)(u64, u64))v6)(t4, v0);  // warm 1
            u64 r0 = p0.x;  // warm 1
            u64 y0 = p0.y;  // warm 1
            m5 = y0;  // warm 1
        }
        m11 = m5;  // warm 1
    } else {
        m11 = v0;
    }
    u64 v7 = self->mUnk40;
    u32 m13;
    u32 t6 = __atomic_sub_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m13 = t6;
    u64 m19;
    if ((s32)m13 <= (s32)0x0u) {
        u64 v8 = self->mUnk40;  // warm 1
        u64 v9 = At<u64>((void*)v8, 0x0);  // warm 1
        u64 v10 = At<u64>((void*)v9, 0x8);  // warm 1
        Pair2 p1 = ((Pair2 (*)(u64, u64))v10)(v8, m11);  // warm 1
        u64 r1 = p1.x;  // warm 1
        u64 y1 = p1.y;  // warm 1
        m19 = y1;  // warm 1
    } else {
        m19 = m11;
    }
    u64 v11 = self->mUnk30;
    u32 m21;
    u32 t10 = __atomic_sub_fetch((u32*)((u8*)v11 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m21 = t10;
    u64 m27;
    if ((s32)m21 <= (s32)0x0u) {
        u64 v12 = self->mUnk30;  // warm 1
        u64 v13 = At<u64>((void*)v12, 0x0);  // warm 1
        u64 v14 = At<u64>((void*)v13, 0x8);  // warm 1
        Pair2 p2 = ((Pair2 (*)(u64, u64))v14)(v12, m19);  // warm 1
        u64 r2 = p2.x;  // warm 1
        u64 y2 = p2.y;  // warm 1
        m27 = y2;  // warm 1
    } else {
        m27 = m19;
    }
    u64 v15 = self->mUnk20;
    u32 m29;
    u32 t14 = __atomic_sub_fetch((u32*)((u8*)v15 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m29 = t14;
    if (!((s32)m29 > (s32)0x0u)) {
        u64 v16 = self->mUnk20;
        u64 v17 = At<u64>((void*)v16, 0x0);
        u64 v18 = At<u64>((void*)v17, 0x8);
        ((void (*)(u64, u64))v18)(v16, m27);
    }
    u64 v19 = At<u64>(G_710182C348, 0);
    u64 t17 = (u64)((u64)(u64)self - v19);
    u64 v20 = At<u64>(G_710182C348, 0x10);
    u64 t18 = (u64)(t17 >> 17);
    u64 t19 = (u64)(t18 & 0x7FFFFFFFFFF8ull);
    u64 t20 = (u64)((u8*)v20) + t19;
    u64 v21 = At<u64>((void*)t20, 0x0);
    u64 v22 = At<u64>(G_710182C368, 0);
    u64 t21 = (u64)((v21 == 0x0ull) ? v22 : v21);
    if (t21 == 0) {
        return t21;  // warm 1
    } else {
        u64 v23 = At<u64>((void*)t21, 0x0);
        u64 v24 = At<u64>((void*)v23, 0x30);
        return ((u64 (*)(u64, void*, u64))v24)(t21, self, v24);
    }
}
