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

extern u8 G_71017B0BD8[] __asm__("g_71017B0BD8");

struct ObjE308F0 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x18];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x8];
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
};

void InitE308F0(ObjE308F0* self);

// 0x7100E308F0
void InitE308F0(ObjE308F0* self) {
    u64 v0 = self->mUnk48;
    self->mUnk00 = G_71017B0BD8;
    u64 m3;
    if (v0 != 0) {
        self->mUnk48 = 0x0;  // cold
        u64 t4 = (u64)HeapOwner((void*)v0);  // cold
        u64 m1;  // cold
        if (t4 == 0) {  // cold
            m1 = v0;
        } else {  // cold
            u64 v5 = At<u64>((void*)t4, 0x0);
            u64 v6 = At<u64>((void*)v5, 0x30);
            Pair2 p0 = ((Pair2 (*)(u64, u64))v6)(t4, v0);
            u64 y0 = p0.y;
            m1 = y0;
        }
        m3 = m1;  // cold
    } else {
        m3 = v0;
    }
    u64 v7 = self->mUnk40;
    u32 m5;
    for (;;) {
        u32 t5 = __atomic_load_n((u32*)((u8*)v7 + 0x8), __ATOMIC_ACQUIRE);
        u32 t6 = (u32)(t5 - 0x1u);
        u32 t7 = t5;
        u32 t8 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v7 + 0x8), &t7, t6, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t8 != 0) {
            continue;
        } else {
            m5 = t6;
            break;
        }
    }
    u64 m7;
    if ((s32)m5 <= (s32)0x0u) {
        u64 v8 = self->mUnk40;  // warm 1
        u64 v9 = At<u64>((void*)v8, 0x0);  // warm 1
        u64 v10 = At<u64>((void*)v9, 0x8);  // warm 1
        Pair2 p1 = ((Pair2 (*)(u64, u64))v10)(v8, m3);  // warm 1
        u64 y1 = p1.y;  // warm 1
        m7 = y1;  // warm 1
    } else {
        m7 = m3;
    }
    u64 v11 = self->mUnk30;
    u32 m9;
    for (;;) {
        u32 t9 = __atomic_load_n((u32*)((u8*)v11 + 0x8), __ATOMIC_ACQUIRE);
        u32 t10 = (u32)(t9 - 0x1u);
        u32 t11 = t9;
        u32 t12 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v11 + 0x8), &t11, t10, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t12 != 0) {
            continue;
        } else {
            m9 = t10;
            break;
        }
    }
    if ((s32)m9 <= (s32)0x0u) {
        u64 v12 = self->mUnk30;
        u64 v13 = At<u64>((void*)v12, 0x0);
        u64 v14 = At<u64>((void*)v13, 0x8);
        ((u64 (*)(u64, u64))v14)(v12, m7);
    }
    u64 v15 = self->mUnk20;
    u32 m13;
    for (;;) {
        u32 t13 = __atomic_load_n((u32*)((u8*)v15 + 0x8), __ATOMIC_ACQUIRE);
        u32 t14 = (u32)(t13 - 0x1u);
        u32 t15 = t13;
        u32 t16 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v15 + 0x8), &t15, t14, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t16 != 0) {
            continue;
        } else {
            m13 = t14;
            break;
        }
    }
    if ((s32)m13 <= (s32)0x0u) {
        u64 v16 = self->mUnk20;
        u64 v17 = At<u64>((void*)v16, 0x0);
        u64 v18 = At<u64>((void*)v17, 0x8);
        ((u64 (*)(u64, u64))v18)(v16, v18);
        return;
    } else {
        return;
    }
}
