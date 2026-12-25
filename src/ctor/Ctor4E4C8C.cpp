// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/HeapFreeSel.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_7100019F00(void*) __asm__("Fn_7100019F00");
u64 Fn_NodeTree_D1Ev(void*) __asm__("_ZN8NodeTreeD1Ev");

struct Obj4E4C8C {
    u8 mPad0[0x10];
    u8 mUnk10;  // 0x10
    u8 mPad11[0x3F7];
    u64 mUnk408;  // 0x408
    u8 mPad410[0x8];
    u64 mUnk418;  // 0x418
    u8 mPad420[0x70];
    u64 mUnk490;  // 0x490
    u8 mPad498[0x10];
    u8 mUnk4A8;  // 0x4A8
    u8 mPad4A9[0x7];
    u64 mUnk4B0;  // 0x4B0
    u64 mUnk4B8;  // 0x4B8
};

u64 Fn_71004E4C8C(Obj4E4C8C* self) __asm__("Fn_71004E4C8C");

// 0x71004E4C8C
u64 Fn_71004E4C8C(Obj4E4C8C* self) {
    u64 v0 = self->mUnk4B0;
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
        u64 v2 = self->mUnk4B0;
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
                u64 v4 = self->mUnk4B0;
                if (!(v4 != l1)) {
                    u64 v5 = At<u64>((void*)l1, 0x10);
                    self->mUnk4B0 = v5;
                }
                u64 v6 = self->mUnk4B8;
                if (!(v6 != l1)) {
                    u64 v7 = At<u64>((void*)l1, 0x8);
                    self->mUnk4B8 = v7;
                }
                u64 v8 = At<u64>(self, 0x4C0);
                At<void*>(self, 0x4C0) = (u8*)v8 - 0x1;
                u64 v9 = At<u64>((void*)l1, 0x8);
                if (!(v9 == 0)) {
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
                if (m1 != 0) {
                    l1 = m1;
                    continue;
                } else {
                    break;
                }
            }
            u64 v13 = self->mUnk4B0;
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
                    u64 v15 = self->mUnk4B0;
                    if (!(v15 != l2)) {
                        u64 v16 = At<u64>((void*)l2, 0x10);
                        self->mUnk4B0 = v16;
                    }
                    u64 v17 = self->mUnk4B8;
                    if (!(v17 != l2)) {
                        u64 v18 = At<u64>((void*)l2, 0x8);
                        self->mUnk4B8 = v18;
                    }
                    u64 v19 = At<u64>(self, 0x4C0);
                    At<void*>(self, 0x4C0) = (u8*)v19 - 0x1;
                    u64 v20 = At<u64>((void*)l2, 0x8);
                    if (!(v20 == 0)) {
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
    u32 v24 = (u32)self->mUnk4A8;
    if (v24 != 0) {
        u64 v25 = self->mUnk490;
        if (!(v25 == 0)) {
            HeapFreeSel((void*)v25);  // inline HeapFreeSel
        }
    }
    u64 v32 = self->mUnk418;
    if (v32 != 0) {
        HeapFree((void*)v32);
    }
    u64 v39 = self->mUnk408;
    if (v39 != 0) {
        HeapFree((void*)v39);
    }
    u64 r3 = Fn_NodeTree_D1Ev((u8*)self + 0x18);
    u32 v46 = (u32)self->mUnk10;
    if (v46 == 0) {
        return r3;
    } else {
        return Fn_7100019F00(self);
    }
}
