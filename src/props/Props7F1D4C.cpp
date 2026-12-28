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
void ReadProps7F1D4C(Props7F1D4C* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShortInline(); count != 0; count--) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0xA475D01F:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid00 = tmp;
            }
            break;
        case 0xDA8ED788:
            ReadBool(&p->mUnk15, in, scope);
            break;
        case 0x87C93856:
            ReadBool(&p->mUnk14, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
