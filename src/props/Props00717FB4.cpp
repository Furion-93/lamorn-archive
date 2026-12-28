// Property block reader (tag, size, value; unknown tags are skipped). Names are guesses.
#include "stream/PropertyReaders.h"

struct Properties717FB4 {
    bool mUnk00;  // 0x00
    bool mUnk01;  // 0x01
};

void ReadProperties717FB4(Properties717FB4* props, CInputStream& in, const LooseDataScope& scope);  // 0x7100717FB4

// 0x7100717FB4
void ReadProperties717FB4(Properties717FB4* props, CInputStream& in, const LooseDataScope& scope) {
    u32 count = in.ReadShortInline();  // inline ReadShortInline
    for (; count != 0; count--) {
        u32 tag = in.ReadLongInline();  // inline ReadLongInline
        u16 size = in.ReadShortInline();  // inline ReadShortInline
        switch (tag) {
        case 0xA1772517:
            props->mUnk01 = in.ReadBoolInline();  // inline ReadBoolInline
            break;
        case 0xA7205023:
            ReadBool(&props->mUnk00, &in);
            break;
        default:
            in.Skip(size);  // cold
            break;
        }
    }
}
