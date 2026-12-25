// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"
#include "util/Heap.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_Free(u64) __asm__("_Z4FreePv");

struct ObjC3A2E4 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x28];
    u32 mUnk50;  // 0x50
    u8 mPad54[0x4];
    u64 mUnk58;  // 0x58
};

void InitC3A2E4(ObjC3A2E4* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x7100C3A2E4
void InitC3A2E4(ObjC3A2E4* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    u64 v0 = self->mUnk58;
    u64 v1 = (u64)(s32)self->mUnk50;
    u64 m20;
    if ((u32)v1 != 0) {
        u64 t0 = (u64)(v0 + (v1 << 4));  // warm 10
        u64 l11 = v0;  // warm 10
        for (;;) {  // warm 10
            ReleaseRefAt((u8*)l11 + 0x8);
            if ((u64)((u64)l11 + 0x10) != t0) {
                u64 nl11 = (u64)((u64)l11 + 0x10);
                l11 = nl11;
                continue;
            } else {
                break;
            }
        }
        u64 v6 = self->mUnk58;  // warm 10
        m20 = v6;  // warm 10
    } else {
        m20 = v0;
    }
    u64 v7 = At<u64>(self, 0x48);
    if (v7 != m20) {
        if (!(m20 == 0)) {
            HeapFree((void*)m20);
        }
    } else {
        At<void*>(self, 0x48) = (u8*)self + 0x40;
    }
    u64 v14 = self->mUnk20;
    if (v14 != 0) {
        u32 m41;  // cold
        u32 t10 = __atomic_fetch_sub((u32*)((u8*)v14 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
        m41 = (u32)(t10 != 0x1u);  // cold
        if (m41 != 0) {  // cold
            return;
        } else {  // cold
            u64 v15 = self->mUnk20;
            Fn_Free(v15);
            return;
        }
    } else {
        return;
    }
}
