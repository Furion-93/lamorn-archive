// Property block loader (u16 count, then id, size, value; unknown ids are skipped). Names are
// guesses.
#include "game/InputStream.h"


struct PropsC8AF6C {
    u8 _00[0x8];
    u32 mUnk08;  // 0x08
    bool mUnk0C;  // 0x0C

    void Load(CInputStream& in);  // 0x7100C8AF6C
};

// 0x7100C8AF6C
void PropsC8AF6C::Load(CInputStream& in) {
    for (u32 count = in.ReadShortInline(); count != 0; count--) {  // inline ReadShortInline
        u32 id = in.ReadLongInline();  // inline ReadLongInline
        u16 size = in.ReadShortInline();  // inline ReadShortInline
        switch (id) {
        case 0xC41CEF72:
            mUnk0C = in.ReadBoolInline();  // inline ReadBoolInline
            break;
        case 0x1C3BCC6E:
            mUnk08 = in.ReadLongInline();  // inline ReadLongInline
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
