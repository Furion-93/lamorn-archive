// Property block loader (u16 count, then id, size, value; unknown ids are skipped). Names are guesses.
#include "stream/PropertyReaders.h"

struct Props9F89F0 {
    bool mUnk00;  // 0x00
    bool mUnk01;  // 0x01
    bool mUnk02;  // 0x02
    bool mUnk03;  // 0x03
    bool mUnk04;  // 0x04
    bool mUnk05;  // 0x05

    void Load(CInputStream& in, const LooseDataScope& scope);  // 0x71009F89F0
};

// 0x71009F89F0
void Props9F89F0::Load(CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = ReadShortWide(in); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();  // count 10000
        switch (id) {
        case 0xD5843F20:
            ReadBool(&mUnk03, in, scope);  // count 50
            break;
        case 0xC9C548E9:
            ReadBool(&mUnk05, in, scope);  // count 50
            break;
        case 0x3569396F:
            ReadBool(&mUnk01, in, scope);  // count 2000
            break;
        case 0x60A19D3D:
            ReadBool(&mUnk04, in, scope);  // count 50
            break;
        case 0x585B3F3E:
            ReadBool(&mUnk00, in, scope);  // count 2000
            break;
        case 0xE19F1A8F:
            ReadBool(&mUnk02, in, scope);  // count 50
            break;
        default:
            in.Skip(size);  // count 10
            break;
        }
    }
}
