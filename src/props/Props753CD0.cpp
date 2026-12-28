// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct Props753CD0 {
    IdAndGuid mIdGuid00;  // 0x00
    StreamGuid mUnk14;    // 0x14
    IdAndGuid mIdGuid24;  // 0x24
};

void ReadProps753CD0(Props753CD0* p, CInputStream& in);

// 0x7100753CD0
[[gnu::cold]] void ReadProps753CD0(Props753CD0* p, CInputStream& in) {
    u32 n = ReadShortWide(in);
    if (n != 0) {
#pragma nounroll
        do {
            u32 id = in.ReadLong();
            u16 size = in.ReadShort();
            switch (id) {
            case 0x4F1924F7:
                {
                    IdAndGuid tmp;
                    ReadIdAndGuid(&tmp, in);  // count 10000
                    p->mIdGuid00 = tmp;
                }
                break;
            case 0x4743064C:
                {
                    StreamGuid tmp;
                    ReadAssetId(&tmp, in);
                    CopyByWord(&p->mUnk14, tmp);  // count 10000
                }
                break;
            case 0x5AF0102A:
                {
                    IdAndGuid tmp;
                    ReadIdAndGuid(&tmp, in);
                    p->mIdGuid24 = tmp;  // count 10000
                }
                break;
            default:
                in.Skip(size);  // count 1
                break;
            }
        } while (--n != 0);
    }
}
