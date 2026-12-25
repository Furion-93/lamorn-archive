// Property block loader (u16 count, then id, size, value; unknown ids are skipped). Names are
// guesses.
#include "game/InputStream.h"

void ReadBool(bool* out, CInputStream* in);  // 0x7100206710

struct Props8160D0 {
    bool mUnk00;  // 0x00
    bool mUnk01;  // 0x01
    bool mUnk02;  // 0x02
    bool mUnk03;  // 0x03
    bool mUnk04;  // 0x04
    bool mUnk05;  // 0x05

    void Load(CInputStream& in);  // 0x71008160D0
};

// 0x71008160D0
void Props8160D0::Load(CInputStream& in) {
    for (u32 count = in.ReadShortInline(); count != 0; count--) {  // inline ReadShortInline
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xF26E1D58:
            ReadBool(&mUnk02, &in);
            break;
        case 0x2C30FFA8:
            ReadBool(&mUnk04, &in);
            break;
        case 0xECD3280C:
            ReadBool(&mUnk03, &in);
            break;
        case 0xB45FEDBA:
            ReadBool(&mUnk00, &in);
            break;
        case 0x8196E839:
            ReadBool(&mUnk01, &in);
            break;
        case 0x89523316:
            ReadBool(&mUnk05, &in);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
