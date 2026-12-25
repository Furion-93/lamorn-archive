// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/Heap.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

f32 Fn_7100019F00(u64) __asm__("Fn_7100019F00");

struct ObjE2CBFC {
    u8 mPad0[0x18];
    u64 mUnk18;  // 0x18
    u8 mPad20[0x8];
    u64 mUnk28;  // 0x28
    u8 mPad30[0x8];
    u64 mUnk38;  // 0x38
    u8 mPad40[0x8];
    u64 mUnk48;  // 0x48
    u32 mUnk50;  // 0x50
    u8 mPad54[0x4];
    u64 mUnk58;  // 0x58
};

void GetE2CBFC(ObjE2CBFC* self, f32 f0);

// 0x7100E2CBFC
void GetE2CBFC(ObjE2CBFC* self, f32 f0) {
    u64 v0 = self->mUnk58;
    u64 v1 = (u64)(s32)self->mUnk50;
    if ((u32)v1 != 0) {
        u64 t0 = (u64)(v1 << 4);
        u64 l2 = v0;
        u64 l3 = t0;
        for (;;) {
            Fn_7100019F00(l2);
            u64 t1 = (u64)(l3 - 0x10ull);
            if (l3 != 0x10ull) {
                u64 nl2 = (u64)((u64)l2 + 0x10);
                u64 nl3 = t1;
                l2 = nl2;
                l3 = nl3;
                continue;
            } else {
                break;
            }
        }
        u64 v2 = self->mUnk58;
        if (!(v2 == 0)) {
            HeapFree((void*)v2);
        }
    } else {
        if (!(v0 == 0)) {
            HeapFree((void*)v0);
        }
    }
    u64 v15 = self->mUnk48;
    if (v15 != 0) {
        HeapFree((void*)v15);
    }
    u64 v22 = self->mUnk38;
    if (v22 != 0) {
        HeapFree((void*)v22);
    }
    u64 v29 = self->mUnk28;
    if (v29 != 0) {
        HeapFree((void*)v29);
    }
    u64 v36 = self->mUnk18;
    if (v36 != 0) {
        HeapFree((void*)v36);
        return;
    } else {
        return;
    }
}
