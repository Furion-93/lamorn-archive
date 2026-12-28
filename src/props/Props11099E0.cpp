// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct Props11099E0 {
    u8 _00[0x8];
    bool mUnk08;  // 0x08
    bool mUnk09;  // 0x09
};

void ReadProps11099E0(Props11099E0* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71011099E0");

// 0x71011099E0
void ReadProps11099E0(Props11099E0* p, CInputStream& in, const LooseDataScope& scope) {  // hot 2
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 1000
        u16 size = in.ReadShort();  // count 1000
        switch (id) {  // count 1000
        case 0x27544AC6:
            ReadBool(&p->mUnk08, in, scope);  // count 1000
            break;  // count 1000
        case 0x6481DC77:
            ReadBool(&p->mUnk09, in, scope);  // count 1000
            break;  // count 1000
        default:
            in.Skip(size);  // count 1
            break;  // count 1
        }
    }
}
