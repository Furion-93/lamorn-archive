// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct Props928D10 {
    u8 _00[0x8];
    StreamString mStringKey;  // 0x08
    bool mDefaultValue;       // 0x20
};

void ReadProps928D10(Props928D10* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100928D10");

// 0x7100928D10
[[gnu::cold]] void ReadProps928D10(Props928D10* p, CInputStream& in, const LooseDataScope& scope) {  // hot 2
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 1000
        u16 size = in.ReadShort();  // count 1000
        switch (id) {  // count 1000
        case 0xDAE3AA42:  // daee1aad.StringKey
            ReadString(&p->mStringKey, in, scope);  // count 1000
            break;  // count 1000
        case 0x202B4E51:  // InputGraphTweakBool.DefaultValue
            ReadBool(&p->mDefaultValue, in, scope);  // count 1000
            break;  // count 1000
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
