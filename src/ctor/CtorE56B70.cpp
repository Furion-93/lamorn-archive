// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct ObjE56B70;

u64 Fn_7100E56B70(ObjE56B70* self, u32 a1) __asm__("Fn_7100E56B70");

// 0x7100E56B70
u64 Fn_7100E56B70(ObjE56B70* self, u32 a1) {
    if ((u32)((u32)a1 + 1) == 0) {
        return 0;
    }
    if (((u32)a1 & 0x1F0000u) != (0x30u << 12)) {
        return 0;
    }
    u32 t1 = (u32)(((u32)a1 >> 21) & 7);
    u8* t2 = (u8*)((u64)((u64)self + ((u64)(u32)t1 << 3)));
    u64 v0 = At<u64>(t2, 0x30);
    if (v0 == 0) {
        return 0;
    }
    u8* t4 = (u8*)((u64)&((u64*)(v0))[(u64)(u32)((u32)a1 & 0x3Fu)]);
    u64 v1 = At<u64>(t4, 0);
    u32 t5 = (u32)(((u32)a1 >> 6) & 0x3FF);
    u64 t6 = (u64)&((u64*)(v1))[(u64)(u32)t5];
    return t6 + 4;
}
