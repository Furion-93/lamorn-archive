// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct Blob16 {
    u64 mA, mB;
};

struct Props816594 {
    u8 _00[0x8];
    Blob16 mUnk08;  // 0x08
};

void ReadProps816594(Props816594* p, CInputStream& in) __asm__("Fn_7100816594");

// 0x7100816594
[[gnu::cold]] void ReadProps816594(Props816594* p, CInputStream& in) {
    u32 count = in.ReadShort();
#pragma nounroll
    for (u32 i = 0; i < count; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xD973EB4B:  // cold
            {
                Blob16 tmp;
                ReadAssetId((StreamGuid*)&tmp, in);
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
