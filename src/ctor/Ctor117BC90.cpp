// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/HeapFreeSel.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017E3790[] __asm__("g_71017E3790");

struct Obj117BC90 {
    u8 mPad0[0x30];
    u32 mUnk30;  // 0x30
    u8 mPad34[0x14];
    u32 mUnk48;  // 0x48
    u8 mPad4C[0x4];
    u64 mUnk50;  // 0x50
};

void Init117BC90(Obj117BC90* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x710117BC90
void Init117BC90(Obj117BC90* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    u64 v0 = self->mUnk50;
    u64 v1 = (u64)(s32)self->mUnk48;
    u64 m8;
    if ((u32)v1 == 0) {
        m8 = v0;
    } else {
        u64 t0 = (u64)(v0 + (v1 << 4));
        u64 l11 = v0;
        for (;;) {
            u64 v2 = At<u64>((void*)l11, 0x8);
            u32 m1;
            for (;;) {
                u32 t1 = __atomic_load_n((u32*)((u8*)v2 + 0x8), __ATOMIC_ACQUIRE);
                u32 t2 = (u32)(t1 - 0x1u);
                u32 t3 = t1;
                u32 t4 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v2 + 0x8), &t3, t2, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t4 != 0) {
                    continue;
                } else {
                    m1 = t2;
                    break;
                }
            }
            if ((s32)m1 <= (s32)0x0u) {
                u64 v3 = At<u64>((void*)l11, 0x8);
                u64 v4 = At<u64>((void*)v3, 0x0);
                u64 v5 = At<u64>((void*)v4, 0x8);
                Pair2 p0 = ((Pair2 (*)(u64))v5)(v3);
                u64 y0 = p0.y;
            }
            if ((u64)(u64)((u8*)l11 + 0x10) != t0) {
                u64 nl11 = (u64)(u64)(u8*)l11 + 0x10;
                l11 = nl11;
                continue;
            } else {
                break;
            }
        }
        u64 v6 = self->mUnk50;
        m8 = v6;
    }
    if (m8 != 0) {
        HeapFreeSel((void*)m8);  // inline HeapFreeSel
    }
    u32 v13 = self->mUnk30;
    if ((s32)v13 >= (s32)0x1u) {
        u64 l19 = 0x0;
        for (;;) {
            u64 t10 = (u64)((u64)(u64)((u8*)self + 0x38) + (l19 << 4));
            u64 v14 = At<u64>((void*)t10, 0x8);
            u32 m13;
            for (;;) {
                u32 t11 = __atomic_load_n((u32*)((u8*)v14 + 0x8), __ATOMIC_ACQUIRE);
                u32 t12 = (u32)(t11 - 0x1u);
                u32 t13 = t11;
                u32 t14 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v14 + 0x8), &t13, t12, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t14 != 0) {
                    continue;
                } else {
                    m13 = t12;
                    break;
                }
            }
            if ((s32)m13 <= (s32)0x0u) {
                u64 v15 = At<u64>((void*)t10, 0x8);
                u64 v16 = At<u64>((void*)v15, 0x0);
                u64 v17 = At<u64>((void*)v16, 0x8);
                Pair2 p2 = ((Pair2 (*)(u64))v17)(v15);
                u64 y2 = p2.y;
            }
            u64 v18 = (u64)(s32)self->mUnk30;
            if ((s64)(u64)(u64)((u8*)l19 + 0x1) >= (s64)v18) {
                break;
            } else {
                u64 nl19 = (u64)(u64)(u8*)l19 + 0x1;
                l19 = nl19;
                continue;
            }
        }
    }
    At<void*>(self, -0x18) = G_71017E3790;
    u64 v19 = At<u64>(self, -0x8);
    u32 m25;
    for (;;) {
        u32 t15 = __atomic_load_n((u32*)((u8*)v19 + 0x8), __ATOMIC_ACQUIRE);
        u32 t16 = (u32)(t15 - 0x1u);
        u32 t17 = t15;
        u32 t18 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v19 + 0x8), &t17, t16, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t18 != 0) {
            continue;
        } else {
            m25 = t16;
            break;
        }
    }
    if ((s32)m25 <= (s32)0x0u) {
        u64 v20 = At<u64>(self, -0x8);
        u64 v21 = At<u64>((void*)v20, 0x0);
        u64 v22 = At<u64>((void*)v21, 0x8);
        ((u64 (*)(u64, u64))v22)(v20, v22);
        return;
    } else {
        return;
    }
}
