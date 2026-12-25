// Property block loader (u16 count, then id, size, value; unknown ids are skipped). Names are
// guesses.
#include "game/InputStream.h"
#include "game/PropertyStream.h"

struct StreamGuid {
    u32 data1;
    u16 data2;
    u16 data3;
    u8 data4[8];
};
void ReadGuid(StreamGuid* out, CInputStream* in) __asm__("Fn_7100144F8C");
extern const EnumMapEntry kEnumMap13D340C[6];  // 0x71013D340C

struct PropsC88FF0 {
    u8 _00[0x8];
    StreamGuid mUnk08;  // 0x08
    u32 mUnk18;  // 0x18
    u32 mUnk1C;  // 0x1C
    bool mUnk20;  // 0x20

    void Load(CInputStream& in);  // 0x7100C88FF0
};

// 0x7100C88FF0
void PropsC88FF0::Load(CInputStream& in) {
    for (u32 count = in.ReadShortInline(); count != 0; count--) {  // inline ReadShortInline
        u32 id = in.ReadLongInline();  // inline ReadLongInline
        u16 size = in.ReadShortInline();  // inline ReadShortInline
        switch (id) {
        case 0x23D4982D:
            {
                StreamGuid value;
                ReadGuid(&value, &in);
                mUnk08 = value;
            }
            break;
        case 0xFC777EDB:
            mUnk20 = in.ReadBoolInline();  // inline ReadBoolInline
            break;
        case 0xE62CCEE9:
            mUnk1C = MapEnum(kEnumMap13D340C, in.ReadLongInline());  // inline ReadLongInline
            break;
        case 0x3F4344C6:
            mUnk18 = in.ReadLongInline();  // inline ReadLongInline
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
