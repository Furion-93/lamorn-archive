// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct PropsFACB50 {
    u8 _00[0x8];
    f32 mUnk08;   // 0x08
    f32 mUnk0C;   // 0x0C
    bool mUnk10;  // 0x10
    bool mUnk11;  // 0x11
};

void ReadPropsFACB50(PropsFACB50* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100FACB50");

// 0x7100FACB50
[[gnu::cold]] void ReadPropsFACB50(PropsFACB50* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0x3CBAF7A1:
            ReadFloat(&p->mUnk08, in, scope);  // count 10000
            break;  // count 10000
        case 0x17E82FC8:
            ReadFloat(&p->mUnk0C, in, scope);  // count 10000
            break;  // count 10000
        case 0x64625569:
            ReadBool(&p->mUnk10, in, scope);  // count 10000
            break;  // count 10000
        case 0xE3A88D27:
            ReadBool(&p->mUnk11, in, scope);  // count 10000
            break;  // count 10000
        default:
            in.Skip(size);  // count 10000
            break;  // count 10000
        }
    }
}
