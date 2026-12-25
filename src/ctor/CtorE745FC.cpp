// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/Heap.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017B59F0[] __asm__("g_71017B59F0");

struct ObjE745FC {
    void* mUnk00;  // 0x00
    u8 mPad8[0x28];
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u8 mPad40[0x28];
    u32 mUnk68;  // 0x68
    u8 mPad6C[0xDC];
    u64 mUnk148;  // 0x148
    u8 mPad150[0x10];
    u64 mUnk160;  // 0x160
};

void InitE745FC(ObjE745FC* self);

// 0x7100E745FC
void InitE745FC(ObjE745FC* self) {
    u32 v0 = self->mUnk68;
    self->mUnk00 = G_71017B59F0;
    u64 v1 = self->mUnk30;
    if ((v1 != 0x0ull) ? (s32)v0 <= (s32)0xFFFFD8F0u : 0) {
        u64 v2 = self->mUnk160;
        if (!(v2 == 0)) {
            HeapFree((void*)v2);
        }
        self->mUnk160 = 0x0;
    }
    u64 v9 = self->mUnk148;
    if (v9 != 0) {
        HeapFree((void*)v9);
    }
    u64 v16 = self->mUnk38;
    u32 m11;
    for (;;) {
        u32 t10 = __atomic_load_n((u32*)((u8*)v16 + 0x8), __ATOMIC_ACQUIRE);
        u32 t11 = (u32)(t10 - 0x1u);
        u32 t12 = t10;
        u32 t13 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v16 + 0x8), &t12, t11, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t13 != 0) {
            continue;
        } else {
            m11 = t11;
            break;
        }
    }
    if ((s32)m11 <= (s32)0x0u) {
        u64 v17 = self->mUnk38;
        u64 v18 = At<u64>((void*)v17, 0x0);
        u64 v19 = At<u64>((void*)v18, 0x8);
        ((u64 (*)(u64, u64))v19)(v17, v19);
        return;
    } else {
        return;
    }
}
