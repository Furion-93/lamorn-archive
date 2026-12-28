// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct Props76C5C4 {
    IdAndGuid mIdGuid00;  // 0x00
};

void ReadProps76C5C4(Props76C5C4* p, CInputStream& in);

// 0x710076C5C4
void ReadProps76C5C4(Props76C5C4* p, CInputStream& in) {
    u32 count = in.ReadShortInline();  // inline ReadShortInline
#pragma nounroll
    for (u32 i = 0; i < count; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x3C228CBC:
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
