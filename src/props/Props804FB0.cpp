// Property block loader (u16 count, then id, size, value; unknown ids are skipped). Names are
// guesses.
#include "game/InputStream.h"

void ReadBool(bool* out, CInputStream* in);  // 0x7100206710

struct Props804FB0 {
    bool mUnk00;  // 0x00
    bool mUnk01;  // 0x01
    bool mUnk02;  // 0x02
    bool mUnk03;  // 0x03
    bool mUnk04;  // 0x04
    bool mUnk05;  // 0x05
    bool mUnk06;  // 0x06
    bool mUnk07;  // 0x07

    void Load(CInputStream& in);  // 0x7100804FB0
};

// 0x7100804FB0
void Props804FB0::Load(CInputStream& in) {
    for (u32 count = in.ReadShortInline(); count != 0; count--) {  // inline ReadShortInline
        u32 id = in.ReadLongInline();  // inline ReadLongInline
        u16 size = in.ReadShortInline();  // inline ReadShortInline
        switch (id) {
        case 0x346B12DA:
            mUnk07 = in.ReadBoolInline();  // inline ReadBoolInline
            break;
        case 0x9DB6267D:
            ReadBool(&mUnk01, &in);
            break;
        case 0xEE2B0DAA:
            ReadBool(&mUnk05, &in);
            break;
        case 0xBFC5C395:
            ReadBool(&mUnk04, &in);
            break;
        case 0xF4FB2295:
            ReadBool(&mUnk06, &in);
            break;
        case 0x5739728A:
            ReadBool(&mUnk00, &in);
            break;
        case 0x415F20BD:
            ReadBool(&mUnk02, &in);
            break;
        case 0x7EB43523:
            ReadBool(&mUnk03, &in);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
