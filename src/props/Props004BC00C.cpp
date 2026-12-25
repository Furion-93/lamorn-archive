// Property block reader (tag, size, value; unknown tags are skipped). Names are guesses.
#include "game/InputStream.h"

struct Properties004BC00C {
    bool mUnk00;  // 0x00
    bool mUnk01;  // 0x01
    bool mUnk02;  // 0x02
    bool mUnk03;  // 0x03
    bool mUnk04;  // 0x04
    bool mUnk05;  // 0x05
    bool mUnk06;  // 0x06
    bool mUnk07;  // 0x07
    bool mUnk08;  // 0x08
    bool mUnk09;  // 0x09
};

void ReadProperties004BC00C(Properties004BC00C* props, CInputStream& in);  // 0x71004BC00C

// 0x71004BC00C
void ReadProperties004BC00C(Properties004BC00C* props, CInputStream& in) {
    u32 count = in.ReadShortInline();  // inline ReadShortInline
    for (u32 i = 0; i != count; i++) {
        u32 tag = in.ReadLongInline();  // inline ReadLongInline
        u16 size = in.ReadShortInline();  // inline ReadShortInline
        switch (tag) {
        case 0x2444383A:
            props->mUnk00 = in.ReadBoolInline();  // inline ReadBoolInline
            break;
        case 0xE6BA1D2F:
            props->mUnk01 = in.ReadBoolInline();  // inline ReadBoolInline
            break;
        case 0x1B41087B:
            props->mUnk02 = in.ReadBoolInline();  // inline ReadBoolInline
            break;
        case 0x4BB68EEF:
            props->mUnk03 = in.ReadBoolInline();  // inline ReadBoolInline
            break;
        case 0xCEEAC533:
            props->mUnk04 = in.ReadBoolInline();  // inline ReadBoolInline
            break;
        case 0xF093BAA7:
            props->mUnk05 = in.ReadBoolInline();  // inline ReadBoolInline
            break;
        case 0x157F18E0:
            props->mUnk06 = in.ReadBoolInline();  // inline ReadBoolInline
            break;
        case 0xE1FC146F:
            props->mUnk07 = in.ReadBoolInline();  // inline ReadBoolInline
            break;
        case 0xA1DA2A20:
            props->mUnk08 = in.ReadBoolInline();  // inline ReadBoolInline
            break;
        case 0x18B161BC:
            props->mUnk09 = in.ReadBoolInline();  // inline ReadBoolInline
            break;
        default:
            in.SkipInline(size);  // inline SkipInline
            break;
        }
    }
}
