// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct Props5758C4 {
    IdAndGuid mIdGuid00;  // 0x00
    IdAndGuid mIdGuid14;  // 0x14
};

void ReadProps5758C4(Props5758C4* p, CInputStream& in);

// 0x71005758C4
void ReadProps5758C4(Props5758C4* p, CInputStream& in) {
#pragma nounroll
    for (u32 count = in.ReadShortInline(); count != 0; count--) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = in.ReadShortInline();  // inline ReadShortInline
        switch (id) {
        case 0xD56BBCEB:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid14 = tmp;
            }
            break;
        case 0xABE42416:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid00 = tmp;
            }
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
