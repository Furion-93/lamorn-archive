// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017B00C0[] __asm__("g_71017B00C0");  // " \\o"
extern u8 G_71017BA640[] __asm__("g_71017BA640");
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));

struct ObjEAA9FC {
    void* mUnk00;  // 0x00
    u8 mPad8[0x8];
    void* mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
    u8 mPad28[0xE0];
    u64 mUnk108;  // 0x108
    u8 mPad110[0x10];
    u64 mUnk120;  // 0x120
};

void InitEAA9FC(ObjEAA9FC* self);

// 0x7100EAA9FC
void InitEAA9FC(ObjEAA9FC* self) {
    self->mUnk00 = G_71017BA640;
    ReleaseRefAtWarm1((u8*)self + 0x120);
    u64 v4 = self->mUnk108;
    u64 m19;
    if (v4 != 0) {
        u64 v5 = At<u64>(G_710182C348, 0x10);
        u64 v6 = At<u64>(G_710182C348, 0);
        u64 t4 = (u64)(v4 - v6);
        u64 t5 = (u64)(t4 >> 17);
        u64 t6 = (u64)(t5 & 0x7FFFFFFFFFF8ull);
        u64 t7 = (u64)((u8*)v5) + t6;
        u64 v7 = At<u64>((void*)t7, 0x0);
        u64 v8 = At<u64>(G_710182C348, 0x20);
        u64 t8 = (u64)((v7 == 0x0ull) ? v8 : v7);
        u64 m13;
        if (t8 == 0) {
            m13 = v4;
        } else {
            u64 v9 = At<u64>((void*)t8, 0x0);
            u64 v10 = At<u64>((void*)v9, 0x30);
            Pair2 p1 = ((Pair2 (*)(u64, u64))v10)(t8, v4);
            u64 y1 = p1.y;
            m13 = y1;
        }
        m19 = m13;
    } else {
        m19 = v4;
    }
    u64 v11 = self->mUnk20;
    self->mUnk10 = G_71017B00C0;
    u64 v12 = (u64)(s32)self->mUnk18;
    if ((u32)v12 != 0) {
        u64 t9 = (u64)(v11 + (v12 << 4));
        u64 l1 = m19;
        u64 l2 = v11;
        for (;;) {
            u64 v13 = At<u64>((void*)l2, 0x8);
            u32 m21;
            u32 t11 = __atomic_sub_fetch((u32*)((u8*)v13 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m21 = t11;
            u64 m23;
            if ((s32)m21 <= (s32)0x0u) {
                u64 v14 = At<u64>((void*)l2, 0x8);
                u64 v15 = At<u64>((void*)v14, 0x0);
                u64 v16 = At<u64>((void*)v15, 0x8);
                Pair2 p2 = ((Pair2 (*)(u64, u64))v16)(v14, l1);
                u64 y2 = p2.y;
                m23 = y2;
            } else {
                m23 = l1;
            }
            if ((u64)((u64)l2 + 0x10) == t9) {
                break;
            } else {
                u64 nl1 = m23;
                u64 nl2 = (u64)((u64)l2 + 0x10);
                l1 = nl1;
                l2 = nl2;
                continue;
            }
        }
        u64 v17 = self->mUnk20;
        if (v17 != 0) {
            u64 v18 = At<u64>(G_710182C348, 0x10);
            u64 v19 = At<u64>(G_710182C348, 0);
            u64 t14 = (u64)(v17 - v19);
            u64 t15 = (u64)(t14 >> 17);
            u64 t16 = (u64)(t15 & 0x7FFFFFFFFFF8ull);
            u64 t17 = (u64)((u8*)v18) + t16;
            u64 v20 = At<u64>((void*)t17, 0x0);
            u64 v21 = At<u64>(G_710182C348, 0x20);
            u64 t18 = (u64)((v20 == 0x0ull) ? v21 : v20);
            if (t18 == 0) {
                return;
            } else {
                u64 v22 = At<u64>((void*)t18, 0x0);
                u64 v23 = At<u64>((void*)v22, 0x30);
                ((u64 (*)(u64, u64, u64))v23)(t18, v17, v23);
                return;
            }
        } else {
            return;
        }
    } else {
        if (v11 == 0) {
            return;
        } else {
            u64 v24 = At<u64>(G_710182C348, 0x10);
            u64 v25 = At<u64>(G_710182C348, 0);
            u64 t19 = (u64)(v11 - v25);
            u64 t20 = (u64)(t19 >> 17);
            u64 t21 = (u64)(t20 & 0x7FFFFFFFFFF8ull);
            u64 t22 = (u64)((u8*)v24) + t21;
            u64 v26 = At<u64>((void*)t22, 0x0);
            u64 v27 = At<u64>(G_710182C348, 0x20);
            u64 t23 = (u64)((v26 == 0x0ull) ? v27 : v26);
            if (t23 == 0) {
                return;
            } else {
                u64 v28 = At<u64>((void*)t23, 0x0);
                u64 v29 = At<u64>((void*)v28, 0x30);
                ((u64 (*)(u64, u64, u64))v29)(t23, v11, v29);
                return;
            }
        }
    }
}
