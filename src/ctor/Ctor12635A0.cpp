// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Obj12635A0 {
    u32 mUnk00;  // 0x00
};

void Fn_71012635A0(Obj12635A0* self, u64 a1, u64 a2, u64 a3) __asm__("Fn_71012635A0");

// 0x71012635A0
[[gnu::cold]] void Fn_71012635A0(Obj12635A0* self, u64 a1, u64 a2, u64 a3) {
    if (!((u64)((u8*)self + 0x4) > (u64)a1)) {
        if (a3 != a2) {
            asm("" : "+r"(a2));
            u64 v0 = (u64)(s32)self->mUnk00;
            u64 t2 = (u64)(((__int128)(s64)((u64)((u64)a3 - (u64)a2)) * (__int128)(s64)0x6666666666666667ull) >> 64);
            u64 t4 = (u64)(((u64)((s64)t2 >> 3)) + (t2 >> 63));
            auto lhs = (u64)(s64)(s32)(u32)v0;
            auto rhs = (u64)(s64)(s32)0x14u;
            u64 t1 = (u64)((u64)((u8*)self + 0x4) + lhs * rhs);
            if (!(t1 < (u64)a1)) {
                if (!(t1 == (u64)a1)) {
                    u64 l0 = ((u64)(((u64)((u64)&((Words<0x14>*)(u64)self)[(s32)(u32)v0])) - 0x10));
                    for (;;) {
                        u64 v1 = At<u64>((void*)l0, 0);
                        u64 t7 = (u64)(((u64)(t4 + (t4 << 2))) << 2);
                        u64 v2 = At<u64>((void*)l0, 0x8);
                        At<u32>((u8*)l0 + (u64)t7, 0x10) = At<u32>((void*)l0, 0x10);
                        At<u64>((u8*)l0 + (u64)t7, 0x0) = v1;
                        At<u64>((u8*)l0 + (u64)t7, 0x8) = v2;
                        if ((u8*)l0 != (u8*)a1) {
                            l0 = (u64)(u8*)l0 - 0x14;
                            continue;
                        }
                        break;
                    }
                }
                u64 l1 = a1;
                u8* l2 = (u8*)a2;
                while ((u8*)a3 != (u8*)l2) {
                    u64 v3 = At<u64>((void*)l2, 0);
                    u64 v4 = At<u64>((void*)l2, 0x8);
                    At<u32>((void*)l1, 0x10) = At<u32>((void*)l2, 0x10);
                    At<u64>((void*)l1, 0) = v3;
                    At<u64>((void*)l1, 0x8) = v4;
                    l1 = (u64)(u8*)l1 + 0x14;
                    l2 = l2 + 0x14;
                }
                self->mUnk00 = (u32)((u32)((u32)(self->mUnk00) + (u32)t4));
            }
        }
    }
}
