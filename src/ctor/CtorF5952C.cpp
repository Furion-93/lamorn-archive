// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/HeapFreeSel.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017BDA60[] __asm__("g_71017BDA60");
void Fn_SharedArrays_D1Ev(u64) __asm__("_ZN12SharedArraysD1Ev");

struct ObjF5952C {
    void* mUnk00;  // 0x00
    u8 mUnk08;  // 0x08
    u8 mPad9[0x7];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x10];
    u8 mUnk28;  // 0x28
    u8 mPad29[0x7];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x8];
    u64 mUnk40;  // 0x40
};

void InitF5952C(ObjF5952C* self);

// 0x7100F5952C
void InitF5952C(ObjF5952C* self) {
    u64 v0 = self->mUnk40;
    u32 m1;
    u32 t1 = __atomic_sub_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m1 = t1;
    if ((s32)m1 <= (s32)0x0u) {
        u64 v1 = self->mUnk40;  // cold
        u64 v2 = At<u64>((void*)v1, 0x0);  // cold
        u64 v3 = At<u64>((void*)v2, 0x8);  // cold
        ((void (*)(u64))v3)(v1);  // cold
    }
    self->mUnk00 = G_71017BDA60;
    u32 v4 = (u32)self->mUnk28;
    if (v4 != 0) {
        u64 v5 = self->mUnk30;  // warm 1
        if (!(v5 == 0)) {  // warm 1
            u64 v6 = At<u64>((void*)v5, 0x0);  // warm 1
            u64 v7 = At<u64>((void*)v6, 0x8);  // warm 1
            ((void (*)(u64))v7)(v5);  // warm 1
        }
    }
    u32 v8 = (u32)self->mUnk08;
    if (v8 != 0) {
        u64 v9 = self->mUnk10;  // warm 2
        if (!(v9 == 0)) {  // warm 2
            Fn_SharedArrays_D1Ev(v9);  // warm 2
            HeapFree((void*)v9);  // warm 2
        }
    }
    HeapFreeSel(self);  // inline HeapFreeSel
}
