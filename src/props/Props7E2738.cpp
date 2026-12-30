// Property block loader (u16 count, then id, size, value; unknown ids are skipped). Names are guesses.
#include "stream/PropertyReaders.h"

struct Props7E2738 {
    bool mUnk00;  // 0x00
    bool mUnk01;  // 0x01
    bool mUnk02;  // 0x02
    bool mUnk03;  // 0x03

    void Load(CInputStream& in, const LooseDataScope& scope);  // 0x71007E2738
};

// 0x71007E2738
void Props7E2738::Load(CInputStream& in, const LooseDataScope& scope) {  // hot 1
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();  // count 3
        switch (id) {
        case 0xE744F258:
            ReadBool(&mUnk01, in, scope);  // count 62500
            break;
        case 0x53BC68B9:
            ReadBool(&mUnk00, in, scope);  // count 27500
            break;
        case 0x04BA6886:
            ReadBool(&mUnk03, in, scope);
            break;
        case 0x63F8E57F:
            ReadBool(&mUnk02, in, scope);  // count 100000
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
