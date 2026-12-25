// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"
#include "util/HeapFreeSel.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct ObjDB2DE0 {
    u8 mPad0[0x20];
    u32 mUnk20;  // 0x20
    u8 mPad24[0x4];
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
};

void Fn_7100DB2DE0(ObjDB2DE0* self, u64 a1) __asm__("Fn_7100DB2DE0");

// 0x7100DB2DE0
void Fn_7100DB2DE0(ObjDB2DE0* self, u64 a1) {
    u64 v0 = self->mUnk30;
    if (v0 != 0) {
        self->mUnk30 = 0x0;  // cold
        u64 v1 = At<u64>((void*)v0, 0x0);  // cold
        u64 v2 = At<u64>((void*)v1, 0x8);  // cold
        Pair2 p0 = ((Pair2 (*)(u64))v2)(v0);  // cold
        u64 y0 = p0.y;  // cold
    }
    u64 v3 = self->mUnk28;
    u64 v4 = (u64)(s32)self->mUnk20;
    u64 m14;
    if ((u32)v4 != 0) {
        u64 t0 = (u64)(v3 + (v4 << 4));  // warm 10
        u64 l2 = v3;  // warm 10
        for (;;) {  // warm 10
            ReleaseRefAt((u8*)l2 + 0x8);
            if ((u64)((u64)l2 + 0x10) != t0) {
                u64 nl2 = (u64)((u64)l2 + 0x10);
                l2 = nl2;
                continue;
            } else {
                break;
            }
        }
        u64 v9 = self->mUnk28;  // warm 10
        m14 = v9;  // warm 10
    } else {
        m14 = v3;
    }
    if (m14 != 0) {
        HeapFreeSel((void*)m14);  // inline HeapFreeSel
        return;
    } else {
        return;
    }
}
