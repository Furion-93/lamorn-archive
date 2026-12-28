// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct Props56E6A4 {
    IdAndGuid mIdGuid00;  // 0x00
    bool mUnk14;          // 0x14
};

void ReadProps56E6A4(Props56E6A4* p, CInputStream& in);

// 0x710056E6A4
[[gnu::cold]] void ReadProps56E6A4(Props56E6A4* p, CInputStream& in) {  // hot 1000000000
#pragma nounroll
    for (s32 i = 0, n = ReadCountRare(in); i < n; i++) {
        u32 id = ReadLongRare(in);  // count 3000000000
        u16 size = ReadShortRare(in);
        switch (id) {
        case 0xD8CB36CE:
            p->mUnk14 = ReadBoolRare(in);  // count 181237271
            break;
        case 0x9543F2D6:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);  // count 236210690
                p->mIdGuid00 = tmp;
            }
            break;
        default:
            in.Skip(size);  // count 1000000
            break;
        }
    }
}
