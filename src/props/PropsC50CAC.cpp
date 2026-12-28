// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct PropsC50CAC {
    u8 _00[0x8];
    IdAndGuid mIdGuid08;  // 0x08
    bool mUnk1C;          // 0x1C
};

void ReadPropsC50CAC(PropsC50CAC* p, CInputStream& in);

// 0x7100C50CAC
void ReadPropsC50CAC(PropsC50CAC* p, CInputStream& in) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShortInline(); i < n; i++) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = in.ReadShortInline();  // inline ReadShortInline
        switch (id) {
        case 0xDF9791AF:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid08 = tmp;
            }
            break;
        case 0x8E3C3B32:
            p->mUnk1C = ReadBoolHot(in);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
