// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct Props7F1D4C {
    IdAndGuid mIdGuid00;  // 0x00
    bool mUnk14;          // 0x14
    bool mUnk15;          // 0x15
};

void ReadProps7F1D4C(Props7F1D4C* p, CInputStream& in, const LooseDataScope& scope);

// 0x71007F1D4C
[[gnu::cold]] void ReadProps7F1D4C(Props7F1D4C* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000000000
#pragma nounroll
    for (s32 i = 0, n = ReadCountRare(in); i < n; i++) {
        u32 id = ReadLongRare(in);
        u16 size = ReadShortRare(in);
        switch (id) {
        case 0xA475D01F:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid00 = tmp;
            }
            break;
        case 0x87C93856:
            ReadBool(&p->mUnk14, in, scope);  // count 111111111
            break;
        case 0xDA8ED788:
            ReadBool(&p->mUnk15, in, scope);  // count 111111111
            break;
        default:
            in.Skip(size);  // count 1388888
            break;
        }
    }
}
