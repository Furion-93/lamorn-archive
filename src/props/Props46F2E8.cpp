// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct Props46F2E8 {
    IdAndGuid mIdGuid00;  // 0x00
    StreamGuid mGuid14;   // 0x14
};

void ReadProps46F2E8(Props46F2E8* p, CInputStream& in);

// 0x710046F2E8
void ReadProps46F2E8(Props46F2E8* p, CInputStream& in) {
#pragma nounroll
    for (u32 count = in.ReadShortInline(); count != 0; count--) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = in.ReadShortInline();  // inline ReadShortInline
        switch (id) {
        case 0x16C1BF0C:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid00 = tmp;
            }
            break;
        case 0x8E7F0B79:
            {
                StreamGuid tmp;
                ReadGuid(&tmp, &in);
                p->mGuid14 = tmp;
            }
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
