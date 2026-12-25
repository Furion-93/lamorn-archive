// Property block loader (u16 count, then id, size, value; unknown ids are skipped). Names are
// guesses.
#include "game/InputStream.h"


struct PropsC79E6C {
    u8 _00[0x8];
    u32 mUnk08;  // 0x08

    void Load(CInputStream& in);  // 0x7100C79E6C
};

// 0x7100C79E6C
void PropsC79E6C::Load(CInputStream& in) {
    for (u32 count = in.ReadShortInline(); count != 0; count--) {  // inline ReadShortInline
        u32 id = in.ReadLongInline();  // inline ReadLongInline
        u16 size = in.ReadShortInline();  // inline ReadShortInline
        switch (id) {
        case 0xD1076D29:
            mUnk08 = in.ReadLongInline();  // inline ReadLongInline
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
