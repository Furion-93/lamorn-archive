// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 G_71013BEE0C[] __asm__("g_71013BEE0C") __attribute__((aligned(4)));

struct Obj4660E4 {
    u8 mPad0[0x18];
    f32 mUnk18;  // 0x18
    f32 mUnk1C;  // 0x1C
    f32 mUnk20;  // 0x20
    u8 mUnk24;  // 0x24
};

u32 Get4660E4(Obj4660E4* self, u8* a1);

// 0x71004660E4
u32 Get4660E4(Obj4660E4* self, u8* a1) {
    u32 v0 = (u32)self->mUnk24;
    if (v0 == 0) {
        return 0x0;
    } else {
        u64 v1 = (u64)(s32)At<u32>(a1, 0x0);
        if ((u32)v1 == 0) {
            return 0x0;
        } else {
            f32 v2 = self->mUnk18;
            f32 v3 = self->mUnk1C;
            f32 v4 = self->mUnk20;
            u64 t0 = (u64)(v1 << 3);
            f32 v5 = At<f32>(G_71013BEE0C, 0);
            u64 v6 = At<u64>(a1, 0x220);
            u64 l0 = v6;
            u64 l1 = t0;
            for (;;) {
                u64 v7 = At<u64>((void*)l0, 0x0);
                f32 v8 = At<f32>((void*)v7, 0x60);
                f32 t1 = __builtin_fabsf(v8 - v2);
                if (t1 < v5) {
                    f32 v9 = At<f32>((void*)v7, 0x64);  // warm 300
                    f32 t2 = __builtin_fabsf(v9 - v3);  // warm 300
                    if (!(t2 < v5)) {  // warm 300
                        u64 t3 = (u64)(l1 - 0x8ull);
                        if (l1 != 0x8ull) {
                            u64 nl0 = (u64)((u64)l0 + 0x8);
                            u64 nl1 = t3;
                            l0 = nl0;
                            l1 = nl1;
                            continue;
                        } else {
                            return 0x0;
                        }
                    } else {  // warm 300
                        f32 v10 = At<f32>((void*)v7, 0x68);
                        f32 t4 = __builtin_fabsf(v10 - v4);
                        if (!(t4 < v5)) {
                            u64 t5 = (u64)(l1 - 0x8ull);  // warm 10
                            if (l1 != 0x8ull) {  // warm 10
                                u64 nl0 = (u64)((u64)l0 + 0x8);
                                u64 nl1 = t5;
                                l0 = nl0;
                                l1 = nl1;
                                continue;
                            } else {  // warm 10
                                return 0x0;
                            }
                        } else {
                            return 0x1;
                        }
                    }
                } else {
                    u64 t6 = (u64)(l1 - 0x8ull);
                    if (l1 != 0x8ull) {
                        u64 nl0 = (u64)((u64)l0 + 0x8);
                        u64 nl1 = t6;
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    } else {
                        return 0x0;
                    }
                }
            }
        }
    }
}
