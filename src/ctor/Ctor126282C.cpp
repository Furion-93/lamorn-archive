// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Obj126282C {
    u32 mUnk00;  // 0x00
};

void Fn_710126282C(Obj126282C* self, u64 a1, u64 a2, u64 a3) __asm__("Fn_710126282C");

// 0x710126282C
void Fn_710126282C(Obj126282C* self, u64 a1, u64 a2, u64 a3) {
    if (!((u64)((u8*)self + 0x4) > (u64)a1)) {
        if (!((u8*)a2 == (u8*)a3)) {
            u64 v0 = (u64)(s32)self->mUnk00;
            u64 t0 = (u64)((u64)a3 - (u64)a2);
            u64 t2 = (u64)(((__int128)(s64)t0 * (__int128)(s64)0x2AAAAAAAAAAAAAABull) >> 64);
            u64 t3 = (u64)((s64)t2 >> 1);
            u64 t4 = (u64)(t3 + (t2 >> 63));
            u64 t1 = (u64)((u64)((u8*)self + 0x4) + (u64)(s64)(s32)(u32)v0 * (u64)(s64)(s32)0xCu);
            if (!(t1 < (u64)a1)) {
                if (!(t1 == (u64)a1)) {
                    u64 t5 = (u64)((u64)self + (u64)(s64)(s32)(u32)v0 * (u64)(s64)(s32)0xCu);
                    u64 t6 = (u64)(t4 + (t4 << 1));
                    u64 t7 = (u64)(t6 << 2);
                    u64 t8 = (u64)(t5 - 8);
                    u64 l0 = t8;
                    for (;;) {
                        u64 v1 = At<u64>((void*)l0, 0);
                        At<u32>((u8*)l0 + (u64)t7, 0x8) = At<u32>((void*)l0, 0x8);
                        At<u64>((u8*)l0 + (u64)t7, 0x0) = v1;
                        if ((u8*)l0 != (u8*)a1) {
                            l0 = (u64)(u8*)l0 - 0xC;
                            continue;
                        }
                        break;
                    }
                }
                u64 l1 = a1;
                u64 l2 = a2;
                while (l2 != (u64)a3) {
                    u64 v3 = At<u64>((void*)l2, 0);
                    At<u32>((void*)l1, 0x8) = At<u32>((void*)l2, 0x8);
                    At<u64>((void*)l1, 0) = v3;
                    l1 = (u64)(u8*)l1 + 0xC;
                    l2 = (u64)(u8*)l2 + 0xC;
                }
                u32 v5 = self->mUnk00;
                u32 t10 = (u32)(v5 + (u32)t4);
                self->mUnk00 = t10;
            }
        }
    }
}
