// Property block loader (u16 count, then id, size, value; unknown ids are skipped). Names are
// guesses.
#include "game/InputStream.h"
#include "game/PropertyStream.h"

extern const EnumMapEntry kEnumMap13D2654[7];  // 0x71013D2654

struct PropsC34A88 {
    u8 _00[0x8];
    u32 mUnk08;  // 0x08

    void Load(CInputStream& in);  // 0x7100C34A88
};

// 0x7100C34A88
void PropsC34A88::Load(CInputStream& in) {
    for (u32 count = in.ReadShortInline(); count != 0; count--) {  // inline ReadShortInline
        u32 id = in.ReadLongInline();  // inline ReadLongInline
        u16 size = in.ReadShortInline();  // inline ReadShortInline
        switch (id) {
        case 0x15DB5E71:
            mUnk08 = MapEnum(kEnumMap13D2654, in.ReadLongInline());  // inline ReadLongInline
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
