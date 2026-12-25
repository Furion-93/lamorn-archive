// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/HeapFreeSel.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7101777968[] __asm__("g_7101777968");

struct ObjD65ED4 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x18];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x30];
    u64 mUnk58;  // 0x58
    u8 mPad60[0x8];
    u8 mUnk68;  // 0x68
};

void InitD65ED4(ObjD65ED4* self);

// 0x7100D65ED4
void InitD65ED4(ObjD65ED4* self) {
    self->mUnk00 = G_7101777968;
    u32 v0 = (u32)self->mUnk68;
    if (v0 != 0) {
        u64 v1 = self->mUnk58;  // cold
        u32 m1;  // cold
        u32 t1 = __atomic_sub_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
        m1 = t1;  // cold
        if (!((s32)m1 > (s32)0x0u)) {  // cold
            u64 v2 = self->mUnk58;  // cold
            u64 v3 = At<u64>((void*)v2, 0x0);  // cold
            u64 v4 = At<u64>((void*)v3, 0x8);  // cold
            ((void (*)(u64))v4)(v2);  // cold
        }
    }
    u64 v5 = self->mUnk20;
    u32 m15;
    u32 t5 = __atomic_sub_fetch((u32*)((u8*)v5 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m15 = t5;
    if ((s32)m15 <= (s32)0x0u) {
        u64 v6 = self->mUnk20;  // warm 1
        u64 v7 = At<u64>((void*)v6, 0x0);  // warm 1
        u64 v8 = At<u64>((void*)v7, 0x8);  // warm 1
        ((void (*)(u64))v8)(v6);  // warm 1
    }
    HeapFreeSel(self);  // inline HeapFreeSel
}
