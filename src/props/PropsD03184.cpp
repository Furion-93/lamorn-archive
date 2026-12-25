// Property block loader (u16 count, then id, size, value; unknown ids are skipped). Names are
// guesses.
#include "game/InputStream.h"

void ReadBool(bool* out, CInputStream* in);  // 0x7100206710

struct PropsD03184 {
    u8 _00[0x8];
    bool mUnk08;  // 0x08
    bool mUnk09;  // 0x09
    bool mUnk0A;  // 0x0A

    void Load(CInputStream& in);  // 0x7100D03184
};

// 0x7100D03184
void PropsD03184::Load(CInputStream& in) {
    for (u32 count = in.ReadShortInline(); count != 0; count--) {  // inline ReadShortInline
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x677A64CE:
            ReadBool(&mUnk08, &in);
            break;
        case 0xC171FC65:
            ReadBool(&mUnk09, &in);
            break;
        case 0xC61B07FD:
            ReadBool(&mUnk0A, &in);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
