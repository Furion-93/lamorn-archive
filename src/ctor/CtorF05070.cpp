// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct ObjF05070 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
};

u64 InitF05070(ObjF05070* self, u32 a1);

// 0x7100F05070
[[gnu::cold]] u64 InitF05070(ObjF05070* self, u32 a1) {
    struct Bits {
        u64 mWords[2];
    };
    Bits bits = At<Bits>(self, 0x8);
    s64 at = (s32)a1;
    u64 word = bits.mWords[(u64)at >> 6] >> (at & 63);
    u64 out;
    if ((word & 1) == 0)
        return 0;  // cold
    if (a1 == 0x2F) {
        out = (u64)self + 0x30;
    } else if (a1 == 0x30) {
        out = (u64)self + 0x40;
    } else {
        if (a1 != 0x2E)
            return 0;  // cold
        out = (u64)self + 0x20;
    }
    return out;
}
