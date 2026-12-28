// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct Props741134 {
    u8 _00[0x8];
    u32 mUnk08;   // 0x08
    f32 mUnk0C;   // 0x0C
    bool mUnk10;  // 0x10
    bool mUnk11;  // 0x11
};

void ReadProps741134(Props741134* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100741134");

// 0x7100741134
[[gnu::cold]] void ReadProps741134(Props741134* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 2000
        u16 size = in.ReadShort();  // count 2000
        switch (id) {  // count 2000
        case 0x0AFC04C4:
            ReadLongValue(&p->mUnk08, in, scope);  // count 2000
            break;  // count 2000
        case 0xB09F21D9:
            ReadBool(&p->mUnk10, in, scope);  // count 2000
            break;  // count 2000
        case 0x8227F22D:
            ReadBool(&p->mUnk11, in, scope);  // count 64
            break;  // count 64
        case 0xE62873C3:
            ReadFloat(&p->mUnk0C, in, scope);  // count 16
            break;  // count 16
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
