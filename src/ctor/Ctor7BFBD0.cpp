// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Obj7BFBD0;

u64 Fn_71007BFBD0(Obj7BFBD0* self, u64 a1, u64 a2) __asm__("Fn_71007BFBD0");

// 0x71007BFBD0
u64 Fn_71007BFBD0(Obj7BFBD0* self, u64 a1, u64 a2) {
    u64 l0 = (u64)(u64)self;
    u64 l1 = a2;
    for (;;) {
        if (l0 == (u64)a1) {
            break;
        }
        At<u32>((void*)l1, 0) = At<u32>((void*)l0, 0);
        At<u64>((void*)l1, 0x8) = 0;
        At<u64>((void*)l1, 0x10) = 0;
        At<u64>((void*)l1, 0x18) = 0;
        At<u64>((void*)l1, 0x20) = 0;
        At<u64>((void*)l1, 0x8) = At<u64>((void*)l0, 0x8);
        u64 v2 = At<u64>((void*)l0, 0x10);
        u64 v3 = At<u64>((void*)l0, 0x18);
        At<u64>((void*)l1, 0x10) = v2;
        At<u64>((void*)l1, 0x18) = v3;
        u64 v4 = At<u64>((void*)l0, 0x20);
        At<u64>((void*)l1, 0x20) = v4;
        if (v4 != 0) {
            At<void*>((void*)l1, 0x8) = (u8*)l1 + 0x8;
        }
        l0 = (u64)(u64)(u8*)l0 + 0x28;
        l1 = (u64)(u64)(u8*)l1 + 0x28;
    }
    return l1;
}
