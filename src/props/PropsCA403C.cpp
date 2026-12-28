// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct PropsCA403C {
    IdAndGuid mIdGuid00;  // 0x00
    StreamVec4 mUnk14;    // 0x14
};

void ReadPropsCA403C(PropsCA403C* p, CInputStream& in);

// 0x7100CA403C
void ReadPropsCA403C(PropsCA403C* p, CInputStream& in) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = ReadLongHot(in);
        u16 size = in.ReadShortInline();  // inline ReadShortInline
        switch (id) {
        case 0xA5B20DAF:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid00 = tmp;
            }
            break;
        case 0x3DD23CA8:
            {
                StreamVec4 tmp;
                ReadVec4(&tmp, in);
                p->mUnk14 = tmp;
            }
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
