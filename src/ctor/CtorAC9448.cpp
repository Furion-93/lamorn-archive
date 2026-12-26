// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct ObjAC9448 {
    u32 mUnk00;  // 0x00
};

void Fn_7100AC9448(ObjAC9448* self, u64 a1, u64 a2, u64 a3) __asm__("Fn_7100AC9448");

// 0x7100AC9448
void Fn_7100AC9448(ObjAC9448* self, u64 a1, u64 a2, u64 a3) {
    if (!((u64)((u8*)self + 0x4) > (u64)a1)) {
        if (!((u8*)a3 == (u8*)a2)) {
            u64 v0 = (u64)(s32)self->mUnk00;
            u64 t0 = (u64)((u64)a3 - (u64)a2);
            u64 t1 = (u64)((u64)((u8*)self + 0x4) + (v0 << 4));
            if (t1 >= (u64)a1) {
                if (!(t1 == (u64)a1)) {
                    u64 t2 = (u64)((u64)self + (v0 << 4));
                    u64 t3 = (u64)((s64)t0 >> 4);
                    u64 t4 = (u64)(t3 << 4);
                    u64 t5 = (u64)(t2 - 0xCull);
                    u64 l0 = t5;
                    for (;;) {
                        u64 v2 = At<u64>((void*)l0, 0x8);
                        At<u64>((u8*)l0 + (u64)t4, 0x0) = At<u64>((void*)l0, 0);
                        At<u64>((u8*)l0 + (u64)t4, 0x8) = v2;
                        if (l0 == (u64)a1) {
                            break;
                        }
                        l0 = (u64)(u8*)l0 - 0x10;
                    }
                }
                u64 l1 = a1;
                u64 l2 = a2;
                while (l2 != (u64)a3) {
                    u64 v3 = At<u64>((void*)l2, 0);
                    u64 v4 = At<u64>((void*)l2, 0x8);
                    At<u64>((void*)l1, 0) = v3;
                    At<u64>((void*)l1, 0x8) = v4;
                    l1 = (u64)(u8*)l1 + 0x10;
                    l2 = (u64)(u8*)l2 + 0x10;
                }
                u32 v5 = self->mUnk00;
                u64 t7 = (u64)(t0 >> 4);
                u32 t8 = (u32)(v5 + (u32)t7);
                self->mUnk00 = t8;
            }
        }
    }
}
