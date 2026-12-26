// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_7100FAEDF0(u64, u64, u64, u64) __asm__("Fn_7100FAEDF0");

struct Obj69F04 {
    u8 mPad00[0x1C];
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
    u32 v0 = self->mUnk1C;
    u32 v1 = self->mUnkA8;
    if ((v0 & 0xF8u) == 0xD8u && v1 != 0) {
        u32 v2 = self->mUnkA0;
        if (!(((v2 >> 31) & 1) != 0)) {
            u64 v3 = self->mUnk30;
            u32 v4 = At<u32>(v3, 0x18);
            if (!((s32)v4 <= (s32)v2)) {
                u64 v5 = At<u64>(v3, 0x20);
                if (v5 != 0) {
                    if (self->mUnk90 != 0) {
                        u64 t1 = v5 + (u64)(u32)v2 * (u64)(u32)0x98u;
                        u64 l2 = self->mUnk98;
                        for (;;) {
                            u32 v8 = At<u32>(l2, 0);
                            Fn_7100FAEDF0((u64)v8, a1, t1, a2);
                            u64 v9 = self->mUnk98;
                            u64 v10 = (u64)(s32)self->mUnk90;
                            if ((u64)l2 + 0x4 != (v9 + (v10 << 2))) {
                                l2 = (u64)l2 + 0x4;
                                continue;
                            }
                            break;
                        }
                    }
                }
            }
        }
    }
}
