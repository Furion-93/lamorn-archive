// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"
#include "util/HeapOwner.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017B59F0[] __asm__("g_71017B59F0");

struct ObjE74710 {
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

void InitE74710(ObjE74710* self);

// 0x7100E74710
void InitE74710(ObjE74710* self) {
    u32 v0 = self->mUnk68;
    self->mUnk00 = G_71017B59F0;
    u64 v1 = self->mUnk30;
    if ((v1 != 0x0ull) ? (s32)v0 <= (s32)0xFFFFD8F0u : 0) {
        u64 v2 = self->mUnk160;  // cold
        if (!(v2 == 0)) {  // cold
            u64 t4 = (u64)HeapOwner((void*)v2);  // cold
            if (!(t4 == 0)) {  // cold
                u64 v7 = At<u64>((void*)t4, 0x0);
                u64 v8 = At<u64>((void*)v7, 0x30);
                ((void (*)(u64, u64))v8)(t4, v2);
            }
        }
        self->mUnk160 = 0x0;  // warm 1
    }
    u64 v9 = self->mUnk148;
    u64 m29;
    if (v9 != 0) {
        u64 t9 = (u64)HeapOwner((void*)v9);  // warm 2
        u64 m23;  // warm 2
        if (t9 == 0) {  // warm 2
            m23 = v9;  // warm 2
        } else {
            u64 v14 = At<u64>((void*)t9, 0x0);  // warm 3
            u64 v15 = At<u64>((void*)v14, 0x30);  // warm 3
            Pair2 p1 = ((Pair2 (*)(u64, u64))v15)(t9, v9);  // warm 3
            u64 y1 = p1.y;  // warm 3
            m23 = y1;  // warm 3
        }
        m29 = m23;  // warm 4
    } else {
        m29 = v9;
    }
    ReleaseRefAtCold((u8*)self + 0x38);
    u64 t18 = (u64)HeapOwner(self);
    if (t18 == 0) {
        return;  // warm 6
    } else {
        u64 v24 = At<u64>((void*)t18, 0x0);
        u64 v25 = At<u64>((void*)v24, 0x30);
        ((u64 (*)(u64, void*, u64))v25)(t18, self, v25);
        return;
    }
}
