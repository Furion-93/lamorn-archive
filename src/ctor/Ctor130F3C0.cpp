// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Obj130F3C0;

u32 Get130F3C0(Obj130F3C0* self, u8* a1);

// 0x710130F3C0
u32 Get130F3C0(Obj130F3C0* self, u8* a1) {
    u64 v0 = At<u64>(a1, 0);
    u64 v1 = At<u64>(v0, 0x18);
    u32 r0 = ((u32 (*)(void*))v1)(a1);
    u64 m7;
    if ((u32)r0 != 0x3F069BE4u) {
        // the original leaves the value unset here  // cold
    } else {
        u64 v2 = At<u64>(a1, 0);
        u64 v3 = At<u64>(v2, 0xA0);
        u64 r1 = ((u64 (*)(void*))v3)(a1);
        u64 t0 = (u64)(self) + 0x6F02C8ull;
        u8* v4 = At<u8*>(t0, 0);
        u64 t1 = (u64)(v4) + 0xAEE68ull;
        u32 v5 = At<u32>(t1, 0);
        u32 v6 = At<u32>(r1, 0);
        u32 t2 = (u32)(((u32)(v6 & v5) != 0) ? 1 : 0);
        m7 = (u64)t2;
    }
    u32 t3 = (u32)(((u32)r0 == 0x3F069BE4u) ? 1 : 0);
    auto op0 = t3;
    asm("" : "+r"(op0));
    return op0 & (u32)m7;
}
