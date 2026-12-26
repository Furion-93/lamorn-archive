// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

void Fn_710018F598(void* out, CInputStream& in) __asm__("Fn_710018F598");

struct Blob16 {
    u64 mA, mB;
};

struct Props816594 {
    u8 mPadUnk00[0x8];
    Blob16 mUnk08;  // 0x08
};

void Fn_7100816594(Props816594* p, CInputStream& in) __asm__("Fn_7100816594");

// 0x7100816594
[[gnu::cold]] void Fn_7100816594(Props816594* p, CInputStream& in) {
    u32 count = in.ReadShort();
#pragma nounroll
    for (u32 i = 0; i < count; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xD973EB4B:  // cold
            {
                Blob16 tmp;
                Fn_710018F598(&tmp, in);
                p->mUnk08.mA = tmp.mA;
                p->mUnk08.mB = tmp.mB;
            }
            break;  // cold
        default:  // cold
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
