// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct ObjF020EC {
    u64 mUnk00;  // 0x00
    u32 mUnk08;  // 0x08
};

void* Fn_7100F020EC(ObjF020EC* self, u8* a1) __asm__("Fn_7100F020EC");

// 0x7100F020EC
[[gnu::cold]] void* Fn_7100F020EC(ObjF020EC* self, u8* a1) {
    void* m101;
    if ((u64)(u64)self == (u64)a1) {
        m101 = self;
    } else {
        u32 v0 = self->mUnk08;
        u32 v1 = At<u32>(a1, 0x8);
        u64 v2 = self->mUnk00;
        if (v0 != v1) {
            if (!(v2 == 0)) {
                u32 v3 = At<u32>((void*)v2, 0x10);
                u32 t0 = (u32)(v3 - 0x1u);
                At<u32>((void*)v2, 0x10) = t0;
                if (!(v3 != 0x1u)) {
                    u64 v4 = At<u64>((void*)v2, 0x0);
                    u64 v5 = At<u64>((void*)v4, 0x8);
                    ((void (*)(u64))v5)(v2);
                }
                self->mUnk00 = 0x0;
            }
        } else {
            if (!(v2 == 0)) {
                u32 v6 = At<u32>((void*)v2, 0x10);
                u32 t1 = (u32)(v6 - 0x1u);
                At<u32>((void*)v2, 0x10) = t1;
                if (!(v6 != 0x1u)) {
                    u64 v7 = At<u64>((void*)v2, 0x0);
                    u64 v8 = At<u64>((void*)v7, 0x8);
                    ((void (*)(u64))v8)(v2);
                }
                self->mUnk00 = 0x0;
            }
            u64 v9 = At<u64>(a1, 0x0);
            if (!(v9 == 0)) {
                self->mUnk00 = v9;
                u32 v10 = At<u32>((void*)v9, 0x10);
                u32 t2 = (u32)(v10 + 0x1u);
                At<u32>((void*)v9, 0x10) = t2;
            }
        }
        m101 = self;
    }
    return m101;
}
