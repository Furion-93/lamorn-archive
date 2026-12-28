// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct PropsCC824C {
    StreamVec4 mUnk00;   // 0x00
    StreamVec4 mUnk10;   // 0x10
    StreamVec4 mUnk20;   // 0x20
    StreamVec4 mUnk30;   // 0x30
    StreamVec4 mUnk40;   // 0x40
    StreamGuid mGuid50;  // 0x50
    StreamGuid mGuid60;  // 0x60
    StreamGuid mGuid70;  // 0x70
};

void ReadPropsCC824C(PropsCC824C* p, CInputStream& in);

// 0x7100CC824C
[[gnu::cold]] void ReadPropsCC824C(PropsCC824C* p, CInputStream& in) {
    u32 count = in.ReadShort();
#pragma nounroll
    for (u32 i = 0; i < count; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x3300C200:
            {
                StreamGuid tmp;
                ReadGuid(&tmp, &in);
                p->mGuid60 = tmp;
            }
            break;
        case 0xBE79E677:
            {
                StreamGuid tmp;
                ReadGuid(&tmp, &in);
                p->mGuid50 = tmp;
            }
            break;
        case 0x4B53B471:
            {
                StreamGuid tmp;
                ReadGuid(&tmp, &in);
                p->mGuid70 = tmp;
            }
            break;
        case 0x1E8F9A56:
            {
                StreamVec4 tmp;
                ReadVec4(&tmp, in);
                p->mUnk30 = tmp;
            }
            break;
        case 0x2DC1DE46:
            {
                StreamVec4 tmp;
                ReadVec4(&tmp, in);
                p->mUnk00 = tmp;
            }
            break;
        case 0x9B756C2B:
            {
                StreamVec4 tmp;
                ReadVec4(&tmp, in);
                p->mUnk20 = tmp;
            }
            break;
        case 0x3B12C1A5:
            {
                StreamVec4 tmp;
                ReadVec4(&tmp, in);
                p->mUnk40 = tmp;
            }
            break;
        case 0xF51332AE:
            {
                StreamVec4 tmp;
                ReadVec4(&tmp, in);
                p->mUnk10 = tmp;
            }
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
