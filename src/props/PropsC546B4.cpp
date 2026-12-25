// Property block loader (u16 count, then id, size, value; unknown ids are skipped). Names are
// guesses.
#include "game/InputStream.h"
#include "game/PropertyStream.h"

extern const EnumMapEntry kEnumMap13D340C[6];  // 0x71013D340C

struct PropsC546B4 {
    u8 _00[0x8];
    u32 mUnk08;  // 0x08
    u32 mUnk0C;  // 0x0C

    void Load(CInputStream& in);  // 0x7100C546B4
};

// 0x7100C546B4
void PropsC546B4::Load(CInputStream& in) {
    for (u32 count = in.ReadShortInline(); count != 0; count--) {  // inline ReadShortInline
        u32 id = in.ReadLongInline();  // inline ReadLongInline
        u16 size = in.ReadShortInline();  // inline ReadShortInline
        switch (id) {
        case 0x68922137:
            mUnk0C = in.ReadLongInline();  // inline ReadLongInline
            break;
        case 0x7ED94084:
            mUnk08 = MapEnum(kEnumMap13D340C, in.ReadLongInline());  // inline ReadLongInline
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
