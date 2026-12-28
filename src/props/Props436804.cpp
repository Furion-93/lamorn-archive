// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct Props436804 {
    StreamVec4 mUnk00;  // 0x00
};

void ReadProps436804(Props436804* p, CInputStream& in);

// 0x7100436804
void ReadProps436804(Props436804* p, CInputStream& in) {
#pragma nounroll
    for (u32 count = in.ReadShortInline(); count != 0; count--) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = in.ReadShortInline();  // inline ReadShortInline
        switch (id) {
        case 0x8F421907:
            {
                StreamVec4 tmp;
                ReadVec4(&tmp, in);
                p->mUnk00 = tmp;
            }
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
