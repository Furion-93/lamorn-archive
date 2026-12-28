// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct Props575504 {
    IdAndGuid mUnk00;  // 0x00
    IdAndGuid mUnk14;  // 0x14
};

void ReadProps575504(Props575504* p, CInputStream& in);

// 0x7100575504
void ReadProps575504(Props575504* p, CInputStream& in) {
#pragma nounroll
    for (u32 count = in.ReadShortInline(); count != 0; count--) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = in.ReadShortInline();  // inline ReadShortInline
        switch (id) {
        case 0xFEA8E1EC:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mUnk00 = tmp;
            }
            break;
        case 0x4E63B542:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mUnk14 = tmp;
            }
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
