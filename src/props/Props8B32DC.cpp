// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct Props8B32DC {
    u8 _00[0x8];
    StreamString mStringKey;  // 0x08
    u32 mCompareValue;        // 0x20
};

void ReadProps8B32DC(Props8B32DC* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71008B32DC");

// 0x71008B32DC
void ReadProps8B32DC(Props8B32DC* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0x64C47F3A:  // cc5ae725.StringKey
            ReadString(&p->mStringKey, in, scope);  // count 3333
            break;  // count 3333
        case 0x877CC112:  // InputGraphTweakInt.CompareValue
            ReadLongValue(&p->mCompareValue, in, scope);  // count 1111
            break;  // count 1111
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
