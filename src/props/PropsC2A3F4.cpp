// Property block loader (u16 count, then id, size, value; unknown ids are skipped). Names are
// guesses.
#include "game/InputStream.h"

void ReadBool(bool* out, CInputStream* in);  // 0x7100206710

struct PropsC2A3F4 {
    u8 _00[0x8];
    bool mUnk08;  // 0x08
    bool mUnk09;  // 0x09
    bool mUnk0A;  // 0x0A
    bool mUnk0B;  // 0x0B
    bool mUnk0C;  // 0x0C
    bool mUnk0D;  // 0x0D

    void Load(CInputStream& in);  // 0x7100C2A3F4
};

// 0x7100C2A3F4
void PropsC2A3F4::Load(CInputStream& in) {
    for (u32 count = in.ReadShortInline(); count != 0; count--) {  // inline ReadShortInline
        u32 id = in.ReadLongInline();  // inline ReadLongInline
        u16 size = in.ReadShortInline();  // inline ReadShortInline
        switch (id) {
        case 0xAC3280D4:
            mUnk0A = in.ReadBoolInline();  // inline ReadBoolInline
            break;
        case 0xDA611814:
            ReadBool(&mUnk0C, &in);
            break;
        case 0xA670DC6E:
            ReadBool(&mUnk0D, &in);
            break;
        case 0x2E1DC6D4:
            mUnk09 = in.ReadBoolInline();  // inline ReadBoolInline
            break;
        case 0xFEB45495:
            mUnk08 = in.ReadBoolInline();  // inline ReadBoolInline
            break;
        case 0x7E217C6F:
            ReadBool(&mUnk0B, &in);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
