// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"
#include "stream/ReadRare.h"

struct PropsC73BA8 {
    u8 _00[0x8];
    IdAndGuid mIdGuid08;  // 0x08
    bool mUnk1C;          // 0x1C
};

void ReadPropsC73BA8(PropsC73BA8* p, CInputStream& in);

// 0x7100C73BA8
void ReadPropsC73BA8(PropsC73BA8* p, CInputStream& in) {
    u32 n = ReadShortRare(in);
    if (n != 0) {
#pragma nounroll
        do {
            u32 id = ReadLongRareLast(in);  // count 500000000
            u16 size = ReadShortRare(in);  // count 100000000
            switch (id) {
            case 0x6E290972:
                {
                    IdAndGuid tmp;
                    ReadIdAndGuid(&tmp, in);  // count 300000000
                    p->mIdGuid08 = tmp;  // count 300000000
                }
                break;
            case 0xB1ECCBDF:
                p->mUnk1C = ReadBoolRare(in);  // count 7792207
                break;
            default:
                in.Skip(size);  // count 1999
                break;
            }
        } while (--n != 0);
    }
}
