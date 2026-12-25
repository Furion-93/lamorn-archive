// Property block loader (u16 count, then id, size, value; unknown ids are skipped). Names are
// guesses.
#include "game/InputStream.h"

void ReadBool(bool* out, CInputStream* in);  // 0x7100206710

struct Props9F89F0 {
    bool mUnk00;  // 0x00
    bool mUnk01;  // 0x01
    bool mUnk02;  // 0x02
    bool mUnk03;  // 0x03
    bool mUnk04;  // 0x04
    bool mUnk05;  // 0x05

    void Load(CInputStream& in);  // 0x71009F89F0
};

// 0x71009F89F0
void Props9F89F0::Load(CInputStream& in) {
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xC9C548E9:
            ReadBool(&mUnk05, &in);
            break;
        case 0xD5843F20:
            ReadBool(&mUnk03, &in);
            break;
        case 0xE19F1A8F:
            ReadBool(&mUnk02, &in);
            break;
        case 0x3569396F:
            ReadBool(&mUnk01, &in);
            break;
        case 0x585B3F3E:
            ReadBool(&mUnk00, &in);
            break;
        case 0x60A19D3D:
            ReadBool(&mUnk04, &in);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
