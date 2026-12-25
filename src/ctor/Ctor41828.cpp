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

u64 Fn_7100624650(void*) __asm__("Fn_7100624650");
void Fn_ClearListEAD184(void*) __asm__("_Z15ClearListEAD184P10ListEAD184");

struct Obj41828 {
    u8 mPad0[0x50];
    u64 mUnk50;  // 0x50
    u8 mPad58[0x8];
    u64 mUnk60;  // 0x60
    u8 mPad68[0x48];
    u64 mUnkB0;  // 0xB0
    u8 mPadB8[0x10];
    u64 mUnkC8;  // 0xC8
    u64 mUnkD0;  // 0xD0
};

u64 Fn_7100041828(Obj41828* self) __asm__("Fn_7100041828");

// 0x7100041828
u64 Fn_7100041828(Obj41828* self) {
    u64 v0 = self->mUnkC8;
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
        u64 v2 = self->mUnkC8;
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
                u64 v4 = self->mUnkC8;
                if (!(v4 != l1)) {
                    u64 v5 = At<u64>((void*)l1, 0x10);
                    self->mUnkC8 = v5;
                }
                u64 v6 = self->mUnkD0;
                if (!(v6 != l1)) {
                    u64 v7 = At<u64>((void*)l1, 0x8);
                    self->mUnkD0 = v7;
                }
                u64 v8 = At<u64>(self, 0xD8);
                At<void*>(self, 0xD8) = (u8*)v8 - 0x1;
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
            u64 v13 = self->mUnkC8;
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
                    u64 v15 = self->mUnkC8;
                    if (!(v15 != l2)) {
                        u64 v16 = At<u64>((void*)l2, 0x10);
                        self->mUnkC8 = v16;
                    }
                    u64 v17 = self->mUnkD0;
                    if (!(v17 != l2)) {
                        u64 v18 = At<u64>((void*)l2, 0x8);
                        self->mUnkD0 = v18;
                    }
                    u64 v19 = At<u64>(self, 0xD8);
                    At<void*>(self, 0xD8) = (u8*)v19 - 0x1;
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
    u64 v24 = self->mUnkB0;
    if (v24 != 0) {
        HeapFreeSel((void*)v24);  // inline HeapFreeSel
    }
    u64 v31 = self->mUnk60;
    if (v31 != 0) {
        HeapFree((void*)v31);
    }
    u64 v38 = self->mUnk50;
    if (v38 != 0) {
        HeapFree((void*)v38);
    }
    Fn_ClearListEAD184((u8*)self + 0x30);
    Fn_7100624650((u8*)self + 0x18);
    return Fn_7100624650(self);
}
