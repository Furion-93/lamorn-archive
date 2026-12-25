// Property block reader (tag, size, value; unknown tags are skipped). Names are guesses.
#include "game/InputStream.h"

void ReadBool(bool* out, CInputStream* in);  // 0x7100206710

struct LooseDataScope {
    u64 mUnk00;
    u64 mUnk08;
    u64 mUnk10;
};

struct Properties70EC34 {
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
};

void ReadProperties70EC34(Properties70EC34* props, CInputStream& in, const LooseDataScope& scope);  // 0x710070EC34

// 0x710070EC34
void ReadProperties70EC34(Properties70EC34* props, CInputStream& in, const LooseDataScope& scope) {
    u32 count = in.ReadShortInline();  // inline ReadShortInline
    for (; count != 0; count--) {
        u32 tag = in.ReadLongInline();  // inline ReadLongInline
        u16 size = in.ReadShortInline();  // inline ReadShortInline
        switch (tag) {
        case 0xCBCA8B95:
            props->mUnk06 = in.ReadBoolInline();  // inline ReadBoolInline
            break;
        case 0xB80B82C9:
            ReadBool(&props->mUnk0A, &in);
            break;
        case 0x9F74AA4C:
            ReadBool(&props->mUnk01, &in);
            break;
        case 0xCC7066EE:
            ReadBool(&props->mUnk08, &in);
            break;
        case 0xD16A1FEA:
            ReadBool(&props->mUnk03, &in);
            break;
        case 0xEA1A51ED:
            ReadBool(&props->mUnk05, &in);
            break;
        case 0x20CABEF1:
            ReadBool(&props->mUnk07, &in);
            break;
        case 0x2C5970FC:
            ReadBool(&props->mUnk00, &in);
            break;
        case 0x6AE04782:
            props->mUnk09 = in.ReadBoolInline();  // inline ReadBoolInline
            break;
        case 0x3E27AC91:
            ReadBool(&props->mUnk02, &in);
            break;
        case 0x72EB9747:
            ReadBool(&props->mUnk04, &in);
            break;
        default:
            in.Skip(size);  // cold
            break;
        }
    }
}
