// Property block reader (tag, size, value; unknown tags are skipped). Names are guesses.
#include "stream/PropertyReaders.h"

struct Properties37B400 {
    StreamGuid mUnk00;  // 0x00
};

void ReadProperties37B400(Properties37B400* props, CInputStream& in);  // 0x710037B400

// 0x710037B400
void ReadProperties37B400(Properties37B400* props, CInputStream& in) {
    u32 count = in.ReadShortInline();  // inline ReadShortInline
    for (; count != 0; count--) {
        u32 tag = in.ReadLongInline();  // inline ReadLongInline
        u16 size = in.ReadShortInline();  // inline ReadShortInline
        switch (tag) {
        case 0x82DDE61C:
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
