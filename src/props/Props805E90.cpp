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
void ReadProps805E90(Props805E90* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShortInline(); count != 0; count--) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = in.ReadShortInline();  // inline ReadShortInline
        switch (id) {
        case 0xB9F27E22:
            p->mUnk24 = Fn_7100806130(in);
            break;
        case 0x859473A4:
            {
                StreamVec3 tmp;
                ReadVec3(&tmp, in);
                p->mUnk14 = tmp;
            }
            break;
        case 0x67662FED:
            {
                StreamVec3 tmp;
                ReadVec3(&tmp, in);
                p->mUnk08 = tmp;
            }
            break;
        case 0xEED5DC65:
            ReadBool(&p->mUnk29, in, scope);
            break;
        case 0x603F4BE6:
            ReadBool(&p->mUnk28, in, scope);
            break;
        case 0xC0A5815B:
            p->mUnk20 = Fn_7100806210(in);
            break;
        case 0x23914122:
            ReadBool(&p->mUnk2A, in, scope);
            break;
        case 0xFFA1A67F:
            ReadBool(&p->mUnk2B, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
