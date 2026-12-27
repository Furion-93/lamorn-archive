// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct ObjE56B70;

u64 Fn_7100E56B70(ObjE56B70* self, u32 a1) __asm__("Fn_7100E56B70");

// 0x7100E56B70
u64 Fn_7100E56B70(ObjE56B70* self, u32 a1) {
    if (a1 == 0xFFFFFFFFu)
        return 0;
    u64 r = 0;
    asm("" : "+r"(r));
    if ((a1 & 0x1F0000u) == (0x30u << 12)) {
        u32 t1 = (a1 >> 21) & 7;
        asm("" : "+r"(t1));
        u64 v0 = At<u64>((u8*)self + ((u64)t1 << 3), 0x30);
        if (v0 != 0) {
            u64 v1 = ((u64*)v0)[a1 & 0x3Fu];
            r = (u64)&((u64*)v1)[(a1 >> 6) & 0x3FF] + 4;
        }
    }
    return r;
}
