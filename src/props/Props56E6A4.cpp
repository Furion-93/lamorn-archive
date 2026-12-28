// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct Props56E6A4 {
    IdAndGuid mUnk00;  // 0x00
    bool mUnk14;       // 0x14
};

void ReadProps56E6A4(Props56E6A4* p, CInputStream& in);

// 0x710056E6A4
void ReadProps56E6A4(Props56E6A4* p, CInputStream& in) {
#pragma nounroll
    for (u32 count = in.ReadShortInline(); count != 0; count--) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = in.ReadShortInline();  // inline ReadShortInline
        switch (id) {
        case 0x9543F2D6:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mUnk00 = tmp;
            }
            break;
        case 0xD8CB36CE:
            p->mUnk14 = ReadBoolHot(in);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
