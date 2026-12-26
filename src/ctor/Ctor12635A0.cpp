// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Obj12635A0 {
    u32 mUnk00;  // 0x00
};

void Fn_71012635A0(Obj12635A0* self, u64 a1, u64 a2, u64 a3) __asm__("Fn_71012635A0");

// 0x71012635A0
void Fn_71012635A0(Obj12635A0* self, u64 a1, u64 a2, u64 a3) {
    if (!((u64)((u64)self + 0x4) > (u64)a1)) {
        if (!((u8*)a2 == (u8*)a3)) {
            u64 v0 = (u64)(s32)self->mUnk00;
            u64 t0 = (u64)((u64)a3 - (u64)a2);
            u64 t2 = (u64)(((__int128)(s64)t0 * (__int128)(s64)0x6666666666666667ull) >> 64);
            u64 t3 = (u64)((s64)t2 >> 3);
            u64 t4 = (u64)(t3 + (t2 >> 63));
            u64 t1 = (u64)((u64)((u64)self + 0x4) + (u64)(s64)(s32)(u32)v0 * (u64)(s64)(s32)0x14u);
            if (!(t1 < (u64)a1)) {
                if (!(t1 == (u64)a1)) {
                    u64 t5 = (u64)((u64)self + (u64)(s64)(s32)(u32)v0 * (u64)(s64)(s32)0x14u);
                    u64 t6 = (u64)(t4 + (t4 << 2));
                    u64 t7 = (u64)(t6 << 2);
                    u64 t8 = (u64)(t5 - 0x10ull);
                    u64 l0 = t8;
                    for (;;) {
                        u64 v1 = At<u64>((void*)l0, 0);
                        u64 v2 = At<u64>((void*)l0, 0x8);
                        u8* t9 = (u8*)((u64)(l0 + t7));
                        At<u32>(t9, 0x10) = At<u32>((void*)l0, 0x10);
                        At<u64>(t9, 0) = v1;
                        At<u64>(t9, 0x8) = v2;
                        if ((u8*)l0 != (u8*)a1) {
                            l0 = (u64)((u64)l0 - 0x14);
                            continue;
                        }
                        break;
                    }
                }
                u64 l1 = a1;
                u64 l2 = a2;
                while (l2 != (u64)a3) {
                    u64 v4 = At<u64>((void*)l2, 0);
                    u64 v5 = At<u64>((void*)l2, 0x8);
                    At<u32>((void*)l1, 0x10) = At<u32>((void*)l2, 0x10);
                    At<u64>((void*)l1, 0) = v4;
                    At<u64>((void*)l1, 0x8) = v5;
                    l1 = (u64)((u64)l1 + 0x14);
                    l2 = (u64)((u64)l2 + 0x14);
                }
                u32 v7 = self->mUnk00;
                u32 t10 = (u32)(v7 + (u32)t4);
                self->mUnk00 = t10;
            }
        }
    }
}
