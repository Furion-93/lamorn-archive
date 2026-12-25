// Property block loader (u16 count, then id, size, value; unknown ids are skipped). Names are
// guesses.
#include "game/InputStream.h"

struct StreamGuid {
    u32 data1;
    u16 data2;
    u16 data3;
    u8 data4[8];
};
void ReadGuid(StreamGuid* out, CInputStream* in) __asm__("Fn_7100144F8C");

struct PropsC7C520 {
    u8 _00[0x8];
    StreamGuid mUnk08;  // 0x08

    void Load(CInputStream& in);  // 0x7100C7C520
};

// 0x7100C7C520
void PropsC7C520::Load(CInputStream& in) {
    for (u32 count = in.ReadShortInline(); count != 0; count--) {  // inline ReadShortInline
        u32 id = in.ReadLongInline();  // inline ReadLongInline
        u16 size = in.ReadShortInline();  // inline ReadShortInline
        switch (id) {
        case 0x4E99BC64:
            {
                StreamGuid value;
                ReadGuid(&value, &in);
                mUnk08 = value;
            }
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
