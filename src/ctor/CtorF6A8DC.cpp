// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/Heap.h"

struct Pair2 {
    u64 x, y;
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

Floats4f Fn_Obj7217B4_D1Ev(void*) __asm__("_ZN9Obj7217B4D1Ev");

struct ObjF6A8DC {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x10];
    u32 mUnk28;  // 0x28
    u8 mPad2C[0x4];
    u64 mUnk30;  // 0x30
};

void InitF6A8DC(ObjF6A8DC* self);

// 0x7100F6A8DC
void InitF6A8DC(ObjF6A8DC* self) {
    Floats4f r0 = Fn_Obj7217B4_D1Ev((u8*)self + 0x38);
    u64 v0 = self->mUnk30;
    u64 v1 = (u64)(s32)self->mUnk28;
    u64 m17;
    if ((u32)v1 == 0) {
        m17 = v0;
    } else {
        u64 t0 = (u64)(v0 + (v1 << 4));
        u64 l5 = v0;
        for (;;) {
            u64 v2 = At<u64>((void*)l5, 0x8);
            u32 m1;
            u32 t2 = __atomic_sub_fetch((u32*)((u8*)v2 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m1 = t2;
            if (!((s32)m1 > (s32)0x0u)) {
                u64 v3 = At<u64>((void*)l5, 0x8);
                u64 v4 = At<u64>((void*)v3, 0x0);
                u64 v5 = At<u64>((void*)v4, 0x8);
                Pair2 p1 = ((Pair2 (*)(u64))v5)(v3);
                u64 y1 = p1.y;
            }
            if ((u8*)((u64)l5 + 0x10) != (u8*)t0) {
                u64 nl5 = (u64)((u64)l5 + 0x10);
                l5 = nl5;
                continue;
            } else {
                break;
            }
        }
        u64 v6 = self->mUnk30;
        m17 = v6;
    }
    u64 v7 = At<u64>(self, 0x20);
    if ((u8*)v7 != (u8*)m17) {
        if (m17 != 0) {
            HeapFree((void*)m17);  // cold
        }
    } else {
        At<void*>(self, 0x20) = (u8*)self + 0x18;
    }
    u64 v14 = self->mUnk10;
    u32 m35;
    u32 t11 = __atomic_sub_fetch((u32*)((u8*)v14 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m35 = t11;
    if (!((s32)m35 > (s32)0x0u)) {
        u64 v15 = self->mUnk10;
        u64 v16 = At<u64>((void*)v15, 0x0);
        u64 v17 = At<u64>((void*)v16, 0x8);
        ((void (*)(u64))v17)(v15);
    }
    HeapFree(self);
}
