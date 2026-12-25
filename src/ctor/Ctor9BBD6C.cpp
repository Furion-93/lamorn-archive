// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct Obj9BBD6C {
    u8 mPad0[0x98];
    u32 mUnk98;  // 0x98
    u8 mUnk9C;  // 0x9C
    u8 mPad9D[0x7B];
    u64 mUnk118;  // 0x118
};

void Fn_71009BBD6C(Obj9BBD6C* self, u8* a1) __asm__("Fn_71009BBD6C");

// 0x71009BBD6C
void Fn_71009BBD6C(Obj9BBD6C* self, u8* a1) {
    u64 v0 = (u64)(s32)self->mUnk98;
    if ((u32)v0 == 0) {
        return;
    } else {
        u64 v1 = self->mUnk118;
        u64 t0 = (u64)(v1 + ((u64)((u64)v0 - 0x1) << 5));
        u64 v2 = At<u64>(a1, 0x8);
        u64 v3 = At<u64>(a1, 0x10);
        u64 v4 = At<u64>((void*)t0, 0x8);
        u64 v5 = At<u64>((void*)t0, 0x10);
        u32 t1 = (u32)((u32)v5 | (u32)v3);
        u64 t2 = (u64)((u64)t1 & 0x1ull);
        u64 t3 = (u64)(t2 | v2);
        u32 t4 = (u32)(((v3 != v5) ? t3 != 0x0ull : 0) ? 1 : 0);
        if (v2 != v4) {
            return;
        } else {
            if (((t4 >> 0) & 1) == 0) {
                u64 v6 = At<u64>(a1, 0x18);
                u64 v7 = At<u64>((void*)t0, 0x18);
                if (v6 != v7) {
                    return;
                } else {
                    if (v6 == 0) {
                        u64 v8 = At<u64>(a1, 0x0);
                        u64 v9 = At<u64>((void*)t0, 0x0);
                        if (v8 != v9) {
                            return;
                        } else {
                            self->mUnk98 = (u32)(u64)((u64)v0 - 0x1);
                            u32 v10 = (u32)self->mUnk9C;
                            u64 t5 = (u64)((v10 == 0x0u) ? 0xA0ull : 0x108ull);
                            u64 t6 = (u64)(self) + t5;
                            u32 v11 = At<u32>((void*)t6, 0x0);
                            u32 t7 = (u32)(v11 - 0x1u);
                            u64 t8 = (u64)(self) + t5;
                            At<u32>((void*)t8, 0x0) = t7;
                            return;
                        }
                    } else {
                        self->mUnk98 = (u32)(u64)((u64)v0 - 0x1);
                        u32 v12 = (u32)self->mUnk9C;
                        u64 t9 = (u64)((v12 == 0x0u) ? 0xA0ull : 0x108ull);
                        u32 v13 = At<u32>((u8*)self + (u64)t9, 0x0);
                        u32 t11 = (u32)(v13 - 0x1u);
                        u64 t12 = (u64)(self) + t9;
                        At<u32>((void*)t12, 0x0) = t11;
                        return;
                    }
                }
            } else {
                return;
            }
        }
    }
}
