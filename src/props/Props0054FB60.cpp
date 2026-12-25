// Property block reader (tag, size, value; unknown tags are skipped). Names are guesses.
#include "game/InputStream.h"

struct StreamGuid {
    u32 data1;
    u16 data2;
    u16 data3;
    u8 data4[8];
};
void ReadGuid(StreamGuid* out, CInputStream* in) __asm__("Fn_7100144F8C");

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
