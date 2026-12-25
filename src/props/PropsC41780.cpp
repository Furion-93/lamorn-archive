// Property block loader (u16 count, then id, size, value; unknown ids are skipped). Names are
// guesses.
#include "game/InputStream.h"

void ReadBool(bool* out, CInputStream* in);  // 0x7100206710

struct PropsC41780 {
    u8 _00[0x8];
    bool mUnk08;  // 0x08
    bool mUnk09;  // 0x09

    void Load(CInputStream& in);  // 0x7100C41780
};

// 0x7100C41780
void PropsC41780::Load(CInputStream& in) {
    for (u32 count = in.ReadShortInline(); count != 0; count--) {  // inline ReadShortInline
        u32 id = in.ReadLongInline();  // inline ReadLongInline
        u16 size = in.ReadShortInline();  // inline ReadShortInline
        switch (id) {
        case 0xF59484E6:
            mUnk08 = in.ReadBoolInline();  // inline ReadBoolInline
            break;
        case 0x49D81978:
            ReadBool(&mUnk09, &in);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
