// Property block reader (tag, size, value; unknown tags are skipped). Names are guesses.
#include "game/InputStream.h"

struct Properties003C4C90 {
    bool mUnk00;  // 0x00
    bool mUnk01;  // 0x01
    bool mUnk02;  // 0x02
    bool mUnk03;  // 0x03
    bool mUnk04;  // 0x04
    bool mUnk05;  // 0x05
    bool mUnk06;  // 0x06
    bool mUnk07;  // 0x07
    bool mUnk08;  // 0x08
};

void ReadProperties003C4C90(Properties003C4C90* props, CInputStream& in);  // 0x71003C4C90

// 0x71003C4C90
void ReadProperties003C4C90(Properties003C4C90* props, CInputStream& in) {
    u32 count = in.ReadShortInline();  // inline ReadShortInline
    for (u32 i = 0; i != count; i++) {
        u32 tag = in.ReadLongInline();  // inline ReadLongInline
        u16 size = in.ReadShortInline();  // inline ReadShortInline
        switch (tag) {
        case 0xB5ADA595:
            props->mUnk00 = in.ReadBoolInline();  // inline ReadBoolInline
            break;
        case 0xB8587959:
            props->mUnk01 = in.ReadBoolInline();  // inline ReadBoolInline
            break;
        case 0x8257A917:
            props->mUnk02 = in.ReadBoolInline();  // inline ReadBoolInline
            break;
        case 0xD5493B3B:
            props->mUnk03 = in.ReadBoolInline();  // inline ReadBoolInline
            break;
        case 0xD8C5255B:
            props->mUnk04 = in.ReadBoolInline();  // inline ReadBoolInline
            break;
        case 0x2CFF962C:
            props->mUnk05 = in.ReadBoolInline();  // inline ReadBoolInline
            break;
        case 0x615CE7AF:
            props->mUnk06 = in.ReadBoolInline();  // inline ReadBoolInline
            break;
        case 0x3C458E7D:
            props->mUnk07 = in.ReadBoolInline();  // inline ReadBoolInline
            break;
        case 0xF4818CEF:
            props->mUnk08 = in.ReadBoolInline();  // inline ReadBoolInline
            break;
        default:
            in.SkipInline(size);  // inline SkipInline
            break;
        }
    }
}
