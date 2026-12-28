// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct PropsBDF72C {
    u8 _00[0x8];
    IdAndGuid mOwnSettingRef;  // 0x08
};

void ReadPropsBDF72C(PropsBDF72C* p, CInputStream& in);  // 0x7100BDF72C

// 0x7100BDF72C
[[gnu::cold]] void ReadPropsBDF72C(PropsBDF72C* p, CInputStream& in) {  // hot 1000000000
#pragma nounroll
    for (s32 i = 0, n = ReadCountRare(in); i < n; i++) {
        u32 id = ReadLongRare(in);
        u16 size = ReadShortRare(in);
        switch (id) {
        case 0x7C675C79:  // OptionSetting.OwnSettingRef
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);  // count 123456789
                p->mOwnSettingRef = tmp;  // count 123456789
            }
            break;
        default:
            in.Skip(size);  // count 2999
            break;
        }
    }
}
