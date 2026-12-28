// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

u32 ReadEnum1032860(CInputStream& in) __asm__("Fn_7101032860");

struct Props1024814 {
    u8 _00[0x8];
    u32 mUnk08;   // 0x08
    f32 mUnk0C;   // 0x0C
    u32 mEnum10;  // 0x10
    f32 mUnk14;   // 0x14
};

void ReadProps1024814(Props1024814* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7101024814");

// 0x7101024814
[[gnu::cold]] void ReadProps1024814(Props1024814* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0x4FA20624:
            p->mEnum10 = ReadEnum1032860(in);  // count 10000
            break;  // count 10000
        case 0xA393C8AD:
            ReadLongValue(&p->mUnk08, in, scope);  // count 10000
            break;  // count 10000
        case 0xBE37B750:
            ReadFloat(&p->mUnk0C, in, scope);  // count 10000
            break;  // count 10000
        case 0xEE767385:
            ReadFloat(&p->mUnk14, in, scope);  // count 10000
            break;  // count 10000
        default:
            in.Skip(size);  // count 10000
            break;  // count 10000
        }
    }
}
