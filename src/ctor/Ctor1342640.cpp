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

struct Obj1342640 {
    void* mUnk00;  // 0x00
    u8 mUnk08;  // 0x08
    u8 mPad9[0x7];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x10];
    u8 mUnk28;  // 0x28
    u8 mPad29[0x7];
    u64 mUnk30;  // 0x30
    u8 mPad38[0xC8];
    u64 mUnk100;  // 0x100
    u64 mUnk108;  // 0x108
    u64 mUnk110;  // 0x110
};

void Init1342640(Obj1342640* self);

// 0x7101342640
void Init1342640(Obj1342640* self) {
    u64 v0 = self->mUnk110;
    if (v0 != 0) {
        self->mUnk110 = 0x0;
        u64 t4 = (u64)HeapOwner((void*)v0);
        if (!(t4 == 0)) {
            u64 v5 = At<u64>((void*)t4, 0x0);
            u64 v6 = At<u64>((void*)v5, 0x30);
            ((void (*)(u64, u64))v6)(t4, v0);
        }
    }
    u64 v7 = self->mUnk108;
    if (v7 != 0) {
        self->mUnk108 = 0x0;
        u64 t9 = (u64)HeapOwner((void*)v7);
        if (!(t9 == 0)) {
            u64 v12 = At<u64>((void*)t9, 0x0);
            u64 v13 = At<u64>((void*)v12, 0x30);
            ((void (*)(u64, u64))v13)(t9, v7);
        }
    }
    u64 v14 = self->mUnk100;
    u64 m35;
    if (v14 != 0) {
        self->mUnk100 = 0x0;
        u64 t14 = (u64)HeapOwner((void*)v14);
        u64 m29;
        if (t14 == 0) {
            m29 = v14;
        } else {
            u64 v19 = At<u64>((void*)t14, 0x0);
            u64 v20 = At<u64>((void*)v19, 0x30);
            Pair2 p2 = ((Pair2 (*)(u64, u64))v20)(t14, v14);
            u64 y2 = p2.y;
            m29 = y2;
        }
        m35 = m29;
    } else {
        m35 = v14;
    }
    self->mUnk00 = G_71017BDA60;
    u32 v21 = (u32)self->mUnk28;
    if (v21 != 0) {
        u64 v22 = self->mUnk30;
        if (!(v22 == 0)) {
            u64 v23 = At<u64>((void*)v22, 0x0);
            u64 v24 = At<u64>((void*)v23, 0x8);
            Pair2 p3 = ((Pair2 (*)(u64, u64))v24)(v22, m35);
            u64 y3 = p3.y;
        }
    }
    u32 v25 = (u32)self->mUnk08;
    if (v25 != 0) {
        u64 v26 = self->mUnk10;
        if (!(v26 == 0)) {
            Fn_SharedArrays_D1Ev(v26);
            u64 t19 = (u64)HeapOwner((void*)v26);
            if (!(t19 == 0)) {
                u64 v31 = At<u64>((void*)t19, 0x0);
                u64 v32 = At<u64>((void*)v31, 0x30);
                ((void (*)(u64, u64))v32)(t19, v26);
            }
        }
    }
    u64 t24 = (u64)HeapOwner(self);
    if (t24 == 0) {
        return;
    } else {
        u64 v37 = At<u64>((void*)t24, 0x0);  // cold
        u64 v38 = At<u64>((void*)v37, 0x30);  // cold
        ((u64 (*)(u64, void*, u64))v38)(t24, self, v38);  // cold
        return;  // cold
    }
}
