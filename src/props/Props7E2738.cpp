// Property block loader (u16 count, then id, size, value; unknown ids are skipped). Names are
// guesses.
#include "game/InputStream.h"

void ReadBool(bool* out, CInputStream* in);  // 0x7100206710

struct Props7E2738 {
    bool mUnk00;  // 0x00
    bool mUnk01;  // 0x01
    bool mUnk02;  // 0x02
    bool mUnk03;  // 0x03

    void Load(CInputStream& in);  // 0x71007E2738
};

// 0x71007E2738
void Props7E2738::Load(CInputStream& in) {
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xE744F258:
            ReadBool(&mUnk01, &in);
            break;
        case 0x53BC68B9:
            ReadBool(&mUnk00, &in);
            break;
        case 0x04BA6886:
            ReadBool(&mUnk03, &in);
            break;
        case 0x63F8E57F:
            ReadBool(&mUnk02, &in);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
