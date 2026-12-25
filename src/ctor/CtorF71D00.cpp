// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "util/HeapOwner.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017BDA60[] __asm__("g_71017BDA60");
void Fn_SharedArrays_D1Ev(u64) __asm__("_ZN12SharedArraysD1Ev");

struct ObjF71D00 {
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
    u64 mUnk48;  // 0x48
};

void InitF71D00(ObjF71D00* self);

// 0x7100F71D00
void InitF71D00(ObjF71D00* self) {
    u64 v0 = self->mUnk48;
    if (v0 != 0) {
        self->mUnk48 = 0x0;  // cold
        u64 v1 = At<u64>((void*)v0, 0x0);  // cold
        u64 v2 = At<u64>((void*)v1, 0x8);  // cold
        ((void (*)(u64))v2)(v0);  // cold
    }
    u64 v3 = self->mUnk40;
    u64 m17;
    if (v3 != 0) {
        u64 t4 = (u64)HeapOwner((void*)v3);  // warm 1
        u64 m11;  // warm 1
        if (t4 == 0) {  // warm 1
            m11 = v3;
        } else {  // warm 1
            u64 v8 = At<u64>((void*)t4, 0x0);
            u64 v9 = At<u64>((void*)v8, 0x30);
            Pair2 p1 = ((Pair2 (*)(u64, u64))v9)(t4, v3);
            u64 y1 = p1.y;
            m11 = y1;
        }
        m17 = m11;  // warm 1
    } else {
        m17 = v3;
    }
    self->mUnk00 = G_71017BDA60;
    u32 v10 = (u32)self->mUnk28;
    if (v10 != 0) {
        u64 v11 = self->mUnk30;
        if (!(v11 == 0)) {
            u64 v12 = At<u64>((void*)v11, 0x0);
            u64 v13 = At<u64>((void*)v12, 0x8);
            Pair2 p2 = ((Pair2 (*)(u64, u64))v13)(v11, m17);
            u64 y2 = p2.y;
        }
    }
    u32 v14 = (u32)self->mUnk08;
    if (v14 != 0) {
        u64 v15 = self->mUnk10;  // warm 1
        if (!(v15 == 0)) {  // warm 1
            Fn_SharedArrays_D1Ev(v15);
            u64 t9 = (u64)HeapOwner((void*)v15);
            if (!(t9 == 0)) {
                u64 v20 = At<u64>((void*)t9, 0x0);
                u64 v21 = At<u64>((void*)v20, 0x30);
                ((void (*)(u64, u64))v21)(t9, v15);
            }
        }
    }
    u64 t14 = (u64)HeapOwner(self);
    if (t14 == 0) {
        return;
    } else {
        u64 v26 = At<u64>((void*)t14, 0x0);
        u64 v27 = At<u64>((void*)v26, 0x30);
        ((u64 (*)(u64, void*, u64))v27)(t14, self, v27);
        return;
    }
}
