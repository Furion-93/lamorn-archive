// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct Props7A0A8C {
    u8 _00[0x8];
    StreamVec4 mUnk08;  // 0x08
    StreamGuid mUnk18;  // 0x18
    StreamGuid mUnk28;  // 0x28
    StreamGuid mUnk38;  // 0x38
    StreamGuid mUnk48;  // 0x48
    StreamGuid mUnk58;  // 0x58
    StreamGuid mUnk68;  // 0x68
    StreamGuid mUnk78;  // 0x78
};

void ReadProps7A0A8C(Props7A0A8C* p, CInputStream& in) __asm__("Fn_71007A0A8C");

// 0x71007A0A8C
[[gnu::cold]] void ReadProps7A0A8C(Props7A0A8C* p, CInputStream& in) {
    u32 count = in.ReadShort();
#pragma nounroll
    for (u32 i = 0; i < count; i++) {
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0x3A62937E:
            {
                StreamGuid tmp;
                ReadAssetId(&tmp, in);
                p->mUnk58 = tmp;
            }
            break;
        case 0x7E61E85B:
            {
                StreamGuid tmp;
                ReadAssetId(&tmp, in);
                p->mUnk48 = tmp;
            }
            break;
        case 0xD7F659AF:
            {
                StreamVec4 tmp;
                ReadVec4(&tmp, in);
                p->mUnk08 = tmp;
            }
            break;
        case 0x60DD9069:
            {
                StreamGuid tmp;
                ReadAssetId(&tmp, in);
                p->mUnk78 = tmp;
            }
            break;
        case 0x8D8ED799:
            {
                StreamGuid tmp;
                ReadAssetId(&tmp, in);
                p->mUnk28 = tmp;
            }
            break;
        case 0x45B50B7D:
            {
                StreamGuid tmp;
                ReadAssetId(&tmp, in);
                p->mUnk68 = tmp;
            }
            break;
        case 0x0DA713AE:
            {
                StreamGuid tmp;
                ReadAssetId(&tmp, in);
                p->mUnk38 = tmp;
            }
            break;
        case 0xC7FE1333:
            {
                StreamGuid tmp;
                ReadAssetId(&tmp, in);
                p->mUnk18 = tmp;
            }
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
