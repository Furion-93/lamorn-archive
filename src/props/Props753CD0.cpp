// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct Props753CD0 {
    IdAndGuid mUnk00;   // 0x00
    StreamGuid mUnk14;  // 0x14
    IdAndGuid mUnk24;   // 0x24
};

void ReadProps753CD0(Props753CD0* p, CInputStream& in);

// 0x7100753CD0
void ReadProps753CD0(Props753CD0* p, CInputStream& in) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x4F1924F7:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mUnk00 = tmp;
            }
            break;
        case 0x4743064C:
            {
                StreamGuid tmp;
                ReadAssetId(&tmp, in);
                p->mUnk14 = tmp;
            }
            break;
        case 0x5AF0102A:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mUnk24 = tmp;
            }
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
