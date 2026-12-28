// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct Props56A034 {
    IdAndGuid mIdGuid00;  // 0x00
    u32 mUnk14;           // 0x14
};

void ReadProps56A034(Props56A034* p, CInputStream& in);

// 0x710056A034
void ReadProps56A034(Props56A034* p, CInputStream& in) {
#pragma nounroll
    for (u32 count = in.ReadShortInline(); count != 0; count--) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = in.ReadShortInline();  // inline ReadShortInline
        switch (id) {
        case 0x0D3F3624:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid00 = tmp;
            }
            break;
        case 0x33B1FC60:
            p->mUnk14 = ReadLongHot(in);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
