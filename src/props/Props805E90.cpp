// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

u32 Fn_7100806130(CInputStream& in) __asm__("Fn_7100806130");
u8 Fn_7100806210(CInputStream& in) __asm__("Fn_7100806210");

struct Props805E90 {
    u8 _00[0x8];
    StreamVec3 mUnk08;  // 0x08
    StreamVec3 mUnk14;  // 0x14
    u8 mUnk20;          // 0x20
    u8 _21[0x3];
    u32 mUnk24;         // 0x24
    bool mUnk28;        // 0x28
    bool mUnk29;        // 0x29
    bool mUnk2A;        // 0x2A
    bool mUnk2B;        // 0x2B
};

void ReadProps805E90(Props805E90* p, CInputStream& in, const LooseDataScope& scope);

// 0x7100805E90
[[gnu::cold]] void ReadProps805E90(Props805E90* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = ReadCountRare(in); i < n; i++) {
        u32 id = ReadLongRare(in);
        u16 size = ReadShortRare(in);
        switch (id) {
        case 0xB9F27E22:
            p->mUnk24 = Fn_7100806130(in);  // count 300000000
            break;
        case 0x859473A4:
            {
                StreamVec3 tmp;
                ReadVec3(&tmp, in);
                p->mUnk14.CopyFrom(tmp);  // count 69818181
            }
            break;
        case 0x67662FED:
            {
                StreamVec3 tmp;
                ReadVec3(&tmp, in);
                p->mUnk08.CopyFrom(tmp);  // count 37500000
            }
            break;
        case 0xEED5DC65:
            ReadBool(&p->mUnk29, in, scope);  // count 17454545
            break;
        case 0x603F4BE6:
            ReadBool(&p->mUnk28, in, scope);  // count 3272727
            break;
        case 0xC0A5815B:
            p->mUnk20 = Fn_7100806210(in);  // count 2727272
            break;
        case 0x23914122:
            ReadBool(&p->mUnk2A, in, scope);  // count 954545
            break;
        case 0xFFA1A67F:
            ReadBool(&p->mUnk2B, in, scope);  // count 136363
            break;
        default:
            in.Skip(size);  // count 136363
            break;
        }
    }
}
