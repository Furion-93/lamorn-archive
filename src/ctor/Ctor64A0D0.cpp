// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_71013BF994[] __asm__("g_71013BF994");

struct Obj64A0D0;

void Fn_710064A0D0(Obj64A0D0* self, u64 a1, u64 a2) __asm__("Fn_710064A0D0");

// 0x710064A0D0
[[gnu::cold]] void Fn_710064A0D0(Obj64A0D0* self, u64 a1, u64 a2) {
    if (!((u64)self == (u64)a1)) {
        u64 from = (u64)self;
        u64 to = a2;
        for (;;) {
            At<u32>(to, 0) = At<u32>(from, 0);
            At<u8>(to, 0x4) = (u8)At<u8>(from, 0x4);
            At<u32>(from, 0) = 0;
            At<u8>(from, 0x4) = 0;
            u64 count = (u64)(s32)At<u32>(from, 0x8);
            asm("" : "+r"(count));
            At<u32>(to, 0x8) = (u32)count;
            if (!((s32)(u32)count < (s32)1)) {
                u64 offset = 0xC;
                u64 left = count;
                for (;;) {
                    u64 next = left - 1;
                    u64 dst = (u64)to + offset;
                    u64 lo = At<u64>((u8*)(u64)from + offset, 0x0);
                    u64 hi = At<u64>((u8*)offset + (u64)from, 0x8);
                    At<u32>((u8*)dst, 0x10) = At<u32>((u8*)offset + (u64)from, 0x10);
                    At<u64>((u8*)dst, 0x0) = lo;
                    At<u64>((u8*)dst, 0x8) = hi;
                    if (left == 1) {
                        break;
                    }
                    offset = (u64)offset + 0x14;
                    left = next;
                }
            }
            u32 capacity = At<u32>(from, 0x20);
            At<u32>(from, 0x8) = 0;
            At<u32>(to, 0x20) = capacity;
            At<u32>(to, 0x24) = At<u32>(from, 0x24);
            At<u64>(to, 0x28) = At<u64>(from, 0x28);
            At<u64>(from, 0x20) = 0;
            At<u64>(from, 0x28) = 0;
            u32 heap = At<u8>(to, 0x4);
            u64 items;
            if (heap != 0) {
                items = At<u64>(to, 0x28);  // cold
            } else {
                items = (u64)((u64)to + 0xC);
            }
            At<u64>(to, 0x30) = items;
            At<u64>(to, 0x38) = At<u64>(from, 0x38);
            At<u64>(to, 0x40) = At<u64>(from, 0x40);
            At<u64>(to, 0x48) = At<u64>(from, 0x48);
            At<void*>(from, 0x38) = G_71013BF994;
            At<u64>(from, 0x40) = 0;
            At<u64>(from, 0x48) = 0;
            if ((u64)from + 0x50 != (u64)a1) {
                from = (u64)from + 0x50;
                to = (u64)to + 0x50;
                continue;
            } else {
                break;
            }
        }
    }
}
