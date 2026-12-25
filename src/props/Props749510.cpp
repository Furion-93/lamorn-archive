// Property block loader (u16 count, then id, size, value; unknown ids are skipped). Names are
// guesses.
#include "game/InputStream.h"

void ReadBool(bool* out, CInputStream* in);  // 0x7100206710

struct Props749510 {
    bool mUnk00;  // 0x00
    bool mUnk01;  // 0x01
    bool mUnk02;  // 0x02

    void Load(CInputStream& in);  // 0x7100749510
};

// 0x7100749510
void Props749510::Load(CInputStream& in) {
    for (u32 count = in.ReadShortInline(); count != 0; count--) {  // inline ReadShortInline
        u32 id = in.ReadLongInline();  // inline ReadLongInline
        u16 size = in.ReadShortInline();  // inline ReadShortInline
        switch (id) {
        case 0x8E9A9C30:
            mUnk00 = in.ReadBoolInline();  // inline ReadBoolInline
            break;
        case 0x8CF26C66:
            mUnk01 = in.ReadBoolInline();  // inline ReadBoolInline
            break;
        case 0xFCD68C75:
            ReadBool(&mUnk02, &in);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
