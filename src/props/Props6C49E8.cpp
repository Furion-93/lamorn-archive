// Property block reader (tag, size, value; unknown tags are skipped). Caller 0x71006C4344. Names are guesses.
#include "game/InputStream.h"

struct PropertiesC49E8 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    bool mUnk08;  // 0x08
    bool mUnk09;  // 0x09
    bool mUnk0A;  // 0x0A
    bool mUnk0B;  // 0x0B
    bool mUnk0C;  // 0x0C
    bool mUnk0D;  // 0x0D
    bool mUnk0E;  // 0x0E
    bool mUnk0F;  // 0x0F
    bool mUnk10;  // 0x10
    bool mUnk11;  // 0x11
    bool mUnk12;  // 0x12
};

void ReadPropertiesC49E8(PropertiesC49E8* props, CInputStream& in);  // 0x71006C49E8

// 0x71006C49E8
void ReadPropertiesC49E8(PropertiesC49E8* props, CInputStream& in) {
    u32 count = in.ReadShortInline();  // inline ReadShortInline
    for (u32 i = 0; i != count; i++) {
        u32 tag = in.ReadLongInline();  // inline ReadLongInline
        u16 size = in.ReadShortInline();  // inline ReadShortInline
        switch (tag) {
        case 0x28376D3F:
            props->mUnk00 = in.ReadLongInline();  // inline ReadLongInline
            break;
        case 0xB1437B20:
            props->mUnk04 = in.ReadLongInline();  // inline ReadLongInline
            break;
        case 0xE4C9CD3E:
            props->mUnk08 = in.ReadBoolInline();  // inline ReadBoolInline
            break;
        case 0x68B9C38E:
            props->mUnk09 = in.ReadBoolInline();  // inline ReadBoolInline
            break;
        case 0x53CE7CBD:
            props->mUnk0A = in.ReadBoolInline();  // inline ReadBoolInline
            break;
        case 0xCB60E6AE:
            props->mUnk0B = in.ReadBoolInline();  // inline ReadBoolInline
            break;
        case 0xF9159CAF:
            props->mUnk0C = in.ReadBoolInline();  // inline ReadBoolInline
            break;
        case 0x47A9B8F4:
            props->mUnk0D = in.ReadBoolInline();  // inline ReadBoolInline
            break;
        case 0xE000181C:
            props->mUnk0E = in.ReadBoolInline();  // inline ReadBoolInline
            break;
        case 0xFF17F0BB:
            props->mUnk0F = in.ReadBoolInline();  // inline ReadBoolInline
            break;
        case 0xCB494ABC:
            props->mUnk10 = in.ReadBoolInline();  // inline ReadBoolInline
            break;
        case 0x83737173:
            props->mUnk11 = in.ReadBoolInline();  // inline ReadBoolInline
            break;
        case 0x5E5D4437:
            props->mUnk12 = in.ReadBoolInline();  // inline ReadBoolInline
            break;
        default:
            in.SkipInline(size);  // inline SkipInline
            break;
        }
    }
}
