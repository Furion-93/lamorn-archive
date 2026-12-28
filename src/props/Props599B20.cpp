// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct Props599B20 {
    IdAndGuid mIdGuid00;  // 0x00
    u32 mUnk14;           // 0x14
    bool mUnk18;          // 0x18
};

void ReadProps599B20(Props599B20* p, CInputStream& in, const LooseDataScope& scope);

// 0x7100599B20
[[gnu::cold]] void ReadProps599B20(Props599B20* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShortInline(); count != 0; count--) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = in.ReadShortInline();  // inline ReadShortInline
        switch (id) {
        case 0xB4CE894D:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid00 = tmp;
            }
            break;
        case 0x5418D7D0:
            p->mUnk14 = ReadLongHot(in);
            break;
        case 0x2525036A:
            ReadBool(&p->mUnk18, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
