// Property block reader (tag, size, value; unknown tags are skipped). Names are guesses.
#include "stream/PropertyReaders.h"

struct Properties54FB60 {
    StreamGuid mUnk00;  // 0x00
};

void ReadProperties54FB60(Properties54FB60* props, CInputStream& in);  // 0x710054FB60

// 0x710054FB60
void ReadProperties54FB60(Properties54FB60* props, CInputStream& in) {
    u32 count = in.ReadShortInline();  // inline ReadShortInline
    for (; count != 0; count--) {
        u32 tag = in.ReadLongInline();  // inline ReadLongInline
        u16 size = in.ReadShortInline();  // inline ReadShortInline
        switch (tag) {
        case 0x0B0E6ADC:
            {
                StreamGuid value;
                ReadGuid(&value, &in);
                props->mUnk00 = value;
            }
            break;
        default:
            in.Skip(size);  // cold
            break;
        }
    }
}
