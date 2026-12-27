// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

f32 InitD69AD0(void*, u64, u64, u64) __asm__("_Z10InitD69AD0P9ObjD69AD0mmPh");

struct ObjD69A60;

u32 Fn_7100D69A60(ObjD69A60* self, u64 a1, u64 a2, f32 f0) __asm__("Fn_7100D69A60");

// 0x7100D69A60
[[gnu::cold]] u32 Fn_7100D69A60(ObjD69A60* self, u64 a1, u64 a2, f32 f0) {
    alignas(4) u8 locC[0x44];
    alignas(8) u8 loc0[0xC];
    At<u32>(locC, 0x0) = 0;
    u32 k = (u32)(u64)self;
    asm("" : "+r"(k));
    u64 n;
    if ((u32)(u64)self == 0) {
        n = 0xFFFFFFFFFFFFFFFF;  // cold
    } else {
        u64 end = a1 + ((u64)(s64)(s32)k << 3);
        u64 p = a1;
        do {
            u32 x = At<u32>(p, 0);
            u32 y = At<u32>(p, 0x4);
            p = p + 8;
            InitD69AD0(locC, x, y, a2);
        } while (p != end);
        n = (u64)(s32)At<u32>(locC, 0x0) - 1;
    }
    return (u32)At<u16>(&((u16*)locC)[n], 0x4);
}
