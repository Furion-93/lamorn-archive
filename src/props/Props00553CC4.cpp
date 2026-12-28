// Property block reader (tag, size, value; unknown tags are skipped). Names are guesses.
#include "stream/PropertyReaders.h"

struct Properties553CC4 {
    f32 mUnk00;   // 0x00
    bool mUnk04;  // 0x04
    bool mUnk05;  // 0x05
    bool mUnk06;  // 0x06
    bool mUnk07;  // 0x07
    bool mUnk08;  // 0x08
    bool mUnk09;  // 0x09
};

void ReadProperties553CC4(Properties553CC4* props, CInputStream& in, const LooseDataScope& scope);  // 0x7100553CC4

// 0x7100553CC4
void ReadProperties553CC4(Properties553CC4* props, CInputStream& in, const LooseDataScope& scope) {
    u32 count = in.ReadShortInline();  // inline ReadShortInline
    for (; count != 0; count--) {
        u32 tag = in.ReadLongInline();  // inline ReadLongInline
        u16 size = in.ReadShortInline();  // inline ReadShortInline
        switch (tag) {
        case 0x98F58AC8:
            ReadBool(&props->mUnk05, &in);
            break;
        case 0x8B0A6855:
            ReadBool(&props->mUnk09, &in);
            break;
        case 0xAC3723C4:
            props->mUnk04 = in.ReadBoolInline();  // inline ReadBoolInline
            break;
        case 0xEF00552F:
            ReadFloat(&props->mUnk00, in, scope);
            break;
        case 0x3C6059C0:
            props->mUnk08 = in.ReadBoolInline();  // inline ReadBoolInline
            break;
        case 0x52ACE1F2:
            ReadBool(&props->mUnk07, &in);
            break;
        case 0x23983F16:
            ReadBool(&props->mUnk06, &in);
            break;
        default:
            in.Skip(size);  // cold
            break;
        }
    }
}
