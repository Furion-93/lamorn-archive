// Property block loader (u16 count, then id, size, value; unknown ids are skipped). Names are
// guesses.
#include "game/InputStream.h"


struct PropsC53864 {
    u8 _00[0x8];
    u32 mUnk08;  // 0x08

    void Load(CInputStream& in);  // 0x7100C53864
};

// 0x7100C53864
void PropsC53864::Load(CInputStream& in) {
    for (u32 count = in.ReadShortInline(); count != 0; count--) {  // inline ReadShortInline
        u32 id = in.ReadLongInline();  // inline ReadLongInline
        u16 size = in.ReadShortInline();  // inline ReadShortInline
        switch (id) {
        case 0x4AEB1E08:
            mUnk08 = in.ReadLongInline();  // inline ReadLongInline
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
