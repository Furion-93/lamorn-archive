// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct Props599F00 {
    IdAndGuid mIdGuid00;  // 0x00
};

void ReadProps599F00(Props599F00* p, CInputStream& in);

// 0x7100599F00
[[gnu::cold]] void ReadProps599F00(Props599F00* p, CInputStream& in) {  // hot 1000000000
#pragma nounroll
    for (s32 i = 0, n = ReadCountRare(in); i < n; i++) {
        u32 id = ReadLongRare(in);
        u16 size = ReadShortRare(in);
        switch (id) {
        case 0x3CCF5A72:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);  // count 3000000000
                p->mIdGuid00 = tmp;
            }
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
