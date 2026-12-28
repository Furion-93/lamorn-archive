// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct Props95558C {
    u8 _00[0x8];
    bool mUnk08;  // 0x08
};

void ReadProps95558C(Props95558C* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710095558C");

// 0x710095558C
[[gnu::cold]] void ReadProps95558C(Props95558C* p, CInputStream& in, const LooseDataScope& scope) {
    u32 count = in.ReadShort();  // cold
#pragma nounroll  // cold
    for (u32 i = 0; i < count; i++) {  // cold
        u32 id = in.ReadLong();  // cold
        u16 size = in.ReadShort();  // cold
        switch (id) {  // cold
        case 0x47774E02:  // cold
            ReadBool(&p->mUnk08, in, scope);  // cold
            break;  // cold
        default:  // cold
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
