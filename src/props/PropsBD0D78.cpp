// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct PropsBD0D78 {
    u8 _00[0x8];
    StreamGuid mGuid08;  // 0x08
    StreamGuid mGuid18;  // 0x18
    u32 mUnk28;          // 0x28
    bool mUnk2C;         // 0x2C
};

void ReadPropsBD0D78(PropsBD0D78* p, CInputStream& in);

// 0x7100BD0D78
void ReadPropsBD0D78(PropsBD0D78* p, CInputStream& in) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShortInline(); i < n; i++) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0x082BDEDF:
            p->mUnk28 = ReadLongHot(in);
            break;
        case 0x4E6C8852:
            {
                StreamGuid tmp;
                ReadGuid(&tmp, &in);
                p->mGuid18 = tmp;
            }
            break;
        case 0xE682CFD8:
            {
                StreamGuid tmp;
                ReadGuid(&tmp, &in);
                p->mGuid08 = tmp;
            }
            break;
        case 0x4C962530:
            p->mUnk2C = ReadBoolHot(in);
            break;
        default:
            SkipHot(in, size);
            break;
        }
    }
}
