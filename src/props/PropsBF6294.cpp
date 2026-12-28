// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct PropsBF6294 {
    u8 _00[0x8];
    IdAndGuid mEnumSlot;  // 0x08
};

void ReadPropsBF6294(PropsBF6294* p, CInputStream& in);  // 0x7100BF6294

// 0x7100BF6294
[[gnu::cold]] void ReadPropsBF6294(PropsBF6294* p, CInputStream& in) {  // hot 1000000000
#pragma nounroll
    for (s32 i = 0, n = ReadCountRare(in); i < n; i++) {
        u32 id = ReadLongRare(in);
        u16 size = ReadShortRare(in);
        switch (id) {
        case 0x20806651:  // 0e33f78b.EnumSlot
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);  // count 1000000
                p->mEnumSlot = tmp;  // count 1000000
            }
            break;
        default:
            in.Skip(size);  // count 2999
            break;
        }
    }
}
