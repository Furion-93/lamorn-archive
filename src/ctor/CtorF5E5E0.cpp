// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/HeapOwner.h"
#include "util/InlineRelease.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017BDA60[] __asm__("g_71017BDA60");
void Fn_SharedArrays_D1Ev(u64) __asm__("_ZN12SharedArraysD1Ev");

struct ObjF5E5E0 {
    void* mUnk00;  // 0x00
    u8 mUnk08;  // 0x08
    u8 mPad9[0x7];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x10];
    u8 mUnk28;  // 0x28
    u8 mPad29[0x7];
    u64 mUnk30;  // 0x30
    u8 mUnk38;  // 0x38
    u8 mPad39[0x7];
    u64 mUnk40;  // 0x40
    u8 mPad48[0x8];
    u64 mUnk50;  // 0x50
    u8 mPad58[0x58];
    u64 mUnkB0;  // 0xB0
    u8 mPadB8[0x8];
    u64 mUnkC0;  // 0xC0
    u8 mPadC8[0x8];
    u8 mUnkD0;  // 0xD0
};

void InitF5E5E0(ObjF5E5E0* self);

// 0x7100F5E5E0
void InitF5E5E0(ObjF5E5E0* self) {
    u32 v0 = (u32)self->mUnkD0;
    if (!(v0 == 0)) {
        ReleaseRefAtWarm1((u8*)self + 0xC0);
        ReleaseRefAtWarm1((u8*)self + 0xB0);
    }
    u64 v9 = self->mUnk50;
    u64 m33;
    if (v9 != 0) {
        u64 t12 = (u64)HeapOwner((void*)v9);  // warm 10
        u64 m27;  // warm 10
        if (t12 == 0) {  // warm 10
            m27 = v9;  // warm 2
        } else {  // warm 10
            u64 v14 = At<u64>((void*)t12, 0x0);  // warm 3
            u64 v15 = At<u64>((void*)v14, 0x30);  // warm 3
            Pair2 p2 = ((Pair2 (*)(u64, u64))v15)(t12, v9);  // warm 3
            u64 y2 = p2.y;  // warm 3
            m27 = y2;  // warm 3
        }
        m33 = m27;  // warm 10
    } else {
        m33 = v9;
    }
    u32 v16 = (u32)self->mUnk38;
    u64 m45;
    if (v16 == 0) {
        m45 = m33;
    } else {
        u64 v17 = self->mUnk40;
        u64 m39;
        if (v17 == 0) {
            m39 = m33;
        } else {
            u64 v18 = At<u64>((void*)v17, 0x0);
            u64 v19 = At<u64>((void*)v18, 0x8);
            Pair2 p3 = ((Pair2 (*)(u64, u64))v19)(v17, m33);
            u64 y3 = p3.y;
            m39 = y3;
        }
        m45 = m39;
    }
    self->mUnk00 = G_71017BDA60;
    u32 v20 = (u32)self->mUnk28;
    if (v20 != 0) {
        u64 v21 = self->mUnk30;  // warm 1
        if (!(v21 == 0)) {  // warm 1
            u64 v22 = At<u64>((void*)v21, 0x0);  // warm 6
            u64 v23 = At<u64>((void*)v22, 0x8);  // warm 6
            Pair2 p4 = ((Pair2 (*)(u64, u64))v23)(v21, m45);  // warm 6
            u64 y4 = p4.y;  // warm 6
        }
    }
    u32 v24 = (u32)self->mUnk08;
    if (v24 != 0) {
        u64 v25 = self->mUnk10;  // warm 8
        if (!(v25 == 0)) {  // warm 8
            Fn_SharedArrays_D1Ev(v25);  // warm 8
            u64 t17 = (u64)HeapOwner((void*)v25);  // warm 8
            if (!(t17 == 0)) {  // warm 8
                u64 v30 = At<u64>((void*)t17, 0x0);  // warm 8
                u64 v31 = At<u64>((void*)v30, 0x30);  // warm 8
                ((void (*)(u64, u64))v31)(t17, v25);  // warm 8
            }
        }
    }
    u64 t22 = (u64)HeapOwner(self);
    if (t22 == 0) {
        return;  // warm 9
    } else {
        u64 v36 = At<u64>((void*)t22, 0x0);
        u64 v37 = At<u64>((void*)v36, 0x30);
        ((u64 (*)(u64, void*, u64))v37)(t22, self, v37);
        return;
    }
}
