// Property block loader (u16 count, then id, size, value; unknown ids are skipped). Names are guesses.
#include "stream/PropertyReaders.h"

struct Props7B3C08 {
    bool mUnk00;  // 0x00
    bool mUnk01;  // 0x01
    bool mUnk02;  // 0x02
    bool mUnk03;  // 0x03
    bool mUnk04;  // 0x04
    bool mUnk05;  // 0x05
    bool mUnk06;  // 0x06
    bool mUnk07;  // 0x07

    void Load(CInputStream& in, const LooseDataScope& scope);  // 0x71007B3C08
};

// 0x71007B3C08
void Props7B3C08::Load(CInputStream& in, const LooseDataScope& scope) {
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLongInline();  // inline ReadLongInline
        u16 size = in.ReadShortInline();  // inline ReadShortInline
        switch (id) {
        case 0xACF438A6:
            ReadBool(&mUnk04, in, scope);
            break;
        case 0x8556474E:
            ReadBool(&mUnk02, in, scope);
            break;
        case 0xBDAC9142:
            ReadBool(&mUnk06, in, scope);
            break;
        case 0xC941C665:
            ReadBool(&mUnk05, in, scope);
            break;
        case 0x08711C0B:
            ReadBool(&mUnk03, in, scope);
            break;
        case 0xD3276D27:
            ReadBool(&mUnk00, in, scope);
            break;
        case 0x48E83922:
            ReadBool(&mUnk07, in, scope);
            break;
        case 0x231B2D90:
            ReadBool(&mUnk01, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
