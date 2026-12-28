// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct Props9D9508 {
    StreamVec4 mUnk00;  // 0x00
    StreamVec4 mUnk10;  // 0x10
    StreamVec4 mUnk20;  // 0x20
    StreamVec4 mUnk30;  // 0x30
    StreamVec4 mUnk40;  // 0x40
    StreamVec4 mUnk50;  // 0x50
};

void ReadProps9D9508(Props9D9508* p, CInputStream& in);

// 0x71009D9508
[[gnu::cold]] void ReadProps9D9508(Props9D9508* p, CInputStream& in) {
    u32 count = in.ReadShort();
#pragma nounroll
    for (u32 i = 0; i < count; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x1A977911:
            {
                StreamVec4 tmp;
                ReadVec4(&tmp, in);
                p->mUnk30 = tmp;
            }
            break;
        case 0x35197D09:
            {
                StreamVec4 tmp;
                ReadVec4(&tmp, in);
                p->mUnk00 = tmp;
            }
            break;
        case 0x808B3092:
            {
                StreamVec4 tmp;
                ReadVec4(&tmp, in);
                p->mUnk10 = tmp;
            }
            break;
        case 0xDAC9644F:
            {
                StreamVec4 tmp;
                ReadVec4(&tmp, in);
                p->mUnk50 = tmp;
            }
            break;
        case 0x5A0F6D44:
            {
                StreamVec4 tmp;
                ReadVec4(&tmp, in);
                p->mUnk40 = tmp;
            }
            break;
        case 0x37EA72E5:
            {
                StreamVec4 tmp;
                ReadVec4(&tmp, in);
                p->mUnk20 = tmp;
            }
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
