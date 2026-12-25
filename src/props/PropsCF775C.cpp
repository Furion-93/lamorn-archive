// Property block of flags (some read inline, the rest through ReadBool). Names are guesses.
#include "game/InputStream.h"

void ReadBool(bool* out, CInputStream* in);  // 0x7100206710

struct PropsCF775C {
    u8 _00[8];
    bool mUnk08;  // 0x08
    bool mUnk09;
    bool mUnk0A;
    bool mUnk0B;
    bool mUnk0C;
    bool mUnk0D;
    bool mUnk0E;
    bool mUnk0F;
    bool mUnk10;
    bool mUnk11;
    bool mUnk12;
    bool mUnk13;
    bool mUnk14;
    bool mUnk15;

    void Load(CInputStream& in);  // 0x7100CF775C
};

// 0x7100CF775C
void PropsCF775C::Load(CInputStream& in) {
    for (u32 count = in.ReadShortInline(); count != 0; count--) {  // inline ReadShortInline
        u32 id = in.ReadLongInline();  // inline ReadLongInline
        u16 size = in.ReadShortInline();  // inline ReadShortInline
        switch (id) {
        case 0xAC5E4216:
            mUnk08 = in.ReadBoolInline();  // inline ReadBoolInline
            break;
        case 0x878410C6:
            mUnk09 = in.ReadBoolInline();  // inline ReadBoolInline
            break;
        case 0x9B732531:
            ReadBool(&mUnk0E, &in);
            break;
        case 0xE093FABC:
            ReadBool(&mUnk14, &in);
            break;
        case 0xCE7F525A:
            ReadBool(&mUnk0B, &in);
            break;
        case 0xBDD9AD54:
            ReadBool(&mUnk0D, &in);
            break;
        case 0x2C9A8905:
            mUnk0A = in.ReadBoolInline();  // inline ReadBoolInline
            break;
        case 0xFBED9D16:
            ReadBool(&mUnk15, &in);
            break;
        case 0xE46771E2:
            ReadBool(&mUnk0C, &in);
            break;
        case 0x4EFE2E04:
            mUnk10 = in.ReadBoolInline();  // inline ReadBoolInline
            break;
        case 0x56BB1E77:
            ReadBool(&mUnk13, &in);
            break;
        case 0x6A0D412C:
            ReadBool(&mUnk12, &in);
            break;
        case 0x6A5DCD8C:
            ReadBool(&mUnk11, &in);
            break;
        case 0x60301159:
            ReadBool(&mUnk0F, &in);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
