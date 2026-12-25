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


struct ObjE2D6A0 {
    u8 mPad0[0x18];
    u64 mUnk18;  // 0x18
    u8 mPad20[0x8];
    u64 mUnk28;  // 0x28
    u8 mPad30[0x8];
    u64 mUnk38;  // 0x38
    u8 mPad40[0x8];
    u64 mUnk48;  // 0x48
};

void GetE2D6A0(ObjE2D6A0* self);

// 0x7100E2D6A0
void GetE2D6A0(ObjE2D6A0* self) {
    u64 v0 = self->mUnk48;
    if (v0 != 0) {
        u64 t4 = (u64)HeapOwner((void*)v0);  // warm 1
        if (!(t4 == 0)) {  // warm 1
            u64 v5 = At<u64>((void*)t4, 0x0);
            u64 v6 = At<u64>((void*)v5, 0x30);
            ((void (*)(u64, u64))v6)(t4, v0);
        }
    }
    u64 v7 = self->mUnk38;
    if (v7 != 0) {
        u64 t9 = (u64)HeapOwner((void*)v7);  // warm 1
        if (!(t9 == 0)) {  // warm 1
            u64 v12 = At<u64>((void*)t9, 0x0);
            u64 v13 = At<u64>((void*)v12, 0x30);
            ((void (*)(u64, u64))v13)(t9, v7);
        }
    }
    u64 v14 = self->mUnk28;
    u64 m35;
    if (v14 != 0) {
        u64 t14 = (u64)HeapOwner((void*)v14);  // warm 1
        u64 m29;  // warm 1
        if (t14 == 0) {  // warm 1
            m29 = v14;
        } else {  // warm 1
            u64 v19 = At<u64>((void*)t14, 0x0);
            u64 v20 = At<u64>((void*)v19, 0x30);
            Pair2 p2 = ((Pair2 (*)(u64, u64))v20)(t14, v14);
            u64 y2 = p2.y;
            m29 = y2;
        }
        m35 = m29;  // warm 1
    } else {
        m35 = v14;
    }
    ReleaseRefAtWarm1((u8*)self + 0x18);
    u64 t23 = (u64)HeapOwner(self);
    if (t23 == 0) {
        return;
    } else {
        u64 v29 = At<u64>((void*)t23, 0x0);
        u64 v30 = At<u64>((void*)v29, 0x30);
        ((u64 (*)(u64, void*, u64))v30)(t23, self, v30);
        return;
    }
}
