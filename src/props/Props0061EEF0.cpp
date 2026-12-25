// Property block reader (tag, size, value; unknown tags are skipped). Names are guesses.
#include "game/InputStream.h"

void ReadBool(bool* out, CInputStream* in);  // 0x7100206710

struct LooseDataScope {
    u64 mUnk00;
    u64 mUnk08;
    u64 mUnk10;
};

struct Properties61EEF0 {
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
    bool mUnk0A;  // 0x0A
    bool mUnk0B;  // 0x0B
    bool mUnk0C;  // 0x0C
};

void ReadProperties61EEF0(Properties61EEF0* props, CInputStream& in, const LooseDataScope& scope);  // 0x710061EEF0

// 0x710061EEF0
void ReadProperties61EEF0(Properties61EEF0* props, CInputStream& in, const LooseDataScope& scope) {
    u32 count = in.ReadShortInline();  // inline ReadShortInline
    for (; count != 0; count--) {
        u32 tag = in.ReadLongInline();  // inline ReadLongInline
        u16 size = in.ReadShortInline();  // inline ReadShortInline
        switch (tag) {
        case 0x8D117E8F:
            props->mUnk0C = in.ReadBoolInline();  // inline ReadBoolInline
            break;
        case 0x9DB281EB:
            ReadBool(&props->mUnk02, &in);
            break;
        case 0xBD128E24:
            ReadBool(&props->mUnk01, &in);
            break;
        case 0xCE7DAB72:
            ReadBool(&props->mUnk05, &in);
            break;
        case 0x15AA25AC:
            ReadBool(&props->mUnk04, &in);
            break;
        case 0x2B1EB2D7:
            ReadBool(&props->mUnk06, &in);
            break;
        case 0x2B5E2C73:
            ReadBool(&props->mUnk09, &in);
            break;
        case 0x36B83D6D:
            ReadBool(&props->mUnk03, &in);
            break;
        case 0x47BE9F7A:
            ReadBool(&props->mUnk0B, &in);
            break;
        case 0x74A1AE35:
            ReadBool(&props->mUnk00, &in);
            break;
        case 0x5DD338FB:
            ReadBool(&props->mUnk0A, &in);
            break;
        case 0x671E4B73:
            ReadBool(&props->mUnk08, &in);
            break;
        case 0x74AE6F3C:
            ReadBool(&props->mUnk07, &in);
            break;
        default:
            in.Skip(size);  // cold
            break;
        }
    }
}
