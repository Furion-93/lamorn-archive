// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/HeapFreeSel.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017B1B90[] __asm__("g_71017B1B90");

struct ObjE3CBA0 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x20];
    u64 mUnk28;  // 0x28
};

void InitE3CBA0(ObjE3CBA0* self);

// 0x7100E3CBA0
void InitE3CBA0(ObjE3CBA0* self) {  // hot 100000
    alignas(16) u8 frame[0x20];
    self->mUnk00 = G_71017B1B90;
    u64 v0 = self->mUnk28;
    u32 m1;
    u32 t1 = __atomic_sub_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m1 = t1;
    u64 m7;
    if ((s32)m1 <= (s32)0x0u) {
        u64 v1 = self->mUnk28;  // cold
        At<void*>(frame, 0x8) = self;  // cold
        u64 v2 = At<u64>((void*)v1, 0x0);  // cold
        u64 v3 = At<u64>((void*)v2, 0x8);  // cold
        ((void (*)(u64))v3)(v1);  // cold
        u64 v4 = At<u64>(frame, 0x8);  // cold
        m7 = v4;  // cold
    } else {
        m7 = (u64)(u64)self;
    }
    u64 v5 = At<u64>((void*)m7, 0x18);
    u32 m9;
    u32 t5 = __atomic_sub_fetch((u32*)((u8*)v5 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m9 = t5;
    u64 m15;
    if ((s32)m9 <= (s32)0x0u) {
        u64 v6 = At<u64>((void*)m7, 0x18);  // warm 1
        At<u64>(frame, 0x8) = m7;  // warm 1
        u64 v7 = At<u64>((void*)v6, 0x0);  // warm 1
        u64 v8 = At<u64>((void*)v7, 0x8);  // warm 1
        ((void (*)(u64))v8)(v6);  // warm 1
        u64 v9 = At<u64>(frame, 0x8);  // warm 1
        m15 = v9;  // warm 1
    } else {
        m15 = m7;
    }
    HeapFreeSel((void*)m15);  // inline HeapFreeSel
}
