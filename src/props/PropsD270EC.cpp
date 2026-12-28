// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct PropsD270EC {
    u8 _00[0x8];
    IdAndGuid mIdGuid08;  // 0x08
};

void ReadPropsD270EC(PropsD270EC* p, CInputStream& in);  // 0x7100D270EC

// 0x7100D270EC
void ReadPropsD270EC(PropsD270EC* p, CInputStream& in) {
#pragma nounroll
    for (s32 i = 0, n = ReadCountRareSelect(in); i < n; i++) {
        u32 id = ReadLongRare(in);
        u16 size = ReadShortRare(in);
        switch (id) {
        case 0x677647BD:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid08 = tmp;  // count 300000
            }
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
