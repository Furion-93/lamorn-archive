// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "shapes/HeapFreeCold.h"
#include "util/InlineRelease.h"
#include "util/Heap.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71018233D0[] __asm__("g_71018233D0") __attribute__((aligned(8)));
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
void Fn_71000F6984(void*) __asm__("Fn_71000F6984");

struct ObjDC5974 {
    u8 mPad0[0x28];
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
    u8 mPad38[0x8];
    u64 mUnk40;  // 0x40
};

void InitDC5974(ObjDC5974* self);

// 0x7100DC5974
void InitDC5974(ObjDC5974* self) {
    Fn_71000F6984((u8*)self + 0x40);
    u64 v0 = self->mUnk40;
    self->mUnk28 = 0x0;
    self->mUnk30 = 0x0;
    if (v0 != 0) {
        self->mUnk40 = 0x0;
        u32 v1 = (u32)At<u8>((void*)v0, 0x58);
        if (!(v1 == 0)) {
            u64 v2 = At<u64>(G_71018233D0, 0);
            u64 v3 = At<u64>((void*)v2, 0x0);
            ((void (*)(u64))v3)(v0);
            u64 v4 = At<u64>((void*)v0, 0x38);
            At<u64>((void*)v0, 0x40) = 0x0;
            At<u64>((void*)v0, 0x48) = 0x0;
            u32 m1;
            u32 t1 = __atomic_sub_fetch((u32*)((u8*)v4 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m1 = t1;
            if ((s32)m1 <= (s32)0x0u) {
                u64 v5 = At<u64>((void*)v0, 0x38);
                u64 v6 = At<u64>((void*)v5, 0x0);
                u64 v7 = At<u64>((void*)v6, 0x8);
                ((void (*)(u64))v7)(v5);
            }
            At<u64>((void*)v0, 0x30) = 0x0;
            At<void*>((void*)v0, 0x38) = G_7101825338;
            __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            At<u64>((void*)v0, 0x50) = 0x0;
            At<u8>((void*)v0, 0x58) = 0x0;
        }
        ReleaseRefAtWarm100((u8*)v0 + 0x38);
        HeapFree((void*)v0);
    }
    HeapFreeNonNull(self);
}
