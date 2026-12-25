// Property block loader (u16 count, then id, size, value; unknown ids are skipped). Names are
// guesses.
#include "game/InputStream.h"
#include "game/PropertyStream.h"

extern const EnumMapEntry kEnumMap13D407C[4];  // 0x71013D407C

struct PropsC5E92C {
    u8 _00[0x8];
    u32 mUnk08;  // 0x08

    void Load(CInputStream& in);  // 0x7100C5E92C
};

// 0x7100C5E92C
void PropsC5E92C::Load(CInputStream& in) {
    for (u32 count = in.ReadShortInline(); count != 0; count--) {  // inline ReadShortInline
        u32 id = in.ReadLongInline();  // inline ReadLongInline
        u16 size = in.ReadShortInline();  // inline ReadShortInline
        switch (id) {
        case 0xD23FDEBF:
            mUnk08 = MapEnum(kEnumMap13D407C, in.ReadLongInline());  // inline ReadLongInline
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
