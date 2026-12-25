// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_7101009820(void*, u64, u32) __asm__("Fn_7101009820");

struct Obj10096E0 {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x13];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x48];
    u32 mUnk80;  // 0x80
    u32 mUnk84;  // 0x84
    u32 mUnk88;  // 0x88
    u8 mPad8C[0x5];
    u8 mUnk91;  // 0x91
};

void Fn_71010096E0(Obj10096E0* self, u64 a1) __asm__("Fn_71010096E0");

// 0x71010096E0
void Fn_71010096E0(Obj10096E0* self, u64 a1) {
    u32 v0 = (u32)self->mUnk1C;
    if ((u32)(0x98u & (u32)~v0) != 0) {
        return;
    } else {
        u32 v1 = (u32)self->mUnk91;
        if (v1 == 0) {
            u32 v2 = self->mUnk80;
            u32 t0 = (u32)(v2 + 0x1u);
            u64 v3 = self->mUnk30;
            self->mUnk80 = t0;
            u32 v4 = At<u32>((void*)v3, 0x28);
            u32 m0;
            if ((s32)v2 < (s32)v4) {
                m0 = t0;
            } else {
                u32 t1 = (u32)(t0 - v4);
                self->mUnk80 = t1;
                m0 = t1;
            }
            u32 v5 = At<u32>((void*)v3, 0x18);
            if ((s32)v5 < (s32)0x1u) {
                return;
            } else {
                u64 v6 = At<u64>((void*)v3, 0x20);
                u32 v7 = At<u32>((void*)v6, 0x0);
                if (v7 != m0) {
                    u64 t2 = (u64)((u64)v5 - 0x1ull);
                    u64 l0 = 0x0;
                    for (;;) {  // warm
                        if (t2 == l0) {  // warm
                            return;  // warm
                        } else {
                            u64 t3 = (u64)((u8*)v6 + 0x4) + (l0 << 2);  // warm
                            u32 v8 = At<u32>((void*)t3, 0x0);  // warm
                            if (v8 != m0) {  // warm
                                l0 = (u64)(u64)(u8*)l0 + 0x1;  // cold
                                continue;  // cold
                            } else {
                                self->mUnk84 = (u32)(u64)(u64)(u8*)l0 + 0x1;  // warm
                                if ((u64)(u64)((u8*)l0 + 0x1) < (u64)v5) {  // warm
                                    u32 t4 = (u32)(v0 & 0xF8u);  // warm
                                    self->mUnk88 = 0x0;  // warm
                                    if (t4 != 0xD8u) {  // warm
                                        return;  // warm
                                    } else {
                                        Fn_7101009820(self, a1, (u32)((u64)(u64)(u8*)l0 + 0x1));  // warm
                                        return;  // warm
                                    }
                                } else {
                                    return;  // warm
                                }
                            }
                        }
                    }
                } else {
                    self->mUnk84 = 0x0;
                    u32 t5 = (u32)(v0 & 0xF8u);
                    self->mUnk88 = 0x0;
                    if (t5 != 0xD8u) {
                        return;
                    } else {
                        Fn_7101009820(self, a1, (u32)0x0);
                        return;
                    }
                }
            }
        } else {
            self->mUnk91 = 0x0;
            return;
        }
    }
}
