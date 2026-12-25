// Property block loader (u16 count, then id, size, value; unknown ids are skipped). Names are
// guesses.
#include "game/InputStream.h"

void ReadBool(bool* out, CInputStream* in);  // 0x7100206710

struct Props9BB358 {
    u8 _00[0x8];
    bool mUnk08;  // 0x08
    bool mUnk09;  // 0x09
    bool mUnk0A;  // 0x0A
    bool mUnk0B;  // 0x0B
    bool mUnk0C;  // 0x0C

    void Load(CInputStream& in) __asm__("Fn_71009BB358");  // 0x71009BB358
};

// 0x71009BB358
void Props9BB358::Load(CInputStream& in) {
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xBEF6F382:
            ReadBool(&mUnk09, &in);
            break;
        case 0x02336DA8:
            ReadBool(&mUnk0B, &in);
            break;
        case 0x28328FC7:
            ReadBool(&mUnk08, &in);
            break;
        case 0x0E5672BC:
            ReadBool(&mUnk0A, &in);
            break;
        case 0x2369C435:
            ReadBool(&mUnk0C, &in);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
