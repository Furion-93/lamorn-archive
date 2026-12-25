// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_71006DF18C(void*, u64, u64) __asm__("Fn_71006DF18C");

struct Obj12481E0 {
    u8 mPad0[0x120];
    u32 mUnk120;  // 0x120
    u8 mPad124[0x28];
    u8 mUnk14C;  // 0x14C
};

u64 Get12481E0(Obj12481E0* self, u64 a1, u64 a2, u64 a3, u8* a4);

// 0x71012481E0
u64 Get12481E0(Obj12481E0* self, u64 a1, u64 a2, u64 a3, u8* a4) {
    u32 v0 = self->mUnk120;
    if ((u32)(v0 + 0x1u) == 0) {
        return (u64)(u64)self;
    } else {
        u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
        u64 t1 = (u64)((Stride<16>*)(u64)a1 + t0);
        u64 t2 = (u64)(t1) + 0x570160ull;
        u64 v1 = At<u64>((void*)t2, 0x0);
        if (v1 == 0) {
            return v1;
        } else {
            u32 v2 = At<u32>((void*)v1, 0x18);
            if (v2 != v0) {
                return v1;
            } else {
                u32 v3 = (u32)At<u8>((void*)v1, 0x1C);
                u32 t3 = (u32)(v3 & 0x6u);
                if (t3 != 0x2u) {
                    return v1;
                } else {
                    u64 v4 = At<u64>((void*)v1, 0x0);
                    u64 v5 = At<u64>((void*)v4, 0x10);
                    u64 r0 = ((u64 (*)(u64))v5)(v1);
                    if ((u32)r0 != 0x92A21416u) {
                        return r0;
                    } else {
                        u32 v6 = (u32)self->mUnk14C;
                        u32 t4 = (u32)(v6 & 0xFEu);
                        if (t4 != 0x2u) {
                            return r0;
                        } else {
                            u32 v7 = At<u32>(a4, 0x24);
                            if (v7 != 0) {
                                return r0;
                            } else {
                                return Fn_71006DF18C(self, a1, 0x6);
                            }
                        }
                    }
                }
            }
        }
    }
}
