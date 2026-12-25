// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_7100FAEDF0(u64, u64, u64, u64) __asm__("Fn_7100FAEDF0");

struct Obj69F04 {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x13];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x58];
    u32 mUnk90;  // 0x90
    u8 mPad94[0x4];
    u64 mUnk98;  // 0x98
    u32 mUnkA0;  // 0xA0
    u8 mPadA4[0x4];
    u8 mUnkA8;  // 0xA8
};

void Get69F04(Obj69F04* self, u64 a1, u64 a2, f32 f0);

// 0x7100069F04
void Get69F04(Obj69F04* self, u64 a1, u64 a2, f32 f0) {
    u32 v0 = (u32)self->mUnk1C;
    u32 t0 = (u32)(v0 & 0xF8u);
    u32 v1 = (u32)self->mUnkA8;
    if (!((t0 == 0xD8u) ? v1 == 0x0u : 1)) {
        u32 v2 = self->mUnkA0;
        if (!(((v2 >> 31) & 1) != 0)) {
            u64 v3 = self->mUnk30;
            u32 v4 = At<u32>((void*)v3, 0x18);
            if (!((s32)v4 <= (s32)v2)) {
                u64 v5 = At<u64>((void*)v3, 0x20);
                if (!(v5 == 0)) {
                    u32 v6 = self->mUnk90;
                    if (!(v6 == 0)) {
                        u64 t1 = (u64)(v5 + (u64)(u64)(u32)v2 * (u64)(u64)(u32)0x98u);
                        u64 v7 = self->mUnk98;
                        u64 l2 = v7;
                        for (;;) {
                            u32 v8 = At<u32>((void*)l2, 0x0);
                            Fn_7100FAEDF0((u64)v8, a1, t1, a2);
                            u64 v9 = self->mUnk98;
                            u64 v10 = (u64)(s32)self->mUnk90;
                            u64 t2 = (u64)(v9 + (v10 << 2));
                            if ((u64)((u64)l2 + 0x4) != t2) {
                                u64 nl2 = (u64)((u64)l2 + 0x4);
                                l2 = nl2;
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                }
            }
        }
    }
}
