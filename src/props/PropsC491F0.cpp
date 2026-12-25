// Property block loader (u16 count, then id, size, value; unknown ids are skipped). Names are
// guesses.
#include "game/InputStream.h"

void ReadBool(bool* out, CInputStream* in);  // 0x7100206710

struct PropsC491F0 {
    u8 _00[0x8];
    u32 mUnk08;  // 0x08
    u32 mUnk0C;  // 0x0C
    bool mUnk10;  // 0x10
    bool mUnk11;  // 0x11
    bool mUnk12;  // 0x12
    bool mUnk13;  // 0x13

    void Load(CInputStream& in);  // 0x7100C491F0
};

// 0x7100C491F0
void PropsC491F0::Load(CInputStream& in) {
    for (u32 count = in.ReadShortInline(); count != 0; count--) {  // inline ReadShortInline
        u32 id = in.ReadLongInline();  // inline ReadLongInline
        u16 size = in.ReadShortInline();  // inline ReadShortInline
        switch (id) {
        case 0x800E060E:
            mUnk0C = in.ReadLongInline();  // inline ReadLongInline
            break;
        case 0x3459BF46:
            mUnk11 = in.ReadBoolInline();  // inline ReadBoolInline
            break;
        case 0x60E38C8A:
            ReadBool(&mUnk13, &in);
            break;
        case 0x651D6DFD:
            mUnk08 = in.ReadLongInline();  // inline ReadLongInline
            break;
        case 0x72C7F9F4:
            mUnk10 = in.ReadBoolInline();  // inline ReadBoolInline
            break;
        case 0x77D0EAE3:
            ReadBool(&mUnk12, &in);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
