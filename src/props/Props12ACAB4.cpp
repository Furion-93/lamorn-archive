// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct Props12ACAB4 {
    u8 _00[0x8];
    f32 mUnk08;   // 0x08
    f32 mUnk0C;   // 0x0C
    f32 mUnk10;   // 0x10
    bool mUnk14;  // 0x14
    bool mUnk15;  // 0x15
};

void ReadProps12ACAB4(Props12ACAB4* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71012ACAB4");

// 0x71012ACAB4
[[gnu::cold]] void ReadProps12ACAB4(Props12ACAB4* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0x90CAF5FC:
            ReadFloat(&p->mUnk08, in, scope);  // count 10000
            break;  // count 10000
        case 0x258C187F:
            ReadFloat(&p->mUnk0C, in, scope);  // count 10000
            break;  // count 10000
        case 0xB5426B39:
            ReadFloat(&p->mUnk10, in, scope);  // count 10000
            break;  // count 10000
        case 0x44DF5034:
            ReadBool(&p->mUnk14, in, scope);  // count 10000
            break;  // count 10000
        case 0xEC0DA33B:
            ReadBool(&p->mUnk15, in, scope);  // count 10000
            break;  // count 10000
        default:
            in.Skip(size);  // count 10000
            break;  // count 10000
        }
    }
}
