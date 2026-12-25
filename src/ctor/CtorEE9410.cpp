// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/HeapFreeSel.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017BDA60[] __asm__("g_71017BDA60");
void Fn_SharedArrays_D1Ev(u64) __asm__("_ZN12SharedArraysD1Ev");

struct ObjEE9410 {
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

void InitEE9410(ObjEE9410* self);

// 0x7100EE9410
void InitEE9410(ObjEE9410* self) {
    u64 v0 = self->mUnk40;
    if (v0 != 0) {
        u64 l0 = v0;
        for (;;) {
            At<u64>((void*)l0, 0x38) = 0x0;
            u64 v1 = At<u64>((void*)l0, 0x10);
            if (v1 != 0) {
                l0 = v1;
                continue;
            } else {
                break;
            }
        }
        u64 v2 = self->mUnk40;
        if (!(v2 == 0)) {
            u64 l1 = v2;
            for (;;) {
                u64 m1;
                if (l1 == 0) {
                    m1 = 0x0;
                } else {
                    u64 v3 = At<u64>((void*)l1, 0x10);
                    m1 = v3;
                }
                u64 v4 = self->mUnk40;
                if (!(v4 != l1)) {
                    u64 v5 = At<u64>((void*)l1, 0x10);
                    self->mUnk40 = v5;
                }
                u64 v6 = self->mUnk48;
                if (!(v6 != l1)) {
                    u64 v7 = At<u64>((void*)l1, 0x8);
                    self->mUnk48 = v7;
                }
                u64 v8 = At<u64>(self, 0x50);
                At<void*>(self, 0x50) = (u8*)v8 - 0x1;
                u64 v9 = At<u64>((void*)l1, 0x8);
                if (v9 != 0) {
                    u64 v10 = At<u64>((void*)l1, 0x10);
                    At<u64>((void*)v9, 0x10) = v10;
                }
                u64 v11 = At<u64>((void*)l1, 0x10);
                if (!(v11 == 0)) {
                    u64 v12 = At<u64>((void*)l1, 0x8);
                    At<u64>((void*)v11, 0x8) = v12;
                }
                At<u64>((void*)l1, 0x8) = 0x0;
                At<u64>((void*)l1, 0x10) = 0x0;
                if (m1 == 0) {
                    break;
                } else {
                    l1 = m1;
                    continue;
                }
            }
            u64 v13 = self->mUnk40;
            if (!(v13 == 0)) {
                u64 l2 = v13;
                for (;;) {
                    u64 m8;
                    if (l2 == 0) {
                        m8 = 0x0;
                    } else {
                        u64 v14 = At<u64>((void*)l2, 0x10);
                        m8 = v14;
                    }
                    u64 v15 = self->mUnk40;
                    if (!(v15 != l2)) {
                        u64 v16 = At<u64>((void*)l2, 0x10);
                        self->mUnk40 = v16;
                    }
                    u64 v17 = self->mUnk48;
                    if (!(v17 != l2)) {
                        u64 v18 = At<u64>((void*)l2, 0x8);
                        self->mUnk48 = v18;
                    }
                    u64 v19 = At<u64>(self, 0x50);
                    At<void*>(self, 0x50) = (u8*)v19 - 0x1;
                    u64 v20 = At<u64>((void*)l2, 0x8);
                    if (v20 != 0) {
                        u64 v21 = At<u64>((void*)l2, 0x10);
                        At<u64>((void*)v20, 0x10) = v21;
                    }
                    u64 v22 = At<u64>((void*)l2, 0x10);
                    if (!(v22 == 0)) {
                        u64 v23 = At<u64>((void*)l2, 0x8);
                        At<u64>((void*)v22, 0x8) = v23;
                    }
                    At<u64>((void*)l2, 0x8) = 0x0;
                    At<u64>((void*)l2, 0x10) = 0x0;
                    if (m8 == 0) {
                        break;
                    } else {
                        l2 = m8;
                        continue;
                    }
                }
            }
        }
    }
    self->mUnk00 = G_71017BDA60;
    u32 v24 = (u32)self->mUnk28;
    if (v24 != 0) {
        u64 v25 = self->mUnk30;
        if (!(v25 == 0)) {
            u64 v26 = At<u64>((void*)v25, 0x0);
            u64 v27 = At<u64>((void*)v26, 0x8);
            ((void (*)(u64))v27)(v25);
        }
    }
    u32 v28 = (u32)self->mUnk08;
    if (v28 != 0) {
        u64 v29 = self->mUnk10;
        if (!(v29 == 0)) {
            Fn_SharedArrays_D1Ev(v29);
            HeapFreeSel((void*)v29);  // inline HeapFreeSel
        }
    }
    HeapFree(self);
}
