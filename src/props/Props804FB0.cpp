// Property block loader (u16 count, then id, size, value; unknown ids are skipped). Names are guesses.
#include "stream/PropertyReaders.h"

struct Props804FB0 {
    bool mUnk00;  // 0x00
    bool mUnk01;  // 0x01
    bool mUnk02;  // 0x02
    bool mUnk03;  // 0x03
    bool mUnk04;  // 0x04
    bool mUnk05;  // 0x05
    bool mUnk06;  // 0x06
    bool mUnk07;  // 0x07

    void Load(CInputStream& in, const LooseDataScope& scope);  // 0x7100804FB0
};

// 0x7100804FB0
[[gnu::cold]] void Props804FB0::Load(CInputStream& in, const LooseDataScope& scope) {  // hot 1000000000
#pragma nounroll
    for (s32 i = 0, n = ReadCountRare(in); i < n; i++) {
        u32 id = ReadLongRare(in);
        u16 size = ReadShortRare(in);
        switch (id) {
        case 0xBFC5C395:
            ReadBool(&mUnk04, in, scope);  // count 275240
            break;
        case 0x5739728A:
            ReadBool(&mUnk00, in, scope);  // count 66057751
            break;
        case 0x415F20BD:
            ReadBool(&mUnk02, in, scope);  // count 2477165
            break;
        case 0xF4FB2295:
            ReadBool(&mUnk06, in, scope);  // count 25872619
            break;
        case 0x346B12DA:
            mUnk07 = ReadBoolRare(in);
            break;
        case 0x9DB6267D:
            ReadBool(&mUnk01, in, scope);  // count 6605775
            break;
        case 0xEE2B0DAA:
            ReadBool(&mUnk05, in, scope);  // count 4128609
            break;
        case 0x7EB43523:
            ReadBool(&mUnk03, in, scope);  // count 275240
            break;
        default:
            in.Skip(size);  // count 275240
            break;
        }
    }
}
