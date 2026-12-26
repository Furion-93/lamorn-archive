// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_71013BF994[] __asm__("g_71013BF994");

struct Obj64A0D0;

void Fn_710064A0D0(Obj64A0D0* self, u64 a1, u64 a2) __asm__("Fn_710064A0D0");

// 0x710064A0D0
void Fn_710064A0D0(Obj64A0D0* self, u64 a1, u64 a2) {
    if (!((u64)self == (u64)a1)) {
        u64 l0 = (u64)self;
        u64 l1 = a2;
        for (;;) {
            At<u32>(l1, 0) = At<u32>(l0, 0);
            At<u8>(l1, 0x4) = (u8)At<u8>(l0, 0x4);
            At<u32>(l0, 0) = 0;
            At<u8>(l0, 0x4) = 0;
            u64 v2 = (u64)(s32)At<u32>(l0, 0x8);
            At<u32>(l1, 0x8) = (u32)v2;
            if (!((s32)(u32)v2 < (s32)1)) {
                u64 l2 = 0xC;
                u64 l3 = v2;
                for (;;) {
                    u64 t2 = l3 - 1;
                    u64 v3 = At<u64>((u8*)l2 + (u64)l0, 0x0);
                    u64 v4 = At<u64>((u8*)l2 + (u64)l0, 0x8);
                    At<u32>((u8*)l2 + (u64)l1, 0x10) = At<u32>((u8*)l2 + (u64)l0, 0x10);
                    At<u64>((u8*)l2 + (u64)l1, 0x0) = v3;
                    At<u64>((u8*)l2 + (u64)l1, 0x8) = v4;
                    if (l3 == 1) {
                        break;
                    }
                    l2 = (u64)l2 + 0x14;
                    l3 = t2;
                }
            }
            u32 v6 = At<u32>(l0, 0x20);
            At<u32>(l0, 0x8) = 0;
            At<u32>(l1, 0x20) = v6;
            At<u32>(l1, 0x24) = At<u32>(l0, 0x24);
            At<u64>(l1, 0x28) = At<u64>(l0, 0x28);
            At<u64>(l0, 0x20) = 0;
            At<u64>(l0, 0x28) = 0;
            u32 v9 = At<u8>(l1, 0x4);
            u64 m6;
            if (v9 != 0) {
                m6 = At<u64>(l1, 0x28);  // cold
            } else {
                m6 = (u64)((u64)l1 + 0xC);
            }
            At<u64>(l1, 0x30) = m6;
            At<u64>(l1, 0x38) = At<u64>(l0, 0x38);
            At<u64>(l1, 0x40) = At<u64>(l0, 0x40);
            At<u64>(l1, 0x48) = At<u64>(l0, 0x48);
            At<void*>(l0, 0x38) = G_71013BF994;
            At<u64>(l0, 0x40) = 0;
            At<u64>(l0, 0x48) = 0;
            if ((u64)l0 + 0x50 != (u64)a1) {
                l0 = (u64)l0 + 0x50;
                l1 = (u64)l1 + 0x50;
                continue;
            } else {
                break;
            }
        }
    }
}
