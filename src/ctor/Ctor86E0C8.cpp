// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Obj86E0C8 {
    u32 mUnk00;  // 0x00
};

void Fn_710086E0C8(Obj86E0C8* self) __asm__("Fn_710086E0C8");

// 0x710086E0C8
void Fn_710086E0C8(Obj86E0C8* self) {
    u32 v0 = self->mUnk00;
    if (v0 != 0) {
        u64 t0 = (u64)(s32)v0;
        u64 t1 = (u64)((u64)((u8*)self + 0x4) + (u64)(s64)(s32)(u32)t0 * (u64)(s64)(s32)0x1Cu);
        u64 l0 = (u64)(u8*)self + 0x4;
        u64 l1 = (u64)v0;
        u64 l2 = t1;
        for (;;) {
            u32 v1 = At<u32>((void*)l0, 0x14);
            u64 m9;
            u64 m8;
            if (v1 == 0) {
                m9 = l1;
                m8 = (u64)(u8*)l0 + 0x1C;
            } else {
                u64 t2 = (u64)(l0 - (u64)((u8*)self + 0x4));
                u64 t3 = (u64)(((__int128)(s64)t2 * (__int128)(s64)0x4924924924924925ull) >> 64);
                u64 t4 = (u64)((s64)t3 >> 3);
                u64 t5 = (u64)(t4 + (t3 >> 63));
                u64 m4;
                if (l2 != (u64)((u8*)l0 + 0x1C)) {
                    u64 l3 = t5;
                    u64 l4 = (u64)(u8*)l0 + 0x1C;
                    u64 l5 = 4 + t5 * 0x1Cull;
                    for (;;) {
                        u64 v2 = At<u64>((void*)l4, 0);
                        u64 v3 = At<u64>((void*)l4, 0x8);
                        u8* t7 = (u8*)((u64)((u64)self + l5));
                        u64 v4 = At<u64>((void*)l4, 0x10);
                        At<u32>(t7, 0x18) = At<u32>((void*)l4, 0x18);
                        At<u64>(t7, 0x8) = v3;
                        At<u64>(t7, 0x10) = v4;
                        At<u64>(t7, 0) = v2;
                        u64 v6 = (u64)(s32)self->mUnk00;
                        u64 t8 = (u64)((u64)((u8*)self + 0x4) + (u64)(s64)(s32)(u32)v6 * (u64)(s64)(s32)0x1Cu);
                        if ((u64)((u8*)l4 + 0x1C) == t8) {
                            break;
                        }
                        l3 = (u64)(u8*)l3 + 0x1;
                        l4 = (u64)(u8*)l4 + 0x1C;
                        l5 = (u64)(u8*)l5 + 0x1C;
                    }
                    m4 = (u64)(u8*)l3 + 0x1;
                } else {
                    m4 = t5;
                }
                self->mUnk00 = (u32)m4;
                m9 = m4;
                m8 = l0;
            }
            u64 t9 = (u64)((u64)((u8*)self + 0x4) + (u64)(s64)(s32)(u32)m9 * (u64)(s64)(s32)0x1Cu);
            if (m8 == t9) {
                break;
            }
            l0 = m8;
            l1 = m9;
            l2 = t9;
        }
    }
}
