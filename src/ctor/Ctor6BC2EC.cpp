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


struct Obj6BC2EC {
    u8 mPad0[0x10];
    u32 mUnk10;  // 0x10
    u8 mPad14[0x4];
    u64 mUnk18;  // 0x18
};

void Init6BC2EC(Obj6BC2EC* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x71006BC2EC
void Init6BC2EC(Obj6BC2EC* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    u64 v0 = self->mUnk18;
    u64 v1 = (u64)(s32)self->mUnk10;
    u64 m12;
    if ((u32)v1 != 0) {
        u64 t0 = (u64)(v0 + (v1 << 6));
        u64 l10 = v0;
        for (;;) {
            u64 v2 = At<u64>((void*)l10, 0x38);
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
                u64 v3 = At<u64>((void*)l10, 0x38);
                u64 v4 = At<u64>((void*)v3, 0x0);
                u64 v5 = At<u64>((void*)v4, 0x8);
                Pair2 p0 = ((Pair2 (*)(u64))v5)(v3);
                u64 y0 = p0.y;
            }
            u64 v6 = At<u64>((void*)l10, 0x28);
            u32 m5;
            for (;;) {
                u32 t5 = __atomic_load_n((u32*)((u8*)v6 + 0x8), __ATOMIC_ACQUIRE);
                u32 t6 = (u32)(t5 - 0x1u);
                u32 t7 = t5;
                u32 t8 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v6 + 0x8), &t7, t6, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t8 != 0) {
                    continue;
                } else {
                    m5 = t6;
                    break;
                }
            }
            if ((s32)m5 <= (s32)0x0u) {
                u64 v7 = At<u64>((void*)l10, 0x28);
                u64 v8 = At<u64>((void*)v7, 0x0);
                u64 v9 = At<u64>((void*)v8, 0x8);
                Pair2 p1 = ((Pair2 (*)(u64))v9)(v7);
                u64 y1 = p1.y;
            }
            if ((u64)(u64)((u8*)l10 + 0x40) != t0) {
                u64 nl10 = (u64)(u64)(u8*)l10 + 0x40;
                l10 = nl10;
                continue;
            } else {
                break;
            }
        }
        u64 v10 = self->mUnk18;
        m12 = v10;
    } else {
        m12 = v0;
    }
    u64 v11 = At<u64>(self, 0x8);
    if (v11 != m12) {
        if (m12 == 0) {
            return;
        } else {
            HeapFreeSel((void*)m12);  // inline HeapFreeSel
            return;
        }
    } else {
        At<void*>(self, 0x8) = self;
        return;
    }
}
