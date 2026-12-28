// Property block reader (tag, size, value; unknown tags are skipped). Names are guesses.
#include "stream/PropertyReaders.h"

struct Properties436A48 {
    bool mUnk00;  // 0x00
    bool mUnk01;  // 0x01
    bool mUnk02;  // 0x02
    bool mUnk03;  // 0x03
};

void ReadProperties436A48(Properties436A48* props, CInputStream& in, const LooseDataScope& scope);  // 0x7100436A48

// 0x7100436A48
void ReadProperties436A48(Properties436A48* props, CInputStream& in, const LooseDataScope& scope) {
    u32 count = in.ReadShortInline();  // inline ReadShortInline
    for (; count != 0; count--) {
        u32 tag = in.ReadLongInline();  // inline ReadLongInline
        u16 size = in.ReadShortInline();  // inline ReadShortInline
        switch (tag) {
        case 0xA103D675:
            props->mUnk00 = in.ReadBoolInline();  // inline ReadBoolInline
            break;
        case 0x69A91DEA:
            ReadBool(&props->mUnk03, &in);
            break;
        case 0xEEB94AF2:
            ReadBool(&props->mUnk02, &in);
            break;
        case 0x56608A5C:
            ReadBool(&props->mUnk01, &in);
            break;
        default:
            in.Skip(size);  // cold
            break;
        }
    }
}
