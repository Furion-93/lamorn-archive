// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/HeapOwner.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017E3790[] __asm__("g_71017E3790");

struct Obj117E6D8 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x8];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x8];
    u8 mUnk20;  // 0x20
    u8 mPad21[0x7];
    u64 mUnk28;  // 0x28
    u32 mUnk30;  // 0x30
    u8 mPad34[0x4];
    u64 mUnk38;  // 0x38
};

void Init117E6D8(Obj117E6D8* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x710117E6D8
void Init117E6D8(Obj117E6D8* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    u64 v0 = self->mUnk38;
    u64 v1 = (u64)(s32)self->mUnk30;
    u64 m8;
    if ((u32)v1 == 0) {
        m8 = v0;
    } else {
        u64 t0 = (u64)(v1 << 4);
        u64 l9 = v0;
        u64 l11 = t0;
        u64 l12 = (u64)(u64)(u8*)v0 + 0x8;
        for (;;) {
            u64 nl12 = (u64)(u64)(u8*)l12 + 0x10;
            u32 v2 = (u32)At<u8>((void*)l12, -0x8);
            u64 m3;
            if (v2 == 0) {
                m3 = l9;
            } else {
                u64 v3 = At<u64>((void*)l12, 0x0);
                u64 m1;
                if (v3 == 0) {
                    m1 = l9;
                } else {
                    u64 v4 = At<u64>((void*)v3, 0x0);
                    u64 v5 = At<u64>((void*)v4, 0x8);
                    Pair2 p0 = ((Pair2 (*)(u64, u64))v5)(v3, l9);
                    u64 y0 = p0.y;
                    m1 = y0;
                }
                m3 = m1;
            }
            u64 t1 = (u64)(l11 - 0x10ull);
            if (l11 != 0x10ull) {
                u64 nl9 = m3;
                u64 nl11 = t1;
                l9 = nl9;
                l11 = nl11;
                l12 = nl12;
                continue;
            } else {
                break;
            }
        }
        u64 v6 = self->mUnk38;
        m8 = v6;
    }
    u64 m12;
    if (m8 != 0) {
        u64 t6 = (u64)HeapOwner((void*)m8);  // cold
        u64 m10;  // cold
        if (t6 == 0) {  // cold
            m10 = m8;
        } else {  // cold
            u64 v11 = At<u64>((void*)t6, 0x0);
            u64 v12 = At<u64>((void*)v11, 0x30);
            Pair2 p1 = ((Pair2 (*)(u64, u64))v12)(t6, m8);
            u64 y1 = p1.y;
            m10 = y1;
        }
        m12 = m10;  // cold
    } else {
        m12 = m8;
    }
    u32 v13 = (u32)self->mUnk20;
    if (!(v13 == 0)) {
        u64 v14 = self->mUnk28;
        if (!(v14 == 0)) {
            u64 v15 = At<u64>((void*)v14, 0x0);
            u64 v16 = At<u64>((void*)v15, 0x8);
            ((u64 (*)(u64, u64))v16)(v14, m12);
        }
    }
    self->mUnk00 = G_71017E3790;
    u64 v17 = self->mUnk10;
    u32 m18;
    for (;;) {
        u32 t7 = __atomic_load_n((u32*)((u8*)v17 + 0x8), __ATOMIC_ACQUIRE);
        u32 t8 = (u32)(t7 - 0x1u);
        u32 t9 = t7;
        u32 t10 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v17 + 0x8), &t9, t8, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t10 != 0) {
            continue;
        } else {
            m18 = t8;
            break;
        }
    }
    if ((s32)m18 <= (s32)0x0u) {
        u64 v18 = self->mUnk10;
        u64 v19 = At<u64>((void*)v18, 0x0);
        u64 v20 = At<u64>((void*)v19, 0x8);
        ((u64 (*)(u64, u64))v20)(v18, v20);
        return;
    } else {
        return;
    }
}
